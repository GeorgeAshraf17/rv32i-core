// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_mem_stage.h for the primary calling header

#include "Vtb_mem_stage__pch.h"
#include "Vtb_mem_stage__Syms.h"
#include "Vtb_mem_stage___024root.h"

VL_INLINE_OPT VlCoroutine Vtb_mem_stage___024root___eval_initial__TOP__Vtiming__0(Vtb_mem_stage___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_mem_stage__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_mem_stage___024root___eval_initial__TOP__Vtiming__0\n"); );
    // Init
    IData/*19:0*/ __Vtask_tb_mem_stage__DOT__map_page__0__v;
    __Vtask_tb_mem_stage__DOT__map_page__0__v = 0;
    IData/*19:0*/ __Vtask_tb_mem_stage__DOT__map_page__0__p;
    __Vtask_tb_mem_stage__DOT__map_page__0__p = 0;
    IData/*19:0*/ __Vtask_tb_mem_stage__DOT__map_page__1__v;
    __Vtask_tb_mem_stage__DOT__map_page__1__v = 0;
    IData/*19:0*/ __Vtask_tb_mem_stage__DOT__map_page__1__p;
    __Vtask_tb_mem_stage__DOT__map_page__1__p = 0;
    IData/*21:0*/ __Vtask_tb_mem_stage__DOT__mem_op__2__c;
    __Vtask_tb_mem_stage__DOT__mem_op__2__c = 0;
    IData/*31:0*/ __Vtask_tb_mem_stage__DOT__mem_op__2__va;
    __Vtask_tb_mem_stage__DOT__mem_op__2__va = 0;
    IData/*31:0*/ __Vtask_tb_mem_stage__DOT__mem_op__2__wd;
    __Vtask_tb_mem_stage__DOT__mem_op__2__wd = 0;
    IData/*31:0*/ __Vtask_tb_mem_stage__DOT__mem_op__2__extra_wait;
    __Vtask_tb_mem_stage__DOT__mem_op__2__extra_wait = 0;
    std::string __Vtask_tb_mem_stage__DOT__mem_op__2__tag;
    IData/*31:0*/ __Vtask_tb_mem_stage__DOT__mem_op__2__w0;
    __Vtask_tb_mem_stage__DOT__mem_op__2__w0 = 0;
    IData/*31:0*/ __Vtask_tb_mem_stage__DOT__mem_op__2__k0;
    __Vtask_tb_mem_stage__DOT__mem_op__2__k0 = 0;
    IData/*31:0*/ __Vtask_tb_mem_stage__DOT__mem_op__2__wait_left;
    __Vtask_tb_mem_stage__DOT__mem_op__2__wait_left = 0;
    IData/*31:0*/ __Vtask_tb_mem_stage__DOT__mem_op__2__a0;
    __Vtask_tb_mem_stage__DOT__mem_op__2__a0 = 0;
    CData/*0:0*/ __Vtask_tb_mem_stage__DOT__mem_op__2__seen_phys;
    __Vtask_tb_mem_stage__DOT__mem_op__2__seen_phys = 0;
    IData/*21:0*/ __Vfunc_tb_mem_stage__DOT__mk__3__Vfuncout;
    __Vfunc_tb_mem_stage__DOT__mk__3__Vfuncout = 0;
    CData/*0:0*/ __Vfunc_tb_mem_stage__DOT__mk__3__rd;
    __Vfunc_tb_mem_stage__DOT__mk__3__rd = 0;
    CData/*0:0*/ __Vfunc_tb_mem_stage__DOT__mk__3__wr;
    __Vfunc_tb_mem_stage__DOT__mk__3__wr = 0;
    CData/*1:0*/ __Vfunc_tb_mem_stage__DOT__mk__3__sz;
    __Vfunc_tb_mem_stage__DOT__mk__3__sz = 0;
    CData/*0:0*/ __Vfunc_tb_mem_stage__DOT__mk__3__uns;
    __Vfunc_tb_mem_stage__DOT__mk__3__uns = 0;
    IData/*21:0*/ __Vfunc_tb_mem_stage__DOT__mk__3__c;
    __Vfunc_tb_mem_stage__DOT__mk__3__c = 0;
    CData/*0:0*/ __Vtask_tb_mem_stage__DOT__check__4__cond;
    __Vtask_tb_mem_stage__DOT__check__4__cond = 0;
    std::string __Vtask_tb_mem_stage__DOT__check__4__msg;
    CData/*0:0*/ __Vtask_tb_mem_stage__DOT__check__5__cond;
    __Vtask_tb_mem_stage__DOT__check__5__cond = 0;
    std::string __Vtask_tb_mem_stage__DOT__check__5__msg;
    CData/*0:0*/ __Vtask_tb_mem_stage__DOT__check__6__cond;
    __Vtask_tb_mem_stage__DOT__check__6__cond = 0;
    std::string __Vtask_tb_mem_stage__DOT__check__6__msg;
    CData/*0:0*/ __Vtask_tb_mem_stage__DOT__check__7__cond;
    __Vtask_tb_mem_stage__DOT__check__7__cond = 0;
    std::string __Vtask_tb_mem_stage__DOT__check__7__msg;
    CData/*0:0*/ __Vtask_tb_mem_stage__DOT__check__8__cond;
    __Vtask_tb_mem_stage__DOT__check__8__cond = 0;
    std::string __Vtask_tb_mem_stage__DOT__check__8__msg;
    CData/*0:0*/ __Vtask_tb_mem_stage__DOT__check__9__cond;
    __Vtask_tb_mem_stage__DOT__check__9__cond = 0;
    std::string __Vtask_tb_mem_stage__DOT__check__9__msg;
    CData/*0:0*/ __Vtask_tb_mem_stage__DOT__check__10__cond;
    __Vtask_tb_mem_stage__DOT__check__10__cond = 0;
    std::string __Vtask_tb_mem_stage__DOT__check__10__msg;
    CData/*0:0*/ __Vtask_tb_mem_stage__DOT__check__11__cond;
    __Vtask_tb_mem_stage__DOT__check__11__cond = 0;
    std::string __Vtask_tb_mem_stage__DOT__check__11__msg;
    CData/*0:0*/ __Vtask_tb_mem_stage__DOT__check__12__cond;
    __Vtask_tb_mem_stage__DOT__check__12__cond = 0;
    std::string __Vtask_tb_mem_stage__DOT__check__12__msg;
    CData/*0:0*/ __Vtask_tb_mem_stage__DOT__check__13__cond;
    __Vtask_tb_mem_stage__DOT__check__13__cond = 0;
    std::string __Vtask_tb_mem_stage__DOT__check__13__msg;
    CData/*0:0*/ __Vtask_tb_mem_stage__DOT__check__14__cond;
    __Vtask_tb_mem_stage__DOT__check__14__cond = 0;
    std::string __Vtask_tb_mem_stage__DOT__check__14__msg;
    CData/*0:0*/ __Vtask_tb_mem_stage__DOT__check__15__cond;
    __Vtask_tb_mem_stage__DOT__check__15__cond = 0;
    std::string __Vtask_tb_mem_stage__DOT__check__15__msg;
    CData/*0:0*/ __Vtask_tb_mem_stage__DOT__check__16__cond;
    __Vtask_tb_mem_stage__DOT__check__16__cond = 0;
    std::string __Vtask_tb_mem_stage__DOT__check__16__msg;
    CData/*0:0*/ __Vtask_tb_mem_stage__DOT__check__17__cond;
    __Vtask_tb_mem_stage__DOT__check__17__cond = 0;
    std::string __Vtask_tb_mem_stage__DOT__check__17__msg;
    CData/*0:0*/ __Vtask_tb_mem_stage__DOT__check__18__cond;
    __Vtask_tb_mem_stage__DOT__check__18__cond = 0;
    std::string __Vtask_tb_mem_stage__DOT__check__18__msg;
    CData/*0:0*/ __Vtask_tb_mem_stage__DOT__check__19__cond;
    __Vtask_tb_mem_stage__DOT__check__19__cond = 0;
    std::string __Vtask_tb_mem_stage__DOT__check__19__msg;
    CData/*0:0*/ __Vtask_tb_mem_stage__DOT__check__20__cond;
    __Vtask_tb_mem_stage__DOT__check__20__cond = 0;
    std::string __Vtask_tb_mem_stage__DOT__check__20__msg;
    CData/*0:0*/ __Vtask_tb_mem_stage__DOT__check__21__cond;
    __Vtask_tb_mem_stage__DOT__check__21__cond = 0;
    std::string __Vtask_tb_mem_stage__DOT__check__21__msg;
    CData/*0:0*/ __Vtask_tb_mem_stage__DOT__check__22__cond;
    __Vtask_tb_mem_stage__DOT__check__22__cond = 0;
    std::string __Vtask_tb_mem_stage__DOT__check__22__msg;
    CData/*0:0*/ __Vtask_tb_mem_stage__DOT__check__23__cond;
    __Vtask_tb_mem_stage__DOT__check__23__cond = 0;
    std::string __Vtask_tb_mem_stage__DOT__check__23__msg;
    CData/*0:0*/ __Vtask_tb_mem_stage__DOT__check__24__cond;
    __Vtask_tb_mem_stage__DOT__check__24__cond = 0;
    std::string __Vtask_tb_mem_stage__DOT__check__24__msg;
    CData/*0:0*/ __Vtask_tb_mem_stage__DOT__check__25__cond;
    __Vtask_tb_mem_stage__DOT__check__25__cond = 0;
    std::string __Vtask_tb_mem_stage__DOT__check__25__msg;
    CData/*0:0*/ __Vtask_tb_mem_stage__DOT__check__26__cond;
    __Vtask_tb_mem_stage__DOT__check__26__cond = 0;
    std::string __Vtask_tb_mem_stage__DOT__check__26__msg;
    IData/*21:0*/ __Vtask_tb_mem_stage__DOT__mem_op__27__c;
    __Vtask_tb_mem_stage__DOT__mem_op__27__c = 0;
    IData/*31:0*/ __Vtask_tb_mem_stage__DOT__mem_op__27__va;
    __Vtask_tb_mem_stage__DOT__mem_op__27__va = 0;
    IData/*31:0*/ __Vtask_tb_mem_stage__DOT__mem_op__27__wd;
    __Vtask_tb_mem_stage__DOT__mem_op__27__wd = 0;
    IData/*31:0*/ __Vtask_tb_mem_stage__DOT__mem_op__27__extra_wait;
    __Vtask_tb_mem_stage__DOT__mem_op__27__extra_wait = 0;
    std::string __Vtask_tb_mem_stage__DOT__mem_op__27__tag;
    IData/*31:0*/ __Vtask_tb_mem_stage__DOT__mem_op__27__w0;
    __Vtask_tb_mem_stage__DOT__mem_op__27__w0 = 0;
    IData/*31:0*/ __Vtask_tb_mem_stage__DOT__mem_op__27__k0;
    __Vtask_tb_mem_stage__DOT__mem_op__27__k0 = 0;
    IData/*31:0*/ __Vtask_tb_mem_stage__DOT__mem_op__27__wait_left;
    __Vtask_tb_mem_stage__DOT__mem_op__27__wait_left = 0;
    IData/*31:0*/ __Vtask_tb_mem_stage__DOT__mem_op__27__a0;
    __Vtask_tb_mem_stage__DOT__mem_op__27__a0 = 0;
    CData/*0:0*/ __Vtask_tb_mem_stage__DOT__mem_op__27__seen_phys;
    __Vtask_tb_mem_stage__DOT__mem_op__27__seen_phys = 0;
    IData/*21:0*/ __Vfunc_tb_mem_stage__DOT__mk__28__Vfuncout;
    __Vfunc_tb_mem_stage__DOT__mk__28__Vfuncout = 0;
    CData/*0:0*/ __Vfunc_tb_mem_stage__DOT__mk__28__rd;
    __Vfunc_tb_mem_stage__DOT__mk__28__rd = 0;
    CData/*0:0*/ __Vfunc_tb_mem_stage__DOT__mk__28__wr;
    __Vfunc_tb_mem_stage__DOT__mk__28__wr = 0;
    CData/*1:0*/ __Vfunc_tb_mem_stage__DOT__mk__28__sz;
    __Vfunc_tb_mem_stage__DOT__mk__28__sz = 0;
    CData/*0:0*/ __Vfunc_tb_mem_stage__DOT__mk__28__uns;
    __Vfunc_tb_mem_stage__DOT__mk__28__uns = 0;
    IData/*21:0*/ __Vfunc_tb_mem_stage__DOT__mk__28__c;
    __Vfunc_tb_mem_stage__DOT__mk__28__c = 0;
    CData/*0:0*/ __Vtask_tb_mem_stage__DOT__check__29__cond;
    __Vtask_tb_mem_stage__DOT__check__29__cond = 0;
    std::string __Vtask_tb_mem_stage__DOT__check__29__msg;
    CData/*0:0*/ __Vtask_tb_mem_stage__DOT__check__30__cond;
    __Vtask_tb_mem_stage__DOT__check__30__cond = 0;
    std::string __Vtask_tb_mem_stage__DOT__check__30__msg;
    CData/*0:0*/ __Vtask_tb_mem_stage__DOT__check__31__cond;
    __Vtask_tb_mem_stage__DOT__check__31__cond = 0;
    std::string __Vtask_tb_mem_stage__DOT__check__31__msg;
    CData/*0:0*/ __Vtask_tb_mem_stage__DOT__check__32__cond;
    __Vtask_tb_mem_stage__DOT__check__32__cond = 0;
    std::string __Vtask_tb_mem_stage__DOT__check__32__msg;
    CData/*0:0*/ __Vtask_tb_mem_stage__DOT__check__33__cond;
    __Vtask_tb_mem_stage__DOT__check__33__cond = 0;
    std::string __Vtask_tb_mem_stage__DOT__check__33__msg;
    CData/*0:0*/ __Vtask_tb_mem_stage__DOT__check__34__cond;
    __Vtask_tb_mem_stage__DOT__check__34__cond = 0;
    std::string __Vtask_tb_mem_stage__DOT__check__34__msg;
    CData/*0:0*/ __Vtask_tb_mem_stage__DOT__check__35__cond;
    __Vtask_tb_mem_stage__DOT__check__35__cond = 0;
    std::string __Vtask_tb_mem_stage__DOT__check__35__msg;
    CData/*0:0*/ __Vtask_tb_mem_stage__DOT__check__36__cond;
    __Vtask_tb_mem_stage__DOT__check__36__cond = 0;
    std::string __Vtask_tb_mem_stage__DOT__check__36__msg;
    CData/*0:0*/ __Vtask_tb_mem_stage__DOT__check__37__cond;
    __Vtask_tb_mem_stage__DOT__check__37__cond = 0;
    std::string __Vtask_tb_mem_stage__DOT__check__37__msg;
    CData/*0:0*/ __Vtask_tb_mem_stage__DOT__check__38__cond;
    __Vtask_tb_mem_stage__DOT__check__38__cond = 0;
    std::string __Vtask_tb_mem_stage__DOT__check__38__msg;
    CData/*0:0*/ __Vtask_tb_mem_stage__DOT__check__39__cond;
    __Vtask_tb_mem_stage__DOT__check__39__cond = 0;
    std::string __Vtask_tb_mem_stage__DOT__check__39__msg;
    CData/*0:0*/ __Vtask_tb_mem_stage__DOT__check__40__cond;
    __Vtask_tb_mem_stage__DOT__check__40__cond = 0;
    std::string __Vtask_tb_mem_stage__DOT__check__40__msg;
    CData/*0:0*/ __Vtask_tb_mem_stage__DOT__check__41__cond;
    __Vtask_tb_mem_stage__DOT__check__41__cond = 0;
    std::string __Vtask_tb_mem_stage__DOT__check__41__msg;
    CData/*0:0*/ __Vtask_tb_mem_stage__DOT__check__42__cond;
    __Vtask_tb_mem_stage__DOT__check__42__cond = 0;
    std::string __Vtask_tb_mem_stage__DOT__check__42__msg;
    CData/*0:0*/ __Vtask_tb_mem_stage__DOT__check__43__cond;
    __Vtask_tb_mem_stage__DOT__check__43__cond = 0;
    std::string __Vtask_tb_mem_stage__DOT__check__43__msg;
    CData/*0:0*/ __Vtask_tb_mem_stage__DOT__check__44__cond;
    __Vtask_tb_mem_stage__DOT__check__44__cond = 0;
    std::string __Vtask_tb_mem_stage__DOT__check__44__msg;
    CData/*0:0*/ __Vtask_tb_mem_stage__DOT__check__45__cond;
    __Vtask_tb_mem_stage__DOT__check__45__cond = 0;
    std::string __Vtask_tb_mem_stage__DOT__check__45__msg;
    CData/*0:0*/ __Vtask_tb_mem_stage__DOT__check__46__cond;
    __Vtask_tb_mem_stage__DOT__check__46__cond = 0;
    std::string __Vtask_tb_mem_stage__DOT__check__46__msg;
    CData/*0:0*/ __Vtask_tb_mem_stage__DOT__check__47__cond;
    __Vtask_tb_mem_stage__DOT__check__47__cond = 0;
    std::string __Vtask_tb_mem_stage__DOT__check__47__msg;
    CData/*0:0*/ __Vtask_tb_mem_stage__DOT__check__48__cond;
    __Vtask_tb_mem_stage__DOT__check__48__cond = 0;
    std::string __Vtask_tb_mem_stage__DOT__check__48__msg;
    CData/*0:0*/ __Vtask_tb_mem_stage__DOT__check__49__cond;
    __Vtask_tb_mem_stage__DOT__check__49__cond = 0;
    std::string __Vtask_tb_mem_stage__DOT__check__49__msg;
    IData/*21:0*/ __Vtask_tb_mem_stage__DOT__mem_op__50__c;
    __Vtask_tb_mem_stage__DOT__mem_op__50__c = 0;
    IData/*31:0*/ __Vtask_tb_mem_stage__DOT__mem_op__50__va;
    __Vtask_tb_mem_stage__DOT__mem_op__50__va = 0;
    IData/*31:0*/ __Vtask_tb_mem_stage__DOT__mem_op__50__wd;
    __Vtask_tb_mem_stage__DOT__mem_op__50__wd = 0;
    IData/*31:0*/ __Vtask_tb_mem_stage__DOT__mem_op__50__extra_wait;
    __Vtask_tb_mem_stage__DOT__mem_op__50__extra_wait = 0;
    std::string __Vtask_tb_mem_stage__DOT__mem_op__50__tag;
    IData/*31:0*/ __Vtask_tb_mem_stage__DOT__mem_op__50__w0;
    __Vtask_tb_mem_stage__DOT__mem_op__50__w0 = 0;
    IData/*31:0*/ __Vtask_tb_mem_stage__DOT__mem_op__50__k0;
    __Vtask_tb_mem_stage__DOT__mem_op__50__k0 = 0;
    IData/*31:0*/ __Vtask_tb_mem_stage__DOT__mem_op__50__wait_left;
    __Vtask_tb_mem_stage__DOT__mem_op__50__wait_left = 0;
    IData/*31:0*/ __Vtask_tb_mem_stage__DOT__mem_op__50__a0;
    __Vtask_tb_mem_stage__DOT__mem_op__50__a0 = 0;
    CData/*0:0*/ __Vtask_tb_mem_stage__DOT__mem_op__50__seen_phys;
    __Vtask_tb_mem_stage__DOT__mem_op__50__seen_phys = 0;
    IData/*21:0*/ __Vfunc_tb_mem_stage__DOT__mk__51__Vfuncout;
    __Vfunc_tb_mem_stage__DOT__mk__51__Vfuncout = 0;
    CData/*0:0*/ __Vfunc_tb_mem_stage__DOT__mk__51__rd;
    __Vfunc_tb_mem_stage__DOT__mk__51__rd = 0;
    CData/*0:0*/ __Vfunc_tb_mem_stage__DOT__mk__51__wr;
    __Vfunc_tb_mem_stage__DOT__mk__51__wr = 0;
    CData/*1:0*/ __Vfunc_tb_mem_stage__DOT__mk__51__sz;
    __Vfunc_tb_mem_stage__DOT__mk__51__sz = 0;
    CData/*0:0*/ __Vfunc_tb_mem_stage__DOT__mk__51__uns;
    __Vfunc_tb_mem_stage__DOT__mk__51__uns = 0;
    IData/*21:0*/ __Vfunc_tb_mem_stage__DOT__mk__51__c;
    __Vfunc_tb_mem_stage__DOT__mk__51__c = 0;
    CData/*0:0*/ __Vtask_tb_mem_stage__DOT__check__52__cond;
    __Vtask_tb_mem_stage__DOT__check__52__cond = 0;
    std::string __Vtask_tb_mem_stage__DOT__check__52__msg;
    CData/*0:0*/ __Vtask_tb_mem_stage__DOT__check__53__cond;
    __Vtask_tb_mem_stage__DOT__check__53__cond = 0;
    std::string __Vtask_tb_mem_stage__DOT__check__53__msg;
    CData/*0:0*/ __Vtask_tb_mem_stage__DOT__check__54__cond;
    __Vtask_tb_mem_stage__DOT__check__54__cond = 0;
    std::string __Vtask_tb_mem_stage__DOT__check__54__msg;
    CData/*0:0*/ __Vtask_tb_mem_stage__DOT__check__55__cond;
    __Vtask_tb_mem_stage__DOT__check__55__cond = 0;
    std::string __Vtask_tb_mem_stage__DOT__check__55__msg;
    CData/*0:0*/ __Vtask_tb_mem_stage__DOT__check__56__cond;
    __Vtask_tb_mem_stage__DOT__check__56__cond = 0;
    std::string __Vtask_tb_mem_stage__DOT__check__56__msg;
    CData/*0:0*/ __Vtask_tb_mem_stage__DOT__check__57__cond;
    __Vtask_tb_mem_stage__DOT__check__57__cond = 0;
    std::string __Vtask_tb_mem_stage__DOT__check__57__msg;
    CData/*0:0*/ __Vtask_tb_mem_stage__DOT__check__58__cond;
    __Vtask_tb_mem_stage__DOT__check__58__cond = 0;
    std::string __Vtask_tb_mem_stage__DOT__check__58__msg;
    CData/*0:0*/ __Vtask_tb_mem_stage__DOT__check__59__cond;
    __Vtask_tb_mem_stage__DOT__check__59__cond = 0;
    std::string __Vtask_tb_mem_stage__DOT__check__59__msg;
    CData/*0:0*/ __Vtask_tb_mem_stage__DOT__check__60__cond;
    __Vtask_tb_mem_stage__DOT__check__60__cond = 0;
    std::string __Vtask_tb_mem_stage__DOT__check__60__msg;
    CData/*0:0*/ __Vtask_tb_mem_stage__DOT__check__61__cond;
    __Vtask_tb_mem_stage__DOT__check__61__cond = 0;
    std::string __Vtask_tb_mem_stage__DOT__check__61__msg;
    CData/*0:0*/ __Vtask_tb_mem_stage__DOT__check__62__cond;
    __Vtask_tb_mem_stage__DOT__check__62__cond = 0;
    std::string __Vtask_tb_mem_stage__DOT__check__62__msg;
    CData/*0:0*/ __Vtask_tb_mem_stage__DOT__check__63__cond;
    __Vtask_tb_mem_stage__DOT__check__63__cond = 0;
    std::string __Vtask_tb_mem_stage__DOT__check__63__msg;
    CData/*0:0*/ __Vtask_tb_mem_stage__DOT__check__64__cond;
    __Vtask_tb_mem_stage__DOT__check__64__cond = 0;
    std::string __Vtask_tb_mem_stage__DOT__check__64__msg;
    CData/*0:0*/ __Vtask_tb_mem_stage__DOT__check__65__cond;
    __Vtask_tb_mem_stage__DOT__check__65__cond = 0;
    std::string __Vtask_tb_mem_stage__DOT__check__65__msg;
    CData/*0:0*/ __Vtask_tb_mem_stage__DOT__check__66__cond;
    __Vtask_tb_mem_stage__DOT__check__66__cond = 0;
    std::string __Vtask_tb_mem_stage__DOT__check__66__msg;
    CData/*0:0*/ __Vtask_tb_mem_stage__DOT__check__67__cond;
    __Vtask_tb_mem_stage__DOT__check__67__cond = 0;
    std::string __Vtask_tb_mem_stage__DOT__check__67__msg;
    CData/*0:0*/ __Vtask_tb_mem_stage__DOT__check__68__cond;
    __Vtask_tb_mem_stage__DOT__check__68__cond = 0;
    std::string __Vtask_tb_mem_stage__DOT__check__68__msg;
    CData/*0:0*/ __Vtask_tb_mem_stage__DOT__check__69__cond;
    __Vtask_tb_mem_stage__DOT__check__69__cond = 0;
    std::string __Vtask_tb_mem_stage__DOT__check__69__msg;
    CData/*0:0*/ __Vtask_tb_mem_stage__DOT__check__70__cond;
    __Vtask_tb_mem_stage__DOT__check__70__cond = 0;
    std::string __Vtask_tb_mem_stage__DOT__check__70__msg;
    CData/*0:0*/ __Vtask_tb_mem_stage__DOT__check__71__cond;
    __Vtask_tb_mem_stage__DOT__check__71__cond = 0;
    std::string __Vtask_tb_mem_stage__DOT__check__71__msg;
    CData/*0:0*/ __Vtask_tb_mem_stage__DOT__check__72__cond;
    __Vtask_tb_mem_stage__DOT__check__72__cond = 0;
    std::string __Vtask_tb_mem_stage__DOT__check__72__msg;
    IData/*21:0*/ __Vtask_tb_mem_stage__DOT__mem_op__73__c;
    __Vtask_tb_mem_stage__DOT__mem_op__73__c = 0;
    IData/*31:0*/ __Vtask_tb_mem_stage__DOT__mem_op__73__va;
    __Vtask_tb_mem_stage__DOT__mem_op__73__va = 0;
    IData/*31:0*/ __Vtask_tb_mem_stage__DOT__mem_op__73__wd;
    __Vtask_tb_mem_stage__DOT__mem_op__73__wd = 0;
    IData/*31:0*/ __Vtask_tb_mem_stage__DOT__mem_op__73__extra_wait;
    __Vtask_tb_mem_stage__DOT__mem_op__73__extra_wait = 0;
    std::string __Vtask_tb_mem_stage__DOT__mem_op__73__tag;
    IData/*31:0*/ __Vtask_tb_mem_stage__DOT__mem_op__73__w0;
    __Vtask_tb_mem_stage__DOT__mem_op__73__w0 = 0;
    IData/*31:0*/ __Vtask_tb_mem_stage__DOT__mem_op__73__k0;
    __Vtask_tb_mem_stage__DOT__mem_op__73__k0 = 0;
    IData/*31:0*/ __Vtask_tb_mem_stage__DOT__mem_op__73__wait_left;
    __Vtask_tb_mem_stage__DOT__mem_op__73__wait_left = 0;
    IData/*31:0*/ __Vtask_tb_mem_stage__DOT__mem_op__73__a0;
    __Vtask_tb_mem_stage__DOT__mem_op__73__a0 = 0;
    CData/*0:0*/ __Vtask_tb_mem_stage__DOT__mem_op__73__seen_phys;
    __Vtask_tb_mem_stage__DOT__mem_op__73__seen_phys = 0;
    IData/*21:0*/ __Vfunc_tb_mem_stage__DOT__mk__74__Vfuncout;
    __Vfunc_tb_mem_stage__DOT__mk__74__Vfuncout = 0;
    CData/*0:0*/ __Vfunc_tb_mem_stage__DOT__mk__74__rd;
    __Vfunc_tb_mem_stage__DOT__mk__74__rd = 0;
    CData/*0:0*/ __Vfunc_tb_mem_stage__DOT__mk__74__wr;
    __Vfunc_tb_mem_stage__DOT__mk__74__wr = 0;
    CData/*1:0*/ __Vfunc_tb_mem_stage__DOT__mk__74__sz;
    __Vfunc_tb_mem_stage__DOT__mk__74__sz = 0;
    CData/*0:0*/ __Vfunc_tb_mem_stage__DOT__mk__74__uns;
    __Vfunc_tb_mem_stage__DOT__mk__74__uns = 0;
    IData/*21:0*/ __Vfunc_tb_mem_stage__DOT__mk__74__c;
    __Vfunc_tb_mem_stage__DOT__mk__74__c = 0;
    CData/*0:0*/ __Vtask_tb_mem_stage__DOT__check__75__cond;
    __Vtask_tb_mem_stage__DOT__check__75__cond = 0;
    std::string __Vtask_tb_mem_stage__DOT__check__75__msg;
    CData/*0:0*/ __Vtask_tb_mem_stage__DOT__check__76__cond;
    __Vtask_tb_mem_stage__DOT__check__76__cond = 0;
    std::string __Vtask_tb_mem_stage__DOT__check__76__msg;
    CData/*0:0*/ __Vtask_tb_mem_stage__DOT__check__77__cond;
    __Vtask_tb_mem_stage__DOT__check__77__cond = 0;
    std::string __Vtask_tb_mem_stage__DOT__check__77__msg;
    CData/*0:0*/ __Vtask_tb_mem_stage__DOT__check__78__cond;
    __Vtask_tb_mem_stage__DOT__check__78__cond = 0;
    std::string __Vtask_tb_mem_stage__DOT__check__78__msg;
    CData/*0:0*/ __Vtask_tb_mem_stage__DOT__check__79__cond;
    __Vtask_tb_mem_stage__DOT__check__79__cond = 0;
    std::string __Vtask_tb_mem_stage__DOT__check__79__msg;
    CData/*0:0*/ __Vtask_tb_mem_stage__DOT__check__80__cond;
    __Vtask_tb_mem_stage__DOT__check__80__cond = 0;
    std::string __Vtask_tb_mem_stage__DOT__check__80__msg;
    CData/*0:0*/ __Vtask_tb_mem_stage__DOT__check__81__cond;
    __Vtask_tb_mem_stage__DOT__check__81__cond = 0;
    std::string __Vtask_tb_mem_stage__DOT__check__81__msg;
    CData/*0:0*/ __Vtask_tb_mem_stage__DOT__check__82__cond;
    __Vtask_tb_mem_stage__DOT__check__82__cond = 0;
    std::string __Vtask_tb_mem_stage__DOT__check__82__msg;
    CData/*0:0*/ __Vtask_tb_mem_stage__DOT__check__83__cond;
    __Vtask_tb_mem_stage__DOT__check__83__cond = 0;
    std::string __Vtask_tb_mem_stage__DOT__check__83__msg;
    CData/*0:0*/ __Vtask_tb_mem_stage__DOT__check__84__cond;
    __Vtask_tb_mem_stage__DOT__check__84__cond = 0;
    std::string __Vtask_tb_mem_stage__DOT__check__84__msg;
    CData/*0:0*/ __Vtask_tb_mem_stage__DOT__check__85__cond;
    __Vtask_tb_mem_stage__DOT__check__85__cond = 0;
    std::string __Vtask_tb_mem_stage__DOT__check__85__msg;
    CData/*0:0*/ __Vtask_tb_mem_stage__DOT__check__86__cond;
    __Vtask_tb_mem_stage__DOT__check__86__cond = 0;
    std::string __Vtask_tb_mem_stage__DOT__check__86__msg;
    CData/*0:0*/ __Vtask_tb_mem_stage__DOT__check__87__cond;
    __Vtask_tb_mem_stage__DOT__check__87__cond = 0;
    std::string __Vtask_tb_mem_stage__DOT__check__87__msg;
    CData/*0:0*/ __Vtask_tb_mem_stage__DOT__check__88__cond;
    __Vtask_tb_mem_stage__DOT__check__88__cond = 0;
    std::string __Vtask_tb_mem_stage__DOT__check__88__msg;
    CData/*0:0*/ __Vtask_tb_mem_stage__DOT__check__89__cond;
    __Vtask_tb_mem_stage__DOT__check__89__cond = 0;
    std::string __Vtask_tb_mem_stage__DOT__check__89__msg;
    CData/*0:0*/ __Vtask_tb_mem_stage__DOT__check__90__cond;
    __Vtask_tb_mem_stage__DOT__check__90__cond = 0;
    std::string __Vtask_tb_mem_stage__DOT__check__90__msg;
    CData/*0:0*/ __Vtask_tb_mem_stage__DOT__check__91__cond;
    __Vtask_tb_mem_stage__DOT__check__91__cond = 0;
    std::string __Vtask_tb_mem_stage__DOT__check__91__msg;
    CData/*0:0*/ __Vtask_tb_mem_stage__DOT__check__92__cond;
    __Vtask_tb_mem_stage__DOT__check__92__cond = 0;
    std::string __Vtask_tb_mem_stage__DOT__check__92__msg;
    CData/*0:0*/ __Vtask_tb_mem_stage__DOT__check__93__cond;
    __Vtask_tb_mem_stage__DOT__check__93__cond = 0;
    std::string __Vtask_tb_mem_stage__DOT__check__93__msg;
    CData/*0:0*/ __Vtask_tb_mem_stage__DOT__check__94__cond;
    __Vtask_tb_mem_stage__DOT__check__94__cond = 0;
    std::string __Vtask_tb_mem_stage__DOT__check__94__msg;
    CData/*0:0*/ __Vtask_tb_mem_stage__DOT__check__95__cond;
    __Vtask_tb_mem_stage__DOT__check__95__cond = 0;
    std::string __Vtask_tb_mem_stage__DOT__check__95__msg;
    IData/*21:0*/ __Vtask_tb_mem_stage__DOT__mem_op__96__c;
    __Vtask_tb_mem_stage__DOT__mem_op__96__c = 0;
    IData/*31:0*/ __Vtask_tb_mem_stage__DOT__mem_op__96__va;
    __Vtask_tb_mem_stage__DOT__mem_op__96__va = 0;
    IData/*31:0*/ __Vtask_tb_mem_stage__DOT__mem_op__96__wd;
    __Vtask_tb_mem_stage__DOT__mem_op__96__wd = 0;
    IData/*31:0*/ __Vtask_tb_mem_stage__DOT__mem_op__96__extra_wait;
    __Vtask_tb_mem_stage__DOT__mem_op__96__extra_wait = 0;
    std::string __Vtask_tb_mem_stage__DOT__mem_op__96__tag;
    IData/*31:0*/ __Vtask_tb_mem_stage__DOT__mem_op__96__w0;
    __Vtask_tb_mem_stage__DOT__mem_op__96__w0 = 0;
    IData/*31:0*/ __Vtask_tb_mem_stage__DOT__mem_op__96__k0;
    __Vtask_tb_mem_stage__DOT__mem_op__96__k0 = 0;
    IData/*31:0*/ __Vtask_tb_mem_stage__DOT__mem_op__96__wait_left;
    __Vtask_tb_mem_stage__DOT__mem_op__96__wait_left = 0;
    IData/*31:0*/ __Vtask_tb_mem_stage__DOT__mem_op__96__a0;
    __Vtask_tb_mem_stage__DOT__mem_op__96__a0 = 0;
    CData/*0:0*/ __Vtask_tb_mem_stage__DOT__mem_op__96__seen_phys;
    __Vtask_tb_mem_stage__DOT__mem_op__96__seen_phys = 0;
    IData/*21:0*/ __Vfunc_tb_mem_stage__DOT__mk__97__Vfuncout;
    __Vfunc_tb_mem_stage__DOT__mk__97__Vfuncout = 0;
    CData/*0:0*/ __Vfunc_tb_mem_stage__DOT__mk__97__rd;
    __Vfunc_tb_mem_stage__DOT__mk__97__rd = 0;
    CData/*0:0*/ __Vfunc_tb_mem_stage__DOT__mk__97__wr;
    __Vfunc_tb_mem_stage__DOT__mk__97__wr = 0;
    CData/*1:0*/ __Vfunc_tb_mem_stage__DOT__mk__97__sz;
    __Vfunc_tb_mem_stage__DOT__mk__97__sz = 0;
    CData/*0:0*/ __Vfunc_tb_mem_stage__DOT__mk__97__uns;
    __Vfunc_tb_mem_stage__DOT__mk__97__uns = 0;
    IData/*21:0*/ __Vfunc_tb_mem_stage__DOT__mk__97__c;
    __Vfunc_tb_mem_stage__DOT__mk__97__c = 0;
    CData/*0:0*/ __Vtask_tb_mem_stage__DOT__check__98__cond;
    __Vtask_tb_mem_stage__DOT__check__98__cond = 0;
    std::string __Vtask_tb_mem_stage__DOT__check__98__msg;
    CData/*0:0*/ __Vtask_tb_mem_stage__DOT__check__99__cond;
    __Vtask_tb_mem_stage__DOT__check__99__cond = 0;
    std::string __Vtask_tb_mem_stage__DOT__check__99__msg;
    CData/*0:0*/ __Vtask_tb_mem_stage__DOT__check__100__cond;
    __Vtask_tb_mem_stage__DOT__check__100__cond = 0;
    std::string __Vtask_tb_mem_stage__DOT__check__100__msg;
    CData/*0:0*/ __Vtask_tb_mem_stage__DOT__check__101__cond;
    __Vtask_tb_mem_stage__DOT__check__101__cond = 0;
    std::string __Vtask_tb_mem_stage__DOT__check__101__msg;
    CData/*0:0*/ __Vtask_tb_mem_stage__DOT__check__102__cond;
    __Vtask_tb_mem_stage__DOT__check__102__cond = 0;
    std::string __Vtask_tb_mem_stage__DOT__check__102__msg;
    CData/*0:0*/ __Vtask_tb_mem_stage__DOT__check__103__cond;
    __Vtask_tb_mem_stage__DOT__check__103__cond = 0;
    std::string __Vtask_tb_mem_stage__DOT__check__103__msg;
    CData/*0:0*/ __Vtask_tb_mem_stage__DOT__check__104__cond;
    __Vtask_tb_mem_stage__DOT__check__104__cond = 0;
    std::string __Vtask_tb_mem_stage__DOT__check__104__msg;
    CData/*0:0*/ __Vtask_tb_mem_stage__DOT__check__105__cond;
    __Vtask_tb_mem_stage__DOT__check__105__cond = 0;
    std::string __Vtask_tb_mem_stage__DOT__check__105__msg;
    CData/*0:0*/ __Vtask_tb_mem_stage__DOT__check__106__cond;
    __Vtask_tb_mem_stage__DOT__check__106__cond = 0;
    std::string __Vtask_tb_mem_stage__DOT__check__106__msg;
    CData/*0:0*/ __Vtask_tb_mem_stage__DOT__check__107__cond;
    __Vtask_tb_mem_stage__DOT__check__107__cond = 0;
    std::string __Vtask_tb_mem_stage__DOT__check__107__msg;
    CData/*0:0*/ __Vtask_tb_mem_stage__DOT__check__108__cond;
    __Vtask_tb_mem_stage__DOT__check__108__cond = 0;
    std::string __Vtask_tb_mem_stage__DOT__check__108__msg;
    CData/*0:0*/ __Vtask_tb_mem_stage__DOT__check__109__cond;
    __Vtask_tb_mem_stage__DOT__check__109__cond = 0;
    std::string __Vtask_tb_mem_stage__DOT__check__109__msg;
    CData/*0:0*/ __Vtask_tb_mem_stage__DOT__check__110__cond;
    __Vtask_tb_mem_stage__DOT__check__110__cond = 0;
    std::string __Vtask_tb_mem_stage__DOT__check__110__msg;
    CData/*0:0*/ __Vtask_tb_mem_stage__DOT__check__111__cond;
    __Vtask_tb_mem_stage__DOT__check__111__cond = 0;
    std::string __Vtask_tb_mem_stage__DOT__check__111__msg;
    CData/*0:0*/ __Vtask_tb_mem_stage__DOT__check__112__cond;
    __Vtask_tb_mem_stage__DOT__check__112__cond = 0;
    std::string __Vtask_tb_mem_stage__DOT__check__112__msg;
    CData/*0:0*/ __Vtask_tb_mem_stage__DOT__check__113__cond;
    __Vtask_tb_mem_stage__DOT__check__113__cond = 0;
    std::string __Vtask_tb_mem_stage__DOT__check__113__msg;
    CData/*0:0*/ __Vtask_tb_mem_stage__DOT__check__114__cond;
    __Vtask_tb_mem_stage__DOT__check__114__cond = 0;
    std::string __Vtask_tb_mem_stage__DOT__check__114__msg;
    CData/*0:0*/ __Vtask_tb_mem_stage__DOT__check__115__cond;
    __Vtask_tb_mem_stage__DOT__check__115__cond = 0;
    std::string __Vtask_tb_mem_stage__DOT__check__115__msg;
    CData/*0:0*/ __Vtask_tb_mem_stage__DOT__check__116__cond;
    __Vtask_tb_mem_stage__DOT__check__116__cond = 0;
    std::string __Vtask_tb_mem_stage__DOT__check__116__msg;
    CData/*0:0*/ __Vtask_tb_mem_stage__DOT__check__117__cond;
    __Vtask_tb_mem_stage__DOT__check__117__cond = 0;
    std::string __Vtask_tb_mem_stage__DOT__check__117__msg;
    CData/*0:0*/ __Vtask_tb_mem_stage__DOT__check__118__cond;
    __Vtask_tb_mem_stage__DOT__check__118__cond = 0;
    std::string __Vtask_tb_mem_stage__DOT__check__118__msg;
    IData/*21:0*/ __Vtask_tb_mem_stage__DOT__mem_op__119__c;
    __Vtask_tb_mem_stage__DOT__mem_op__119__c = 0;
    IData/*31:0*/ __Vtask_tb_mem_stage__DOT__mem_op__119__va;
    __Vtask_tb_mem_stage__DOT__mem_op__119__va = 0;
    IData/*31:0*/ __Vtask_tb_mem_stage__DOT__mem_op__119__wd;
    __Vtask_tb_mem_stage__DOT__mem_op__119__wd = 0;
    IData/*31:0*/ __Vtask_tb_mem_stage__DOT__mem_op__119__extra_wait;
    __Vtask_tb_mem_stage__DOT__mem_op__119__extra_wait = 0;
    std::string __Vtask_tb_mem_stage__DOT__mem_op__119__tag;
    IData/*31:0*/ __Vtask_tb_mem_stage__DOT__mem_op__119__w0;
    __Vtask_tb_mem_stage__DOT__mem_op__119__w0 = 0;
    IData/*31:0*/ __Vtask_tb_mem_stage__DOT__mem_op__119__k0;
    __Vtask_tb_mem_stage__DOT__mem_op__119__k0 = 0;
    IData/*31:0*/ __Vtask_tb_mem_stage__DOT__mem_op__119__wait_left;
    __Vtask_tb_mem_stage__DOT__mem_op__119__wait_left = 0;
    IData/*31:0*/ __Vtask_tb_mem_stage__DOT__mem_op__119__a0;
    __Vtask_tb_mem_stage__DOT__mem_op__119__a0 = 0;
    CData/*0:0*/ __Vtask_tb_mem_stage__DOT__mem_op__119__seen_phys;
    __Vtask_tb_mem_stage__DOT__mem_op__119__seen_phys = 0;
    IData/*21:0*/ __Vfunc_tb_mem_stage__DOT__mk__120__Vfuncout;
    __Vfunc_tb_mem_stage__DOT__mk__120__Vfuncout = 0;
    CData/*0:0*/ __Vfunc_tb_mem_stage__DOT__mk__120__rd;
    __Vfunc_tb_mem_stage__DOT__mk__120__rd = 0;
    CData/*0:0*/ __Vfunc_tb_mem_stage__DOT__mk__120__wr;
    __Vfunc_tb_mem_stage__DOT__mk__120__wr = 0;
    CData/*1:0*/ __Vfunc_tb_mem_stage__DOT__mk__120__sz;
    __Vfunc_tb_mem_stage__DOT__mk__120__sz = 0;
    CData/*0:0*/ __Vfunc_tb_mem_stage__DOT__mk__120__uns;
    __Vfunc_tb_mem_stage__DOT__mk__120__uns = 0;
    IData/*21:0*/ __Vfunc_tb_mem_stage__DOT__mk__120__c;
    __Vfunc_tb_mem_stage__DOT__mk__120__c = 0;
    CData/*0:0*/ __Vtask_tb_mem_stage__DOT__check__121__cond;
    __Vtask_tb_mem_stage__DOT__check__121__cond = 0;
    std::string __Vtask_tb_mem_stage__DOT__check__121__msg;
    CData/*0:0*/ __Vtask_tb_mem_stage__DOT__check__122__cond;
    __Vtask_tb_mem_stage__DOT__check__122__cond = 0;
    std::string __Vtask_tb_mem_stage__DOT__check__122__msg;
    CData/*0:0*/ __Vtask_tb_mem_stage__DOT__check__123__cond;
    __Vtask_tb_mem_stage__DOT__check__123__cond = 0;
    std::string __Vtask_tb_mem_stage__DOT__check__123__msg;
    CData/*0:0*/ __Vtask_tb_mem_stage__DOT__check__124__cond;
    __Vtask_tb_mem_stage__DOT__check__124__cond = 0;
    std::string __Vtask_tb_mem_stage__DOT__check__124__msg;
    CData/*0:0*/ __Vtask_tb_mem_stage__DOT__check__125__cond;
    __Vtask_tb_mem_stage__DOT__check__125__cond = 0;
    std::string __Vtask_tb_mem_stage__DOT__check__125__msg;
    CData/*0:0*/ __Vtask_tb_mem_stage__DOT__check__126__cond;
    __Vtask_tb_mem_stage__DOT__check__126__cond = 0;
    std::string __Vtask_tb_mem_stage__DOT__check__126__msg;
    CData/*0:0*/ __Vtask_tb_mem_stage__DOT__check__127__cond;
    __Vtask_tb_mem_stage__DOT__check__127__cond = 0;
    std::string __Vtask_tb_mem_stage__DOT__check__127__msg;
    CData/*0:0*/ __Vtask_tb_mem_stage__DOT__check__128__cond;
    __Vtask_tb_mem_stage__DOT__check__128__cond = 0;
    std::string __Vtask_tb_mem_stage__DOT__check__128__msg;
    CData/*0:0*/ __Vtask_tb_mem_stage__DOT__check__129__cond;
    __Vtask_tb_mem_stage__DOT__check__129__cond = 0;
    std::string __Vtask_tb_mem_stage__DOT__check__129__msg;
    CData/*0:0*/ __Vtask_tb_mem_stage__DOT__check__130__cond;
    __Vtask_tb_mem_stage__DOT__check__130__cond = 0;
    std::string __Vtask_tb_mem_stage__DOT__check__130__msg;
    CData/*0:0*/ __Vtask_tb_mem_stage__DOT__check__131__cond;
    __Vtask_tb_mem_stage__DOT__check__131__cond = 0;
    std::string __Vtask_tb_mem_stage__DOT__check__131__msg;
    CData/*0:0*/ __Vtask_tb_mem_stage__DOT__check__132__cond;
    __Vtask_tb_mem_stage__DOT__check__132__cond = 0;
    std::string __Vtask_tb_mem_stage__DOT__check__132__msg;
    CData/*0:0*/ __Vtask_tb_mem_stage__DOT__check__133__cond;
    __Vtask_tb_mem_stage__DOT__check__133__cond = 0;
    std::string __Vtask_tb_mem_stage__DOT__check__133__msg;
    CData/*0:0*/ __Vtask_tb_mem_stage__DOT__check__134__cond;
    __Vtask_tb_mem_stage__DOT__check__134__cond = 0;
    std::string __Vtask_tb_mem_stage__DOT__check__134__msg;
    CData/*0:0*/ __Vtask_tb_mem_stage__DOT__check__135__cond;
    __Vtask_tb_mem_stage__DOT__check__135__cond = 0;
    std::string __Vtask_tb_mem_stage__DOT__check__135__msg;
    CData/*0:0*/ __Vtask_tb_mem_stage__DOT__check__136__cond;
    __Vtask_tb_mem_stage__DOT__check__136__cond = 0;
    std::string __Vtask_tb_mem_stage__DOT__check__136__msg;
    CData/*0:0*/ __Vtask_tb_mem_stage__DOT__check__137__cond;
    __Vtask_tb_mem_stage__DOT__check__137__cond = 0;
    std::string __Vtask_tb_mem_stage__DOT__check__137__msg;
    CData/*0:0*/ __Vtask_tb_mem_stage__DOT__check__138__cond;
    __Vtask_tb_mem_stage__DOT__check__138__cond = 0;
    std::string __Vtask_tb_mem_stage__DOT__check__138__msg;
    CData/*0:0*/ __Vtask_tb_mem_stage__DOT__check__139__cond;
    __Vtask_tb_mem_stage__DOT__check__139__cond = 0;
    std::string __Vtask_tb_mem_stage__DOT__check__139__msg;
    CData/*0:0*/ __Vtask_tb_mem_stage__DOT__check__140__cond;
    __Vtask_tb_mem_stage__DOT__check__140__cond = 0;
    std::string __Vtask_tb_mem_stage__DOT__check__140__msg;
    CData/*0:0*/ __Vtask_tb_mem_stage__DOT__check__141__cond;
    __Vtask_tb_mem_stage__DOT__check__141__cond = 0;
    std::string __Vtask_tb_mem_stage__DOT__check__141__msg;
    IData/*21:0*/ __Vtask_tb_mem_stage__DOT__mem_op__142__c;
    __Vtask_tb_mem_stage__DOT__mem_op__142__c = 0;
    IData/*31:0*/ __Vtask_tb_mem_stage__DOT__mem_op__142__va;
    __Vtask_tb_mem_stage__DOT__mem_op__142__va = 0;
    IData/*31:0*/ __Vtask_tb_mem_stage__DOT__mem_op__142__wd;
    __Vtask_tb_mem_stage__DOT__mem_op__142__wd = 0;
    IData/*31:0*/ __Vtask_tb_mem_stage__DOT__mem_op__142__extra_wait;
    __Vtask_tb_mem_stage__DOT__mem_op__142__extra_wait = 0;
    std::string __Vtask_tb_mem_stage__DOT__mem_op__142__tag;
    IData/*31:0*/ __Vtask_tb_mem_stage__DOT__mem_op__142__w0;
    __Vtask_tb_mem_stage__DOT__mem_op__142__w0 = 0;
    IData/*31:0*/ __Vtask_tb_mem_stage__DOT__mem_op__142__k0;
    __Vtask_tb_mem_stage__DOT__mem_op__142__k0 = 0;
    IData/*31:0*/ __Vtask_tb_mem_stage__DOT__mem_op__142__wait_left;
    __Vtask_tb_mem_stage__DOT__mem_op__142__wait_left = 0;
    IData/*31:0*/ __Vtask_tb_mem_stage__DOT__mem_op__142__a0;
    __Vtask_tb_mem_stage__DOT__mem_op__142__a0 = 0;
    CData/*0:0*/ __Vtask_tb_mem_stage__DOT__mem_op__142__seen_phys;
    __Vtask_tb_mem_stage__DOT__mem_op__142__seen_phys = 0;
    IData/*21:0*/ __Vfunc_tb_mem_stage__DOT__mk__143__Vfuncout;
    __Vfunc_tb_mem_stage__DOT__mk__143__Vfuncout = 0;
    CData/*0:0*/ __Vfunc_tb_mem_stage__DOT__mk__143__rd;
    __Vfunc_tb_mem_stage__DOT__mk__143__rd = 0;
    CData/*0:0*/ __Vfunc_tb_mem_stage__DOT__mk__143__wr;
    __Vfunc_tb_mem_stage__DOT__mk__143__wr = 0;
    CData/*1:0*/ __Vfunc_tb_mem_stage__DOT__mk__143__sz;
    __Vfunc_tb_mem_stage__DOT__mk__143__sz = 0;
    CData/*0:0*/ __Vfunc_tb_mem_stage__DOT__mk__143__uns;
    __Vfunc_tb_mem_stage__DOT__mk__143__uns = 0;
    IData/*21:0*/ __Vfunc_tb_mem_stage__DOT__mk__143__c;
    __Vfunc_tb_mem_stage__DOT__mk__143__c = 0;
    CData/*0:0*/ __Vtask_tb_mem_stage__DOT__check__144__cond;
    __Vtask_tb_mem_stage__DOT__check__144__cond = 0;
    std::string __Vtask_tb_mem_stage__DOT__check__144__msg;
    CData/*0:0*/ __Vtask_tb_mem_stage__DOT__check__145__cond;
    __Vtask_tb_mem_stage__DOT__check__145__cond = 0;
    std::string __Vtask_tb_mem_stage__DOT__check__145__msg;
    CData/*0:0*/ __Vtask_tb_mem_stage__DOT__check__146__cond;
    __Vtask_tb_mem_stage__DOT__check__146__cond = 0;
    std::string __Vtask_tb_mem_stage__DOT__check__146__msg;
    CData/*0:0*/ __Vtask_tb_mem_stage__DOT__check__147__cond;
    __Vtask_tb_mem_stage__DOT__check__147__cond = 0;
    std::string __Vtask_tb_mem_stage__DOT__check__147__msg;
    CData/*0:0*/ __Vtask_tb_mem_stage__DOT__check__148__cond;
    __Vtask_tb_mem_stage__DOT__check__148__cond = 0;
    std::string __Vtask_tb_mem_stage__DOT__check__148__msg;
    CData/*0:0*/ __Vtask_tb_mem_stage__DOT__check__149__cond;
    __Vtask_tb_mem_stage__DOT__check__149__cond = 0;
    std::string __Vtask_tb_mem_stage__DOT__check__149__msg;
    CData/*0:0*/ __Vtask_tb_mem_stage__DOT__check__150__cond;
    __Vtask_tb_mem_stage__DOT__check__150__cond = 0;
    std::string __Vtask_tb_mem_stage__DOT__check__150__msg;
    CData/*0:0*/ __Vtask_tb_mem_stage__DOT__check__151__cond;
    __Vtask_tb_mem_stage__DOT__check__151__cond = 0;
    std::string __Vtask_tb_mem_stage__DOT__check__151__msg;
    CData/*0:0*/ __Vtask_tb_mem_stage__DOT__check__152__cond;
    __Vtask_tb_mem_stage__DOT__check__152__cond = 0;
    std::string __Vtask_tb_mem_stage__DOT__check__152__msg;
    CData/*0:0*/ __Vtask_tb_mem_stage__DOT__check__153__cond;
    __Vtask_tb_mem_stage__DOT__check__153__cond = 0;
    std::string __Vtask_tb_mem_stage__DOT__check__153__msg;
    CData/*0:0*/ __Vtask_tb_mem_stage__DOT__check__154__cond;
    __Vtask_tb_mem_stage__DOT__check__154__cond = 0;
    std::string __Vtask_tb_mem_stage__DOT__check__154__msg;
    CData/*0:0*/ __Vtask_tb_mem_stage__DOT__check__155__cond;
    __Vtask_tb_mem_stage__DOT__check__155__cond = 0;
    std::string __Vtask_tb_mem_stage__DOT__check__155__msg;
    CData/*0:0*/ __Vtask_tb_mem_stage__DOT__check__156__cond;
    __Vtask_tb_mem_stage__DOT__check__156__cond = 0;
    std::string __Vtask_tb_mem_stage__DOT__check__156__msg;
    CData/*0:0*/ __Vtask_tb_mem_stage__DOT__check__157__cond;
    __Vtask_tb_mem_stage__DOT__check__157__cond = 0;
    std::string __Vtask_tb_mem_stage__DOT__check__157__msg;
    CData/*0:0*/ __Vtask_tb_mem_stage__DOT__check__158__cond;
    __Vtask_tb_mem_stage__DOT__check__158__cond = 0;
    std::string __Vtask_tb_mem_stage__DOT__check__158__msg;
    CData/*0:0*/ __Vtask_tb_mem_stage__DOT__check__159__cond;
    __Vtask_tb_mem_stage__DOT__check__159__cond = 0;
    std::string __Vtask_tb_mem_stage__DOT__check__159__msg;
    CData/*0:0*/ __Vtask_tb_mem_stage__DOT__check__160__cond;
    __Vtask_tb_mem_stage__DOT__check__160__cond = 0;
    std::string __Vtask_tb_mem_stage__DOT__check__160__msg;
    CData/*0:0*/ __Vtask_tb_mem_stage__DOT__check__161__cond;
    __Vtask_tb_mem_stage__DOT__check__161__cond = 0;
    std::string __Vtask_tb_mem_stage__DOT__check__161__msg;
    CData/*0:0*/ __Vtask_tb_mem_stage__DOT__check__162__cond;
    __Vtask_tb_mem_stage__DOT__check__162__cond = 0;
    std::string __Vtask_tb_mem_stage__DOT__check__162__msg;
    CData/*0:0*/ __Vtask_tb_mem_stage__DOT__check__163__cond;
    __Vtask_tb_mem_stage__DOT__check__163__cond = 0;
    std::string __Vtask_tb_mem_stage__DOT__check__163__msg;
    CData/*0:0*/ __Vtask_tb_mem_stage__DOT__check__164__cond;
    __Vtask_tb_mem_stage__DOT__check__164__cond = 0;
    std::string __Vtask_tb_mem_stage__DOT__check__164__msg;
    IData/*21:0*/ __Vtask_tb_mem_stage__DOT__mem_op__165__c;
    __Vtask_tb_mem_stage__DOT__mem_op__165__c = 0;
    IData/*31:0*/ __Vtask_tb_mem_stage__DOT__mem_op__165__va;
    __Vtask_tb_mem_stage__DOT__mem_op__165__va = 0;
    IData/*31:0*/ __Vtask_tb_mem_stage__DOT__mem_op__165__wd;
    __Vtask_tb_mem_stage__DOT__mem_op__165__wd = 0;
    IData/*31:0*/ __Vtask_tb_mem_stage__DOT__mem_op__165__extra_wait;
    __Vtask_tb_mem_stage__DOT__mem_op__165__extra_wait = 0;
    std::string __Vtask_tb_mem_stage__DOT__mem_op__165__tag;
    IData/*31:0*/ __Vtask_tb_mem_stage__DOT__mem_op__165__w0;
    __Vtask_tb_mem_stage__DOT__mem_op__165__w0 = 0;
    IData/*31:0*/ __Vtask_tb_mem_stage__DOT__mem_op__165__k0;
    __Vtask_tb_mem_stage__DOT__mem_op__165__k0 = 0;
    IData/*31:0*/ __Vtask_tb_mem_stage__DOT__mem_op__165__wait_left;
    __Vtask_tb_mem_stage__DOT__mem_op__165__wait_left = 0;
    IData/*31:0*/ __Vtask_tb_mem_stage__DOT__mem_op__165__a0;
    __Vtask_tb_mem_stage__DOT__mem_op__165__a0 = 0;
    CData/*0:0*/ __Vtask_tb_mem_stage__DOT__mem_op__165__seen_phys;
    __Vtask_tb_mem_stage__DOT__mem_op__165__seen_phys = 0;
    IData/*21:0*/ __Vfunc_tb_mem_stage__DOT__mk__166__Vfuncout;
    __Vfunc_tb_mem_stage__DOT__mk__166__Vfuncout = 0;
    CData/*0:0*/ __Vfunc_tb_mem_stage__DOT__mk__166__rd;
    __Vfunc_tb_mem_stage__DOT__mk__166__rd = 0;
    CData/*0:0*/ __Vfunc_tb_mem_stage__DOT__mk__166__wr;
    __Vfunc_tb_mem_stage__DOT__mk__166__wr = 0;
    CData/*1:0*/ __Vfunc_tb_mem_stage__DOT__mk__166__sz;
    __Vfunc_tb_mem_stage__DOT__mk__166__sz = 0;
    CData/*0:0*/ __Vfunc_tb_mem_stage__DOT__mk__166__uns;
    __Vfunc_tb_mem_stage__DOT__mk__166__uns = 0;
    IData/*21:0*/ __Vfunc_tb_mem_stage__DOT__mk__166__c;
    __Vfunc_tb_mem_stage__DOT__mk__166__c = 0;
    CData/*0:0*/ __Vtask_tb_mem_stage__DOT__check__167__cond;
    __Vtask_tb_mem_stage__DOT__check__167__cond = 0;
    std::string __Vtask_tb_mem_stage__DOT__check__167__msg;
    CData/*0:0*/ __Vtask_tb_mem_stage__DOT__check__168__cond;
    __Vtask_tb_mem_stage__DOT__check__168__cond = 0;
    std::string __Vtask_tb_mem_stage__DOT__check__168__msg;
    CData/*0:0*/ __Vtask_tb_mem_stage__DOT__check__169__cond;
    __Vtask_tb_mem_stage__DOT__check__169__cond = 0;
    std::string __Vtask_tb_mem_stage__DOT__check__169__msg;
    CData/*0:0*/ __Vtask_tb_mem_stage__DOT__check__170__cond;
    __Vtask_tb_mem_stage__DOT__check__170__cond = 0;
    std::string __Vtask_tb_mem_stage__DOT__check__170__msg;
    CData/*0:0*/ __Vtask_tb_mem_stage__DOT__check__171__cond;
    __Vtask_tb_mem_stage__DOT__check__171__cond = 0;
    std::string __Vtask_tb_mem_stage__DOT__check__171__msg;
    CData/*0:0*/ __Vtask_tb_mem_stage__DOT__check__172__cond;
    __Vtask_tb_mem_stage__DOT__check__172__cond = 0;
    std::string __Vtask_tb_mem_stage__DOT__check__172__msg;
    CData/*0:0*/ __Vtask_tb_mem_stage__DOT__check__173__cond;
    __Vtask_tb_mem_stage__DOT__check__173__cond = 0;
    std::string __Vtask_tb_mem_stage__DOT__check__173__msg;
    CData/*0:0*/ __Vtask_tb_mem_stage__DOT__check__174__cond;
    __Vtask_tb_mem_stage__DOT__check__174__cond = 0;
    std::string __Vtask_tb_mem_stage__DOT__check__174__msg;
    CData/*0:0*/ __Vtask_tb_mem_stage__DOT__check__175__cond;
    __Vtask_tb_mem_stage__DOT__check__175__cond = 0;
    std::string __Vtask_tb_mem_stage__DOT__check__175__msg;
    CData/*0:0*/ __Vtask_tb_mem_stage__DOT__check__176__cond;
    __Vtask_tb_mem_stage__DOT__check__176__cond = 0;
    std::string __Vtask_tb_mem_stage__DOT__check__176__msg;
    CData/*0:0*/ __Vtask_tb_mem_stage__DOT__check__177__cond;
    __Vtask_tb_mem_stage__DOT__check__177__cond = 0;
    std::string __Vtask_tb_mem_stage__DOT__check__177__msg;
    CData/*0:0*/ __Vtask_tb_mem_stage__DOT__check__178__cond;
    __Vtask_tb_mem_stage__DOT__check__178__cond = 0;
    std::string __Vtask_tb_mem_stage__DOT__check__178__msg;
    CData/*0:0*/ __Vtask_tb_mem_stage__DOT__check__179__cond;
    __Vtask_tb_mem_stage__DOT__check__179__cond = 0;
    std::string __Vtask_tb_mem_stage__DOT__check__179__msg;
    CData/*0:0*/ __Vtask_tb_mem_stage__DOT__check__180__cond;
    __Vtask_tb_mem_stage__DOT__check__180__cond = 0;
    std::string __Vtask_tb_mem_stage__DOT__check__180__msg;
    CData/*0:0*/ __Vtask_tb_mem_stage__DOT__check__181__cond;
    __Vtask_tb_mem_stage__DOT__check__181__cond = 0;
    std::string __Vtask_tb_mem_stage__DOT__check__181__msg;
    CData/*0:0*/ __Vtask_tb_mem_stage__DOT__check__182__cond;
    __Vtask_tb_mem_stage__DOT__check__182__cond = 0;
    std::string __Vtask_tb_mem_stage__DOT__check__182__msg;
    CData/*0:0*/ __Vtask_tb_mem_stage__DOT__check__183__cond;
    __Vtask_tb_mem_stage__DOT__check__183__cond = 0;
    std::string __Vtask_tb_mem_stage__DOT__check__183__msg;
    CData/*0:0*/ __Vtask_tb_mem_stage__DOT__check__184__cond;
    __Vtask_tb_mem_stage__DOT__check__184__cond = 0;
    std::string __Vtask_tb_mem_stage__DOT__check__184__msg;
    CData/*0:0*/ __Vtask_tb_mem_stage__DOT__check__185__cond;
    __Vtask_tb_mem_stage__DOT__check__185__cond = 0;
    std::string __Vtask_tb_mem_stage__DOT__check__185__msg;
    CData/*0:0*/ __Vtask_tb_mem_stage__DOT__check__186__cond;
    __Vtask_tb_mem_stage__DOT__check__186__cond = 0;
    std::string __Vtask_tb_mem_stage__DOT__check__186__msg;
    CData/*0:0*/ __Vtask_tb_mem_stage__DOT__check__187__cond;
    __Vtask_tb_mem_stage__DOT__check__187__cond = 0;
    std::string __Vtask_tb_mem_stage__DOT__check__187__msg;
    IData/*21:0*/ __Vtask_tb_mem_stage__DOT__mem_op__188__c;
    __Vtask_tb_mem_stage__DOT__mem_op__188__c = 0;
    IData/*31:0*/ __Vtask_tb_mem_stage__DOT__mem_op__188__va;
    __Vtask_tb_mem_stage__DOT__mem_op__188__va = 0;
    IData/*31:0*/ __Vtask_tb_mem_stage__DOT__mem_op__188__wd;
    __Vtask_tb_mem_stage__DOT__mem_op__188__wd = 0;
    IData/*31:0*/ __Vtask_tb_mem_stage__DOT__mem_op__188__extra_wait;
    __Vtask_tb_mem_stage__DOT__mem_op__188__extra_wait = 0;
    std::string __Vtask_tb_mem_stage__DOT__mem_op__188__tag;
    IData/*31:0*/ __Vtask_tb_mem_stage__DOT__mem_op__188__w0;
    __Vtask_tb_mem_stage__DOT__mem_op__188__w0 = 0;
    IData/*31:0*/ __Vtask_tb_mem_stage__DOT__mem_op__188__k0;
    __Vtask_tb_mem_stage__DOT__mem_op__188__k0 = 0;
    IData/*31:0*/ __Vtask_tb_mem_stage__DOT__mem_op__188__wait_left;
    __Vtask_tb_mem_stage__DOT__mem_op__188__wait_left = 0;
    IData/*31:0*/ __Vtask_tb_mem_stage__DOT__mem_op__188__a0;
    __Vtask_tb_mem_stage__DOT__mem_op__188__a0 = 0;
    CData/*0:0*/ __Vtask_tb_mem_stage__DOT__mem_op__188__seen_phys;
    __Vtask_tb_mem_stage__DOT__mem_op__188__seen_phys = 0;
    IData/*21:0*/ __Vfunc_tb_mem_stage__DOT__mk__189__Vfuncout;
    __Vfunc_tb_mem_stage__DOT__mk__189__Vfuncout = 0;
    CData/*0:0*/ __Vfunc_tb_mem_stage__DOT__mk__189__rd;
    __Vfunc_tb_mem_stage__DOT__mk__189__rd = 0;
    CData/*0:0*/ __Vfunc_tb_mem_stage__DOT__mk__189__wr;
    __Vfunc_tb_mem_stage__DOT__mk__189__wr = 0;
    CData/*1:0*/ __Vfunc_tb_mem_stage__DOT__mk__189__sz;
    __Vfunc_tb_mem_stage__DOT__mk__189__sz = 0;
    CData/*0:0*/ __Vfunc_tb_mem_stage__DOT__mk__189__uns;
    __Vfunc_tb_mem_stage__DOT__mk__189__uns = 0;
    IData/*21:0*/ __Vfunc_tb_mem_stage__DOT__mk__189__c;
    __Vfunc_tb_mem_stage__DOT__mk__189__c = 0;
    CData/*0:0*/ __Vtask_tb_mem_stage__DOT__check__190__cond;
    __Vtask_tb_mem_stage__DOT__check__190__cond = 0;
    std::string __Vtask_tb_mem_stage__DOT__check__190__msg;
    CData/*0:0*/ __Vtask_tb_mem_stage__DOT__check__191__cond;
    __Vtask_tb_mem_stage__DOT__check__191__cond = 0;
    std::string __Vtask_tb_mem_stage__DOT__check__191__msg;
    CData/*0:0*/ __Vtask_tb_mem_stage__DOT__check__192__cond;
    __Vtask_tb_mem_stage__DOT__check__192__cond = 0;
    std::string __Vtask_tb_mem_stage__DOT__check__192__msg;
    CData/*0:0*/ __Vtask_tb_mem_stage__DOT__check__193__cond;
    __Vtask_tb_mem_stage__DOT__check__193__cond = 0;
    std::string __Vtask_tb_mem_stage__DOT__check__193__msg;
    CData/*0:0*/ __Vtask_tb_mem_stage__DOT__check__194__cond;
    __Vtask_tb_mem_stage__DOT__check__194__cond = 0;
    std::string __Vtask_tb_mem_stage__DOT__check__194__msg;
    CData/*0:0*/ __Vtask_tb_mem_stage__DOT__check__195__cond;
    __Vtask_tb_mem_stage__DOT__check__195__cond = 0;
    std::string __Vtask_tb_mem_stage__DOT__check__195__msg;
    CData/*0:0*/ __Vtask_tb_mem_stage__DOT__check__196__cond;
    __Vtask_tb_mem_stage__DOT__check__196__cond = 0;
    std::string __Vtask_tb_mem_stage__DOT__check__196__msg;
    CData/*0:0*/ __Vtask_tb_mem_stage__DOT__check__197__cond;
    __Vtask_tb_mem_stage__DOT__check__197__cond = 0;
    std::string __Vtask_tb_mem_stage__DOT__check__197__msg;
    CData/*0:0*/ __Vtask_tb_mem_stage__DOT__check__198__cond;
    __Vtask_tb_mem_stage__DOT__check__198__cond = 0;
    std::string __Vtask_tb_mem_stage__DOT__check__198__msg;
    CData/*0:0*/ __Vtask_tb_mem_stage__DOT__check__199__cond;
    __Vtask_tb_mem_stage__DOT__check__199__cond = 0;
    std::string __Vtask_tb_mem_stage__DOT__check__199__msg;
    CData/*0:0*/ __Vtask_tb_mem_stage__DOT__check__200__cond;
    __Vtask_tb_mem_stage__DOT__check__200__cond = 0;
    std::string __Vtask_tb_mem_stage__DOT__check__200__msg;
    CData/*0:0*/ __Vtask_tb_mem_stage__DOT__check__201__cond;
    __Vtask_tb_mem_stage__DOT__check__201__cond = 0;
    std::string __Vtask_tb_mem_stage__DOT__check__201__msg;
    CData/*0:0*/ __Vtask_tb_mem_stage__DOT__check__202__cond;
    __Vtask_tb_mem_stage__DOT__check__202__cond = 0;
    std::string __Vtask_tb_mem_stage__DOT__check__202__msg;
    CData/*0:0*/ __Vtask_tb_mem_stage__DOT__check__203__cond;
    __Vtask_tb_mem_stage__DOT__check__203__cond = 0;
    std::string __Vtask_tb_mem_stage__DOT__check__203__msg;
    CData/*0:0*/ __Vtask_tb_mem_stage__DOT__check__204__cond;
    __Vtask_tb_mem_stage__DOT__check__204__cond = 0;
    std::string __Vtask_tb_mem_stage__DOT__check__204__msg;
    CData/*0:0*/ __Vtask_tb_mem_stage__DOT__check__205__cond;
    __Vtask_tb_mem_stage__DOT__check__205__cond = 0;
    std::string __Vtask_tb_mem_stage__DOT__check__205__msg;
    CData/*0:0*/ __Vtask_tb_mem_stage__DOT__check__206__cond;
    __Vtask_tb_mem_stage__DOT__check__206__cond = 0;
    std::string __Vtask_tb_mem_stage__DOT__check__206__msg;
    CData/*0:0*/ __Vtask_tb_mem_stage__DOT__check__207__cond;
    __Vtask_tb_mem_stage__DOT__check__207__cond = 0;
    std::string __Vtask_tb_mem_stage__DOT__check__207__msg;
    CData/*0:0*/ __Vtask_tb_mem_stage__DOT__check__208__cond;
    __Vtask_tb_mem_stage__DOT__check__208__cond = 0;
    std::string __Vtask_tb_mem_stage__DOT__check__208__msg;
    CData/*0:0*/ __Vtask_tb_mem_stage__DOT__check__209__cond;
    __Vtask_tb_mem_stage__DOT__check__209__cond = 0;
    std::string __Vtask_tb_mem_stage__DOT__check__209__msg;
    CData/*0:0*/ __Vtask_tb_mem_stage__DOT__check__210__cond;
    __Vtask_tb_mem_stage__DOT__check__210__cond = 0;
    std::string __Vtask_tb_mem_stage__DOT__check__210__msg;
    CData/*0:0*/ __Vtask_tb_mem_stage__DOT__check__211__cond;
    __Vtask_tb_mem_stage__DOT__check__211__cond = 0;
    std::string __Vtask_tb_mem_stage__DOT__check__211__msg;
    IData/*21:0*/ __Vtask_tb_mem_stage__DOT__mem_op__212__c;
    __Vtask_tb_mem_stage__DOT__mem_op__212__c = 0;
    IData/*31:0*/ __Vtask_tb_mem_stage__DOT__mem_op__212__va;
    __Vtask_tb_mem_stage__DOT__mem_op__212__va = 0;
    IData/*31:0*/ __Vtask_tb_mem_stage__DOT__mem_op__212__wd;
    __Vtask_tb_mem_stage__DOT__mem_op__212__wd = 0;
    IData/*31:0*/ __Vtask_tb_mem_stage__DOT__mem_op__212__extra_wait;
    __Vtask_tb_mem_stage__DOT__mem_op__212__extra_wait = 0;
    std::string __Vtask_tb_mem_stage__DOT__mem_op__212__tag;
    IData/*31:0*/ __Vtask_tb_mem_stage__DOT__mem_op__212__w0;
    __Vtask_tb_mem_stage__DOT__mem_op__212__w0 = 0;
    IData/*31:0*/ __Vtask_tb_mem_stage__DOT__mem_op__212__k0;
    __Vtask_tb_mem_stage__DOT__mem_op__212__k0 = 0;
    IData/*31:0*/ __Vtask_tb_mem_stage__DOT__mem_op__212__wait_left;
    __Vtask_tb_mem_stage__DOT__mem_op__212__wait_left = 0;
    IData/*31:0*/ __Vtask_tb_mem_stage__DOT__mem_op__212__a0;
    __Vtask_tb_mem_stage__DOT__mem_op__212__a0 = 0;
    CData/*0:0*/ __Vtask_tb_mem_stage__DOT__mem_op__212__seen_phys;
    __Vtask_tb_mem_stage__DOT__mem_op__212__seen_phys = 0;
    IData/*21:0*/ __Vfunc_tb_mem_stage__DOT__mk__213__Vfuncout;
    __Vfunc_tb_mem_stage__DOT__mk__213__Vfuncout = 0;
    CData/*0:0*/ __Vfunc_tb_mem_stage__DOT__mk__213__rd;
    __Vfunc_tb_mem_stage__DOT__mk__213__rd = 0;
    CData/*0:0*/ __Vfunc_tb_mem_stage__DOT__mk__213__wr;
    __Vfunc_tb_mem_stage__DOT__mk__213__wr = 0;
    CData/*1:0*/ __Vfunc_tb_mem_stage__DOT__mk__213__sz;
    __Vfunc_tb_mem_stage__DOT__mk__213__sz = 0;
    CData/*0:0*/ __Vfunc_tb_mem_stage__DOT__mk__213__uns;
    __Vfunc_tb_mem_stage__DOT__mk__213__uns = 0;
    IData/*21:0*/ __Vfunc_tb_mem_stage__DOT__mk__213__c;
    __Vfunc_tb_mem_stage__DOT__mk__213__c = 0;
    CData/*0:0*/ __Vtask_tb_mem_stage__DOT__check__214__cond;
    __Vtask_tb_mem_stage__DOT__check__214__cond = 0;
    std::string __Vtask_tb_mem_stage__DOT__check__214__msg;
    CData/*0:0*/ __Vtask_tb_mem_stage__DOT__check__215__cond;
    __Vtask_tb_mem_stage__DOT__check__215__cond = 0;
    std::string __Vtask_tb_mem_stage__DOT__check__215__msg;
    CData/*0:0*/ __Vtask_tb_mem_stage__DOT__check__216__cond;
    __Vtask_tb_mem_stage__DOT__check__216__cond = 0;
    std::string __Vtask_tb_mem_stage__DOT__check__216__msg;
    CData/*0:0*/ __Vtask_tb_mem_stage__DOT__check__217__cond;
    __Vtask_tb_mem_stage__DOT__check__217__cond = 0;
    std::string __Vtask_tb_mem_stage__DOT__check__217__msg;
    CData/*0:0*/ __Vtask_tb_mem_stage__DOT__check__218__cond;
    __Vtask_tb_mem_stage__DOT__check__218__cond = 0;
    std::string __Vtask_tb_mem_stage__DOT__check__218__msg;
    CData/*0:0*/ __Vtask_tb_mem_stage__DOT__check__219__cond;
    __Vtask_tb_mem_stage__DOT__check__219__cond = 0;
    std::string __Vtask_tb_mem_stage__DOT__check__219__msg;
    CData/*0:0*/ __Vtask_tb_mem_stage__DOT__check__220__cond;
    __Vtask_tb_mem_stage__DOT__check__220__cond = 0;
    std::string __Vtask_tb_mem_stage__DOT__check__220__msg;
    CData/*0:0*/ __Vtask_tb_mem_stage__DOT__check__221__cond;
    __Vtask_tb_mem_stage__DOT__check__221__cond = 0;
    std::string __Vtask_tb_mem_stage__DOT__check__221__msg;
    CData/*0:0*/ __Vtask_tb_mem_stage__DOT__check__222__cond;
    __Vtask_tb_mem_stage__DOT__check__222__cond = 0;
    std::string __Vtask_tb_mem_stage__DOT__check__222__msg;
    CData/*0:0*/ __Vtask_tb_mem_stage__DOT__check__223__cond;
    __Vtask_tb_mem_stage__DOT__check__223__cond = 0;
    std::string __Vtask_tb_mem_stage__DOT__check__223__msg;
    CData/*0:0*/ __Vtask_tb_mem_stage__DOT__check__224__cond;
    __Vtask_tb_mem_stage__DOT__check__224__cond = 0;
    std::string __Vtask_tb_mem_stage__DOT__check__224__msg;
    CData/*0:0*/ __Vtask_tb_mem_stage__DOT__check__225__cond;
    __Vtask_tb_mem_stage__DOT__check__225__cond = 0;
    std::string __Vtask_tb_mem_stage__DOT__check__225__msg;
    CData/*0:0*/ __Vtask_tb_mem_stage__DOT__check__226__cond;
    __Vtask_tb_mem_stage__DOT__check__226__cond = 0;
    std::string __Vtask_tb_mem_stage__DOT__check__226__msg;
    CData/*0:0*/ __Vtask_tb_mem_stage__DOT__check__227__cond;
    __Vtask_tb_mem_stage__DOT__check__227__cond = 0;
    std::string __Vtask_tb_mem_stage__DOT__check__227__msg;
    CData/*0:0*/ __Vtask_tb_mem_stage__DOT__check__228__cond;
    __Vtask_tb_mem_stage__DOT__check__228__cond = 0;
    std::string __Vtask_tb_mem_stage__DOT__check__228__msg;
    CData/*0:0*/ __Vtask_tb_mem_stage__DOT__check__229__cond;
    __Vtask_tb_mem_stage__DOT__check__229__cond = 0;
    std::string __Vtask_tb_mem_stage__DOT__check__229__msg;
    CData/*0:0*/ __Vtask_tb_mem_stage__DOT__check__230__cond;
    __Vtask_tb_mem_stage__DOT__check__230__cond = 0;
    std::string __Vtask_tb_mem_stage__DOT__check__230__msg;
    CData/*0:0*/ __Vtask_tb_mem_stage__DOT__check__231__cond;
    __Vtask_tb_mem_stage__DOT__check__231__cond = 0;
    std::string __Vtask_tb_mem_stage__DOT__check__231__msg;
    CData/*0:0*/ __Vtask_tb_mem_stage__DOT__check__232__cond;
    __Vtask_tb_mem_stage__DOT__check__232__cond = 0;
    std::string __Vtask_tb_mem_stage__DOT__check__232__msg;
    CData/*0:0*/ __Vtask_tb_mem_stage__DOT__check__233__cond;
    __Vtask_tb_mem_stage__DOT__check__233__cond = 0;
    std::string __Vtask_tb_mem_stage__DOT__check__233__msg;
    IData/*21:0*/ __Vtask_tb_mem_stage__DOT__mem_op__234__c;
    __Vtask_tb_mem_stage__DOT__mem_op__234__c = 0;
    IData/*31:0*/ __Vtask_tb_mem_stage__DOT__mem_op__234__va;
    __Vtask_tb_mem_stage__DOT__mem_op__234__va = 0;
    IData/*31:0*/ __Vtask_tb_mem_stage__DOT__mem_op__234__wd;
    __Vtask_tb_mem_stage__DOT__mem_op__234__wd = 0;
    IData/*31:0*/ __Vtask_tb_mem_stage__DOT__mem_op__234__extra_wait;
    __Vtask_tb_mem_stage__DOT__mem_op__234__extra_wait = 0;
    std::string __Vtask_tb_mem_stage__DOT__mem_op__234__tag;
    IData/*31:0*/ __Vtask_tb_mem_stage__DOT__mem_op__234__w0;
    __Vtask_tb_mem_stage__DOT__mem_op__234__w0 = 0;
    IData/*31:0*/ __Vtask_tb_mem_stage__DOT__mem_op__234__k0;
    __Vtask_tb_mem_stage__DOT__mem_op__234__k0 = 0;
    IData/*31:0*/ __Vtask_tb_mem_stage__DOT__mem_op__234__wait_left;
    __Vtask_tb_mem_stage__DOT__mem_op__234__wait_left = 0;
    IData/*31:0*/ __Vtask_tb_mem_stage__DOT__mem_op__234__a0;
    __Vtask_tb_mem_stage__DOT__mem_op__234__a0 = 0;
    CData/*0:0*/ __Vtask_tb_mem_stage__DOT__mem_op__234__seen_phys;
    __Vtask_tb_mem_stage__DOT__mem_op__234__seen_phys = 0;
    IData/*21:0*/ __Vfunc_tb_mem_stage__DOT__mk__235__Vfuncout;
    __Vfunc_tb_mem_stage__DOT__mk__235__Vfuncout = 0;
    CData/*0:0*/ __Vfunc_tb_mem_stage__DOT__mk__235__rd;
    __Vfunc_tb_mem_stage__DOT__mk__235__rd = 0;
    CData/*0:0*/ __Vfunc_tb_mem_stage__DOT__mk__235__wr;
    __Vfunc_tb_mem_stage__DOT__mk__235__wr = 0;
    CData/*1:0*/ __Vfunc_tb_mem_stage__DOT__mk__235__sz;
    __Vfunc_tb_mem_stage__DOT__mk__235__sz = 0;
    CData/*0:0*/ __Vfunc_tb_mem_stage__DOT__mk__235__uns;
    __Vfunc_tb_mem_stage__DOT__mk__235__uns = 0;
    IData/*21:0*/ __Vfunc_tb_mem_stage__DOT__mk__235__c;
    __Vfunc_tb_mem_stage__DOT__mk__235__c = 0;
    CData/*0:0*/ __Vtask_tb_mem_stage__DOT__check__236__cond;
    __Vtask_tb_mem_stage__DOT__check__236__cond = 0;
    std::string __Vtask_tb_mem_stage__DOT__check__236__msg;
    CData/*0:0*/ __Vtask_tb_mem_stage__DOT__check__237__cond;
    __Vtask_tb_mem_stage__DOT__check__237__cond = 0;
    std::string __Vtask_tb_mem_stage__DOT__check__237__msg;
    CData/*0:0*/ __Vtask_tb_mem_stage__DOT__check__238__cond;
    __Vtask_tb_mem_stage__DOT__check__238__cond = 0;
    std::string __Vtask_tb_mem_stage__DOT__check__238__msg;
    CData/*0:0*/ __Vtask_tb_mem_stage__DOT__check__239__cond;
    __Vtask_tb_mem_stage__DOT__check__239__cond = 0;
    std::string __Vtask_tb_mem_stage__DOT__check__239__msg;
    CData/*0:0*/ __Vtask_tb_mem_stage__DOT__check__240__cond;
    __Vtask_tb_mem_stage__DOT__check__240__cond = 0;
    std::string __Vtask_tb_mem_stage__DOT__check__240__msg;
    CData/*0:0*/ __Vtask_tb_mem_stage__DOT__check__241__cond;
    __Vtask_tb_mem_stage__DOT__check__241__cond = 0;
    std::string __Vtask_tb_mem_stage__DOT__check__241__msg;
    CData/*0:0*/ __Vtask_tb_mem_stage__DOT__check__242__cond;
    __Vtask_tb_mem_stage__DOT__check__242__cond = 0;
    std::string __Vtask_tb_mem_stage__DOT__check__242__msg;
    CData/*0:0*/ __Vtask_tb_mem_stage__DOT__check__243__cond;
    __Vtask_tb_mem_stage__DOT__check__243__cond = 0;
    std::string __Vtask_tb_mem_stage__DOT__check__243__msg;
    CData/*0:0*/ __Vtask_tb_mem_stage__DOT__check__244__cond;
    __Vtask_tb_mem_stage__DOT__check__244__cond = 0;
    std::string __Vtask_tb_mem_stage__DOT__check__244__msg;
    CData/*0:0*/ __Vtask_tb_mem_stage__DOT__check__245__cond;
    __Vtask_tb_mem_stage__DOT__check__245__cond = 0;
    std::string __Vtask_tb_mem_stage__DOT__check__245__msg;
    CData/*0:0*/ __Vtask_tb_mem_stage__DOT__check__246__cond;
    __Vtask_tb_mem_stage__DOT__check__246__cond = 0;
    std::string __Vtask_tb_mem_stage__DOT__check__246__msg;
    CData/*0:0*/ __Vtask_tb_mem_stage__DOT__check__247__cond;
    __Vtask_tb_mem_stage__DOT__check__247__cond = 0;
    std::string __Vtask_tb_mem_stage__DOT__check__247__msg;
    CData/*0:0*/ __Vtask_tb_mem_stage__DOT__check__248__cond;
    __Vtask_tb_mem_stage__DOT__check__248__cond = 0;
    std::string __Vtask_tb_mem_stage__DOT__check__248__msg;
    CData/*0:0*/ __Vtask_tb_mem_stage__DOT__check__249__cond;
    __Vtask_tb_mem_stage__DOT__check__249__cond = 0;
    std::string __Vtask_tb_mem_stage__DOT__check__249__msg;
    CData/*0:0*/ __Vtask_tb_mem_stage__DOT__check__250__cond;
    __Vtask_tb_mem_stage__DOT__check__250__cond = 0;
    std::string __Vtask_tb_mem_stage__DOT__check__250__msg;
    CData/*0:0*/ __Vtask_tb_mem_stage__DOT__check__251__cond;
    __Vtask_tb_mem_stage__DOT__check__251__cond = 0;
    std::string __Vtask_tb_mem_stage__DOT__check__251__msg;
    CData/*0:0*/ __Vtask_tb_mem_stage__DOT__check__252__cond;
    __Vtask_tb_mem_stage__DOT__check__252__cond = 0;
    std::string __Vtask_tb_mem_stage__DOT__check__252__msg;
    CData/*0:0*/ __Vtask_tb_mem_stage__DOT__check__253__cond;
    __Vtask_tb_mem_stage__DOT__check__253__cond = 0;
    std::string __Vtask_tb_mem_stage__DOT__check__253__msg;
    CData/*0:0*/ __Vtask_tb_mem_stage__DOT__check__254__cond;
    __Vtask_tb_mem_stage__DOT__check__254__cond = 0;
    std::string __Vtask_tb_mem_stage__DOT__check__254__msg;
    CData/*0:0*/ __Vtask_tb_mem_stage__DOT__check__255__cond;
    __Vtask_tb_mem_stage__DOT__check__255__cond = 0;
    std::string __Vtask_tb_mem_stage__DOT__check__255__msg;
    CData/*0:0*/ __Vtask_tb_mem_stage__DOT__check__256__cond;
    __Vtask_tb_mem_stage__DOT__check__256__cond = 0;
    std::string __Vtask_tb_mem_stage__DOT__check__256__msg;
    IData/*21:0*/ __Vtask_tb_mem_stage__DOT__mem_op__257__c;
    __Vtask_tb_mem_stage__DOT__mem_op__257__c = 0;
    IData/*31:0*/ __Vtask_tb_mem_stage__DOT__mem_op__257__va;
    __Vtask_tb_mem_stage__DOT__mem_op__257__va = 0;
    IData/*31:0*/ __Vtask_tb_mem_stage__DOT__mem_op__257__wd;
    __Vtask_tb_mem_stage__DOT__mem_op__257__wd = 0;
    IData/*31:0*/ __Vtask_tb_mem_stage__DOT__mem_op__257__extra_wait;
    __Vtask_tb_mem_stage__DOT__mem_op__257__extra_wait = 0;
    std::string __Vtask_tb_mem_stage__DOT__mem_op__257__tag;
    IData/*31:0*/ __Vtask_tb_mem_stage__DOT__mem_op__257__w0;
    __Vtask_tb_mem_stage__DOT__mem_op__257__w0 = 0;
    IData/*31:0*/ __Vtask_tb_mem_stage__DOT__mem_op__257__k0;
    __Vtask_tb_mem_stage__DOT__mem_op__257__k0 = 0;
    IData/*31:0*/ __Vtask_tb_mem_stage__DOT__mem_op__257__wait_left;
    __Vtask_tb_mem_stage__DOT__mem_op__257__wait_left = 0;
    IData/*31:0*/ __Vtask_tb_mem_stage__DOT__mem_op__257__a0;
    __Vtask_tb_mem_stage__DOT__mem_op__257__a0 = 0;
    CData/*0:0*/ __Vtask_tb_mem_stage__DOT__mem_op__257__seen_phys;
    __Vtask_tb_mem_stage__DOT__mem_op__257__seen_phys = 0;
    IData/*21:0*/ __Vfunc_tb_mem_stage__DOT__mk__258__Vfuncout;
    __Vfunc_tb_mem_stage__DOT__mk__258__Vfuncout = 0;
    CData/*0:0*/ __Vfunc_tb_mem_stage__DOT__mk__258__rd;
    __Vfunc_tb_mem_stage__DOT__mk__258__rd = 0;
    CData/*0:0*/ __Vfunc_tb_mem_stage__DOT__mk__258__wr;
    __Vfunc_tb_mem_stage__DOT__mk__258__wr = 0;
    CData/*1:0*/ __Vfunc_tb_mem_stage__DOT__mk__258__sz;
    __Vfunc_tb_mem_stage__DOT__mk__258__sz = 0;
    CData/*0:0*/ __Vfunc_tb_mem_stage__DOT__mk__258__uns;
    __Vfunc_tb_mem_stage__DOT__mk__258__uns = 0;
    IData/*21:0*/ __Vfunc_tb_mem_stage__DOT__mk__258__c;
    __Vfunc_tb_mem_stage__DOT__mk__258__c = 0;
    CData/*0:0*/ __Vtask_tb_mem_stage__DOT__check__259__cond;
    __Vtask_tb_mem_stage__DOT__check__259__cond = 0;
    std::string __Vtask_tb_mem_stage__DOT__check__259__msg;
    CData/*0:0*/ __Vtask_tb_mem_stage__DOT__check__260__cond;
    __Vtask_tb_mem_stage__DOT__check__260__cond = 0;
    std::string __Vtask_tb_mem_stage__DOT__check__260__msg;
    CData/*0:0*/ __Vtask_tb_mem_stage__DOT__check__261__cond;
    __Vtask_tb_mem_stage__DOT__check__261__cond = 0;
    std::string __Vtask_tb_mem_stage__DOT__check__261__msg;
    CData/*0:0*/ __Vtask_tb_mem_stage__DOT__check__262__cond;
    __Vtask_tb_mem_stage__DOT__check__262__cond = 0;
    std::string __Vtask_tb_mem_stage__DOT__check__262__msg;
    CData/*0:0*/ __Vtask_tb_mem_stage__DOT__check__263__cond;
    __Vtask_tb_mem_stage__DOT__check__263__cond = 0;
    std::string __Vtask_tb_mem_stage__DOT__check__263__msg;
    CData/*0:0*/ __Vtask_tb_mem_stage__DOT__check__264__cond;
    __Vtask_tb_mem_stage__DOT__check__264__cond = 0;
    std::string __Vtask_tb_mem_stage__DOT__check__264__msg;
    CData/*0:0*/ __Vtask_tb_mem_stage__DOT__check__265__cond;
    __Vtask_tb_mem_stage__DOT__check__265__cond = 0;
    std::string __Vtask_tb_mem_stage__DOT__check__265__msg;
    CData/*0:0*/ __Vtask_tb_mem_stage__DOT__check__266__cond;
    __Vtask_tb_mem_stage__DOT__check__266__cond = 0;
    std::string __Vtask_tb_mem_stage__DOT__check__266__msg;
    CData/*0:0*/ __Vtask_tb_mem_stage__DOT__check__267__cond;
    __Vtask_tb_mem_stage__DOT__check__267__cond = 0;
    std::string __Vtask_tb_mem_stage__DOT__check__267__msg;
    CData/*0:0*/ __Vtask_tb_mem_stage__DOT__check__268__cond;
    __Vtask_tb_mem_stage__DOT__check__268__cond = 0;
    std::string __Vtask_tb_mem_stage__DOT__check__268__msg;
    CData/*0:0*/ __Vtask_tb_mem_stage__DOT__check__269__cond;
    __Vtask_tb_mem_stage__DOT__check__269__cond = 0;
    std::string __Vtask_tb_mem_stage__DOT__check__269__msg;
    CData/*0:0*/ __Vtask_tb_mem_stage__DOT__check__270__cond;
    __Vtask_tb_mem_stage__DOT__check__270__cond = 0;
    std::string __Vtask_tb_mem_stage__DOT__check__270__msg;
    CData/*0:0*/ __Vtask_tb_mem_stage__DOT__check__271__cond;
    __Vtask_tb_mem_stage__DOT__check__271__cond = 0;
    std::string __Vtask_tb_mem_stage__DOT__check__271__msg;
    CData/*0:0*/ __Vtask_tb_mem_stage__DOT__check__272__cond;
    __Vtask_tb_mem_stage__DOT__check__272__cond = 0;
    std::string __Vtask_tb_mem_stage__DOT__check__272__msg;
    CData/*0:0*/ __Vtask_tb_mem_stage__DOT__check__273__cond;
    __Vtask_tb_mem_stage__DOT__check__273__cond = 0;
    std::string __Vtask_tb_mem_stage__DOT__check__273__msg;
    CData/*0:0*/ __Vtask_tb_mem_stage__DOT__check__274__cond;
    __Vtask_tb_mem_stage__DOT__check__274__cond = 0;
    std::string __Vtask_tb_mem_stage__DOT__check__274__msg;
    CData/*0:0*/ __Vtask_tb_mem_stage__DOT__check__275__cond;
    __Vtask_tb_mem_stage__DOT__check__275__cond = 0;
    std::string __Vtask_tb_mem_stage__DOT__check__275__msg;
    CData/*0:0*/ __Vtask_tb_mem_stage__DOT__check__276__cond;
    __Vtask_tb_mem_stage__DOT__check__276__cond = 0;
    std::string __Vtask_tb_mem_stage__DOT__check__276__msg;
    CData/*0:0*/ __Vtask_tb_mem_stage__DOT__check__277__cond;
    __Vtask_tb_mem_stage__DOT__check__277__cond = 0;
    std::string __Vtask_tb_mem_stage__DOT__check__277__msg;
    CData/*0:0*/ __Vtask_tb_mem_stage__DOT__check__278__cond;
    __Vtask_tb_mem_stage__DOT__check__278__cond = 0;
    std::string __Vtask_tb_mem_stage__DOT__check__278__msg;
    IData/*21:0*/ __Vtask_tb_mem_stage__DOT__mem_op__279__c;
    __Vtask_tb_mem_stage__DOT__mem_op__279__c = 0;
    IData/*31:0*/ __Vtask_tb_mem_stage__DOT__mem_op__279__va;
    __Vtask_tb_mem_stage__DOT__mem_op__279__va = 0;
    IData/*31:0*/ __Vtask_tb_mem_stage__DOT__mem_op__279__wd;
    __Vtask_tb_mem_stage__DOT__mem_op__279__wd = 0;
    IData/*31:0*/ __Vtask_tb_mem_stage__DOT__mem_op__279__extra_wait;
    __Vtask_tb_mem_stage__DOT__mem_op__279__extra_wait = 0;
    std::string __Vtask_tb_mem_stage__DOT__mem_op__279__tag;
    IData/*31:0*/ __Vtask_tb_mem_stage__DOT__mem_op__279__w0;
    __Vtask_tb_mem_stage__DOT__mem_op__279__w0 = 0;
    IData/*31:0*/ __Vtask_tb_mem_stage__DOT__mem_op__279__k0;
    __Vtask_tb_mem_stage__DOT__mem_op__279__k0 = 0;
    IData/*31:0*/ __Vtask_tb_mem_stage__DOT__mem_op__279__wait_left;
    __Vtask_tb_mem_stage__DOT__mem_op__279__wait_left = 0;
    IData/*31:0*/ __Vtask_tb_mem_stage__DOT__mem_op__279__a0;
    __Vtask_tb_mem_stage__DOT__mem_op__279__a0 = 0;
    CData/*0:0*/ __Vtask_tb_mem_stage__DOT__mem_op__279__seen_phys;
    __Vtask_tb_mem_stage__DOT__mem_op__279__seen_phys = 0;
    IData/*21:0*/ __Vfunc_tb_mem_stage__DOT__mk__280__Vfuncout;
    __Vfunc_tb_mem_stage__DOT__mk__280__Vfuncout = 0;
    CData/*0:0*/ __Vfunc_tb_mem_stage__DOT__mk__280__rd;
    __Vfunc_tb_mem_stage__DOT__mk__280__rd = 0;
    CData/*0:0*/ __Vfunc_tb_mem_stage__DOT__mk__280__wr;
    __Vfunc_tb_mem_stage__DOT__mk__280__wr = 0;
    CData/*1:0*/ __Vfunc_tb_mem_stage__DOT__mk__280__sz;
    __Vfunc_tb_mem_stage__DOT__mk__280__sz = 0;
    CData/*0:0*/ __Vfunc_tb_mem_stage__DOT__mk__280__uns;
    __Vfunc_tb_mem_stage__DOT__mk__280__uns = 0;
    IData/*21:0*/ __Vfunc_tb_mem_stage__DOT__mk__280__c;
    __Vfunc_tb_mem_stage__DOT__mk__280__c = 0;
    CData/*0:0*/ __Vtask_tb_mem_stage__DOT__check__281__cond;
    __Vtask_tb_mem_stage__DOT__check__281__cond = 0;
    std::string __Vtask_tb_mem_stage__DOT__check__281__msg;
    CData/*0:0*/ __Vtask_tb_mem_stage__DOT__check__282__cond;
    __Vtask_tb_mem_stage__DOT__check__282__cond = 0;
    std::string __Vtask_tb_mem_stage__DOT__check__282__msg;
    CData/*0:0*/ __Vtask_tb_mem_stage__DOT__check__283__cond;
    __Vtask_tb_mem_stage__DOT__check__283__cond = 0;
    std::string __Vtask_tb_mem_stage__DOT__check__283__msg;
    CData/*0:0*/ __Vtask_tb_mem_stage__DOT__check__284__cond;
    __Vtask_tb_mem_stage__DOT__check__284__cond = 0;
    std::string __Vtask_tb_mem_stage__DOT__check__284__msg;
    CData/*0:0*/ __Vtask_tb_mem_stage__DOT__check__285__cond;
    __Vtask_tb_mem_stage__DOT__check__285__cond = 0;
    std::string __Vtask_tb_mem_stage__DOT__check__285__msg;
    CData/*0:0*/ __Vtask_tb_mem_stage__DOT__check__286__cond;
    __Vtask_tb_mem_stage__DOT__check__286__cond = 0;
    std::string __Vtask_tb_mem_stage__DOT__check__286__msg;
    CData/*0:0*/ __Vtask_tb_mem_stage__DOT__check__287__cond;
    __Vtask_tb_mem_stage__DOT__check__287__cond = 0;
    std::string __Vtask_tb_mem_stage__DOT__check__287__msg;
    CData/*0:0*/ __Vtask_tb_mem_stage__DOT__check__288__cond;
    __Vtask_tb_mem_stage__DOT__check__288__cond = 0;
    std::string __Vtask_tb_mem_stage__DOT__check__288__msg;
    CData/*0:0*/ __Vtask_tb_mem_stage__DOT__check__289__cond;
    __Vtask_tb_mem_stage__DOT__check__289__cond = 0;
    std::string __Vtask_tb_mem_stage__DOT__check__289__msg;
    CData/*0:0*/ __Vtask_tb_mem_stage__DOT__check__290__cond;
    __Vtask_tb_mem_stage__DOT__check__290__cond = 0;
    std::string __Vtask_tb_mem_stage__DOT__check__290__msg;
    CData/*0:0*/ __Vtask_tb_mem_stage__DOT__check__291__cond;
    __Vtask_tb_mem_stage__DOT__check__291__cond = 0;
    std::string __Vtask_tb_mem_stage__DOT__check__291__msg;
    CData/*0:0*/ __Vtask_tb_mem_stage__DOT__check__292__cond;
    __Vtask_tb_mem_stage__DOT__check__292__cond = 0;
    std::string __Vtask_tb_mem_stage__DOT__check__292__msg;
    CData/*0:0*/ __Vtask_tb_mem_stage__DOT__check__293__cond;
    __Vtask_tb_mem_stage__DOT__check__293__cond = 0;
    std::string __Vtask_tb_mem_stage__DOT__check__293__msg;
    CData/*0:0*/ __Vtask_tb_mem_stage__DOT__check__294__cond;
    __Vtask_tb_mem_stage__DOT__check__294__cond = 0;
    std::string __Vtask_tb_mem_stage__DOT__check__294__msg;
    CData/*0:0*/ __Vtask_tb_mem_stage__DOT__check__295__cond;
    __Vtask_tb_mem_stage__DOT__check__295__cond = 0;
    std::string __Vtask_tb_mem_stage__DOT__check__295__msg;
    CData/*0:0*/ __Vtask_tb_mem_stage__DOT__check__296__cond;
    __Vtask_tb_mem_stage__DOT__check__296__cond = 0;
    std::string __Vtask_tb_mem_stage__DOT__check__296__msg;
    CData/*0:0*/ __Vtask_tb_mem_stage__DOT__check__297__cond;
    __Vtask_tb_mem_stage__DOT__check__297__cond = 0;
    std::string __Vtask_tb_mem_stage__DOT__check__297__msg;
    CData/*0:0*/ __Vtask_tb_mem_stage__DOT__check__298__cond;
    __Vtask_tb_mem_stage__DOT__check__298__cond = 0;
    std::string __Vtask_tb_mem_stage__DOT__check__298__msg;
    CData/*0:0*/ __Vtask_tb_mem_stage__DOT__check__299__cond;
    __Vtask_tb_mem_stage__DOT__check__299__cond = 0;
    std::string __Vtask_tb_mem_stage__DOT__check__299__msg;
    CData/*0:0*/ __Vtask_tb_mem_stage__DOT__check__300__cond;
    __Vtask_tb_mem_stage__DOT__check__300__cond = 0;
    std::string __Vtask_tb_mem_stage__DOT__check__300__msg;
    CData/*0:0*/ __Vtask_tb_mem_stage__DOT__check__301__cond;
    __Vtask_tb_mem_stage__DOT__check__301__cond = 0;
    std::string __Vtask_tb_mem_stage__DOT__check__301__msg;
    CData/*0:0*/ __Vtask_tb_mem_stage__DOT__check__302__cond;
    __Vtask_tb_mem_stage__DOT__check__302__cond = 0;
    std::string __Vtask_tb_mem_stage__DOT__check__302__msg;
    IData/*21:0*/ __Vfunc_tb_mem_stage__DOT__mk__303__Vfuncout;
    __Vfunc_tb_mem_stage__DOT__mk__303__Vfuncout = 0;
    CData/*0:0*/ __Vfunc_tb_mem_stage__DOT__mk__303__rd;
    __Vfunc_tb_mem_stage__DOT__mk__303__rd = 0;
    CData/*0:0*/ __Vfunc_tb_mem_stage__DOT__mk__303__wr;
    __Vfunc_tb_mem_stage__DOT__mk__303__wr = 0;
    CData/*1:0*/ __Vfunc_tb_mem_stage__DOT__mk__303__sz;
    __Vfunc_tb_mem_stage__DOT__mk__303__sz = 0;
    CData/*0:0*/ __Vfunc_tb_mem_stage__DOT__mk__303__uns;
    __Vfunc_tb_mem_stage__DOT__mk__303__uns = 0;
    IData/*21:0*/ __Vfunc_tb_mem_stage__DOT__mk__303__c;
    __Vfunc_tb_mem_stage__DOT__mk__303__c = 0;
    CData/*0:0*/ __Vtask_tb_mem_stage__DOT__check__304__cond;
    __Vtask_tb_mem_stage__DOT__check__304__cond = 0;
    std::string __Vtask_tb_mem_stage__DOT__check__304__msg;
    IData/*21:0*/ __Vtask_tb_mem_stage__DOT__mem_op__306__c;
    __Vtask_tb_mem_stage__DOT__mem_op__306__c = 0;
    IData/*31:0*/ __Vtask_tb_mem_stage__DOT__mem_op__306__va;
    __Vtask_tb_mem_stage__DOT__mem_op__306__va = 0;
    IData/*31:0*/ __Vtask_tb_mem_stage__DOT__mem_op__306__wd;
    __Vtask_tb_mem_stage__DOT__mem_op__306__wd = 0;
    IData/*31:0*/ __Vtask_tb_mem_stage__DOT__mem_op__306__extra_wait;
    __Vtask_tb_mem_stage__DOT__mem_op__306__extra_wait = 0;
    std::string __Vtask_tb_mem_stage__DOT__mem_op__306__tag;
    IData/*31:0*/ __Vtask_tb_mem_stage__DOT__mem_op__306__w0;
    __Vtask_tb_mem_stage__DOT__mem_op__306__w0 = 0;
    IData/*31:0*/ __Vtask_tb_mem_stage__DOT__mem_op__306__k0;
    __Vtask_tb_mem_stage__DOT__mem_op__306__k0 = 0;
    IData/*31:0*/ __Vtask_tb_mem_stage__DOT__mem_op__306__wait_left;
    __Vtask_tb_mem_stage__DOT__mem_op__306__wait_left = 0;
    IData/*31:0*/ __Vtask_tb_mem_stage__DOT__mem_op__306__a0;
    __Vtask_tb_mem_stage__DOT__mem_op__306__a0 = 0;
    CData/*0:0*/ __Vtask_tb_mem_stage__DOT__mem_op__306__seen_phys;
    __Vtask_tb_mem_stage__DOT__mem_op__306__seen_phys = 0;
    IData/*21:0*/ __Vfunc_tb_mem_stage__DOT__mk__307__Vfuncout;
    __Vfunc_tb_mem_stage__DOT__mk__307__Vfuncout = 0;
    CData/*0:0*/ __Vfunc_tb_mem_stage__DOT__mk__307__rd;
    __Vfunc_tb_mem_stage__DOT__mk__307__rd = 0;
    CData/*0:0*/ __Vfunc_tb_mem_stage__DOT__mk__307__wr;
    __Vfunc_tb_mem_stage__DOT__mk__307__wr = 0;
    CData/*1:0*/ __Vfunc_tb_mem_stage__DOT__mk__307__sz;
    __Vfunc_tb_mem_stage__DOT__mk__307__sz = 0;
    CData/*0:0*/ __Vfunc_tb_mem_stage__DOT__mk__307__uns;
    __Vfunc_tb_mem_stage__DOT__mk__307__uns = 0;
    IData/*21:0*/ __Vfunc_tb_mem_stage__DOT__mk__307__c;
    __Vfunc_tb_mem_stage__DOT__mk__307__c = 0;
    CData/*0:0*/ __Vtask_tb_mem_stage__DOT__check__308__cond;
    __Vtask_tb_mem_stage__DOT__check__308__cond = 0;
    std::string __Vtask_tb_mem_stage__DOT__check__308__msg;
    CData/*0:0*/ __Vtask_tb_mem_stage__DOT__check__309__cond;
    __Vtask_tb_mem_stage__DOT__check__309__cond = 0;
    std::string __Vtask_tb_mem_stage__DOT__check__309__msg;
    CData/*0:0*/ __Vtask_tb_mem_stage__DOT__check__310__cond;
    __Vtask_tb_mem_stage__DOT__check__310__cond = 0;
    std::string __Vtask_tb_mem_stage__DOT__check__310__msg;
    CData/*0:0*/ __Vtask_tb_mem_stage__DOT__check__311__cond;
    __Vtask_tb_mem_stage__DOT__check__311__cond = 0;
    std::string __Vtask_tb_mem_stage__DOT__check__311__msg;
    CData/*0:0*/ __Vtask_tb_mem_stage__DOT__check__312__cond;
    __Vtask_tb_mem_stage__DOT__check__312__cond = 0;
    std::string __Vtask_tb_mem_stage__DOT__check__312__msg;
    CData/*0:0*/ __Vtask_tb_mem_stage__DOT__check__313__cond;
    __Vtask_tb_mem_stage__DOT__check__313__cond = 0;
    std::string __Vtask_tb_mem_stage__DOT__check__313__msg;
    CData/*0:0*/ __Vtask_tb_mem_stage__DOT__check__314__cond;
    __Vtask_tb_mem_stage__DOT__check__314__cond = 0;
    std::string __Vtask_tb_mem_stage__DOT__check__314__msg;
    CData/*0:0*/ __Vtask_tb_mem_stage__DOT__check__315__cond;
    __Vtask_tb_mem_stage__DOT__check__315__cond = 0;
    std::string __Vtask_tb_mem_stage__DOT__check__315__msg;
    CData/*0:0*/ __Vtask_tb_mem_stage__DOT__check__316__cond;
    __Vtask_tb_mem_stage__DOT__check__316__cond = 0;
    std::string __Vtask_tb_mem_stage__DOT__check__316__msg;
    CData/*0:0*/ __Vtask_tb_mem_stage__DOT__check__317__cond;
    __Vtask_tb_mem_stage__DOT__check__317__cond = 0;
    std::string __Vtask_tb_mem_stage__DOT__check__317__msg;
    CData/*0:0*/ __Vtask_tb_mem_stage__DOT__check__318__cond;
    __Vtask_tb_mem_stage__DOT__check__318__cond = 0;
    std::string __Vtask_tb_mem_stage__DOT__check__318__msg;
    CData/*0:0*/ __Vtask_tb_mem_stage__DOT__check__319__cond;
    __Vtask_tb_mem_stage__DOT__check__319__cond = 0;
    std::string __Vtask_tb_mem_stage__DOT__check__319__msg;
    CData/*0:0*/ __Vtask_tb_mem_stage__DOT__check__320__cond;
    __Vtask_tb_mem_stage__DOT__check__320__cond = 0;
    std::string __Vtask_tb_mem_stage__DOT__check__320__msg;
    CData/*0:0*/ __Vtask_tb_mem_stage__DOT__check__321__cond;
    __Vtask_tb_mem_stage__DOT__check__321__cond = 0;
    std::string __Vtask_tb_mem_stage__DOT__check__321__msg;
    CData/*0:0*/ __Vtask_tb_mem_stage__DOT__check__322__cond;
    __Vtask_tb_mem_stage__DOT__check__322__cond = 0;
    std::string __Vtask_tb_mem_stage__DOT__check__322__msg;
    CData/*0:0*/ __Vtask_tb_mem_stage__DOT__check__323__cond;
    __Vtask_tb_mem_stage__DOT__check__323__cond = 0;
    std::string __Vtask_tb_mem_stage__DOT__check__323__msg;
    CData/*0:0*/ __Vtask_tb_mem_stage__DOT__check__324__cond;
    __Vtask_tb_mem_stage__DOT__check__324__cond = 0;
    std::string __Vtask_tb_mem_stage__DOT__check__324__msg;
    CData/*0:0*/ __Vtask_tb_mem_stage__DOT__check__325__cond;
    __Vtask_tb_mem_stage__DOT__check__325__cond = 0;
    std::string __Vtask_tb_mem_stage__DOT__check__325__msg;
    CData/*0:0*/ __Vtask_tb_mem_stage__DOT__check__326__cond;
    __Vtask_tb_mem_stage__DOT__check__326__cond = 0;
    std::string __Vtask_tb_mem_stage__DOT__check__326__msg;
    CData/*0:0*/ __Vtask_tb_mem_stage__DOT__check__327__cond;
    __Vtask_tb_mem_stage__DOT__check__327__cond = 0;
    std::string __Vtask_tb_mem_stage__DOT__check__327__msg;
    CData/*0:0*/ __Vtask_tb_mem_stage__DOT__check__328__cond;
    __Vtask_tb_mem_stage__DOT__check__328__cond = 0;
    std::string __Vtask_tb_mem_stage__DOT__check__328__msg;
    CData/*0:0*/ __Vtask_tb_mem_stage__DOT__check__329__cond;
    __Vtask_tb_mem_stage__DOT__check__329__cond = 0;
    std::string __Vtask_tb_mem_stage__DOT__check__329__msg;
    CData/*0:0*/ __Vtask_tb_mem_stage__DOT__check__330__cond;
    __Vtask_tb_mem_stage__DOT__check__330__cond = 0;
    std::string __Vtask_tb_mem_stage__DOT__check__330__msg;
    IData/*21:0*/ __Vtask_tb_mem_stage__DOT__mem_op__331__c;
    __Vtask_tb_mem_stage__DOT__mem_op__331__c = 0;
    IData/*31:0*/ __Vtask_tb_mem_stage__DOT__mem_op__331__va;
    __Vtask_tb_mem_stage__DOT__mem_op__331__va = 0;
    IData/*31:0*/ __Vtask_tb_mem_stage__DOT__mem_op__331__wd;
    __Vtask_tb_mem_stage__DOT__mem_op__331__wd = 0;
    IData/*31:0*/ __Vtask_tb_mem_stage__DOT__mem_op__331__extra_wait;
    __Vtask_tb_mem_stage__DOT__mem_op__331__extra_wait = 0;
    std::string __Vtask_tb_mem_stage__DOT__mem_op__331__tag;
    IData/*31:0*/ __Vtask_tb_mem_stage__DOT__mem_op__331__w0;
    __Vtask_tb_mem_stage__DOT__mem_op__331__w0 = 0;
    IData/*31:0*/ __Vtask_tb_mem_stage__DOT__mem_op__331__k0;
    __Vtask_tb_mem_stage__DOT__mem_op__331__k0 = 0;
    IData/*31:0*/ __Vtask_tb_mem_stage__DOT__mem_op__331__wait_left;
    __Vtask_tb_mem_stage__DOT__mem_op__331__wait_left = 0;
    IData/*31:0*/ __Vtask_tb_mem_stage__DOT__mem_op__331__a0;
    __Vtask_tb_mem_stage__DOT__mem_op__331__a0 = 0;
    CData/*0:0*/ __Vtask_tb_mem_stage__DOT__mem_op__331__seen_phys;
    __Vtask_tb_mem_stage__DOT__mem_op__331__seen_phys = 0;
    IData/*21:0*/ __Vfunc_tb_mem_stage__DOT__mk__332__Vfuncout;
    __Vfunc_tb_mem_stage__DOT__mk__332__Vfuncout = 0;
    CData/*0:0*/ __Vfunc_tb_mem_stage__DOT__mk__332__rd;
    __Vfunc_tb_mem_stage__DOT__mk__332__rd = 0;
    CData/*0:0*/ __Vfunc_tb_mem_stage__DOT__mk__332__wr;
    __Vfunc_tb_mem_stage__DOT__mk__332__wr = 0;
    CData/*1:0*/ __Vfunc_tb_mem_stage__DOT__mk__332__sz;
    __Vfunc_tb_mem_stage__DOT__mk__332__sz = 0;
    CData/*0:0*/ __Vfunc_tb_mem_stage__DOT__mk__332__uns;
    __Vfunc_tb_mem_stage__DOT__mk__332__uns = 0;
    IData/*21:0*/ __Vfunc_tb_mem_stage__DOT__mk__332__c;
    __Vfunc_tb_mem_stage__DOT__mk__332__c = 0;
    CData/*0:0*/ __Vtask_tb_mem_stage__DOT__check__333__cond;
    __Vtask_tb_mem_stage__DOT__check__333__cond = 0;
    std::string __Vtask_tb_mem_stage__DOT__check__333__msg;
    CData/*0:0*/ __Vtask_tb_mem_stage__DOT__check__334__cond;
    __Vtask_tb_mem_stage__DOT__check__334__cond = 0;
    std::string __Vtask_tb_mem_stage__DOT__check__334__msg;
    CData/*0:0*/ __Vtask_tb_mem_stage__DOT__check__335__cond;
    __Vtask_tb_mem_stage__DOT__check__335__cond = 0;
    std::string __Vtask_tb_mem_stage__DOT__check__335__msg;
    CData/*0:0*/ __Vtask_tb_mem_stage__DOT__check__336__cond;
    __Vtask_tb_mem_stage__DOT__check__336__cond = 0;
    std::string __Vtask_tb_mem_stage__DOT__check__336__msg;
    CData/*0:0*/ __Vtask_tb_mem_stage__DOT__check__337__cond;
    __Vtask_tb_mem_stage__DOT__check__337__cond = 0;
    std::string __Vtask_tb_mem_stage__DOT__check__337__msg;
    CData/*0:0*/ __Vtask_tb_mem_stage__DOT__check__338__cond;
    __Vtask_tb_mem_stage__DOT__check__338__cond = 0;
    std::string __Vtask_tb_mem_stage__DOT__check__338__msg;
    CData/*0:0*/ __Vtask_tb_mem_stage__DOT__check__339__cond;
    __Vtask_tb_mem_stage__DOT__check__339__cond = 0;
    std::string __Vtask_tb_mem_stage__DOT__check__339__msg;
    CData/*0:0*/ __Vtask_tb_mem_stage__DOT__check__340__cond;
    __Vtask_tb_mem_stage__DOT__check__340__cond = 0;
    std::string __Vtask_tb_mem_stage__DOT__check__340__msg;
    CData/*0:0*/ __Vtask_tb_mem_stage__DOT__check__341__cond;
    __Vtask_tb_mem_stage__DOT__check__341__cond = 0;
    std::string __Vtask_tb_mem_stage__DOT__check__341__msg;
    CData/*0:0*/ __Vtask_tb_mem_stage__DOT__check__342__cond;
    __Vtask_tb_mem_stage__DOT__check__342__cond = 0;
    std::string __Vtask_tb_mem_stage__DOT__check__342__msg;
    CData/*0:0*/ __Vtask_tb_mem_stage__DOT__check__343__cond;
    __Vtask_tb_mem_stage__DOT__check__343__cond = 0;
    std::string __Vtask_tb_mem_stage__DOT__check__343__msg;
    CData/*0:0*/ __Vtask_tb_mem_stage__DOT__check__344__cond;
    __Vtask_tb_mem_stage__DOT__check__344__cond = 0;
    std::string __Vtask_tb_mem_stage__DOT__check__344__msg;
    CData/*0:0*/ __Vtask_tb_mem_stage__DOT__check__345__cond;
    __Vtask_tb_mem_stage__DOT__check__345__cond = 0;
    std::string __Vtask_tb_mem_stage__DOT__check__345__msg;
    CData/*0:0*/ __Vtask_tb_mem_stage__DOT__check__346__cond;
    __Vtask_tb_mem_stage__DOT__check__346__cond = 0;
    std::string __Vtask_tb_mem_stage__DOT__check__346__msg;
    CData/*0:0*/ __Vtask_tb_mem_stage__DOT__check__347__cond;
    __Vtask_tb_mem_stage__DOT__check__347__cond = 0;
    std::string __Vtask_tb_mem_stage__DOT__check__347__msg;
    CData/*0:0*/ __Vtask_tb_mem_stage__DOT__check__348__cond;
    __Vtask_tb_mem_stage__DOT__check__348__cond = 0;
    std::string __Vtask_tb_mem_stage__DOT__check__348__msg;
    CData/*0:0*/ __Vtask_tb_mem_stage__DOT__check__349__cond;
    __Vtask_tb_mem_stage__DOT__check__349__cond = 0;
    std::string __Vtask_tb_mem_stage__DOT__check__349__msg;
    CData/*0:0*/ __Vtask_tb_mem_stage__DOT__check__350__cond;
    __Vtask_tb_mem_stage__DOT__check__350__cond = 0;
    std::string __Vtask_tb_mem_stage__DOT__check__350__msg;
    CData/*0:0*/ __Vtask_tb_mem_stage__DOT__check__351__cond;
    __Vtask_tb_mem_stage__DOT__check__351__cond = 0;
    std::string __Vtask_tb_mem_stage__DOT__check__351__msg;
    CData/*0:0*/ __Vtask_tb_mem_stage__DOT__check__352__cond;
    __Vtask_tb_mem_stage__DOT__check__352__cond = 0;
    std::string __Vtask_tb_mem_stage__DOT__check__352__msg;
    CData/*0:0*/ __Vtask_tb_mem_stage__DOT__check__353__cond;
    __Vtask_tb_mem_stage__DOT__check__353__cond = 0;
    std::string __Vtask_tb_mem_stage__DOT__check__353__msg;
    CData/*0:0*/ __Vtask_tb_mem_stage__DOT__check__354__cond;
    __Vtask_tb_mem_stage__DOT__check__354__cond = 0;
    std::string __Vtask_tb_mem_stage__DOT__check__354__msg;
    IData/*21:0*/ __Vtask_tb_mem_stage__DOT__mem_op__355__c;
    __Vtask_tb_mem_stage__DOT__mem_op__355__c = 0;
    IData/*31:0*/ __Vtask_tb_mem_stage__DOT__mem_op__355__va;
    __Vtask_tb_mem_stage__DOT__mem_op__355__va = 0;
    IData/*31:0*/ __Vtask_tb_mem_stage__DOT__mem_op__355__wd;
    __Vtask_tb_mem_stage__DOT__mem_op__355__wd = 0;
    IData/*31:0*/ __Vtask_tb_mem_stage__DOT__mem_op__355__extra_wait;
    __Vtask_tb_mem_stage__DOT__mem_op__355__extra_wait = 0;
    std::string __Vtask_tb_mem_stage__DOT__mem_op__355__tag;
    IData/*31:0*/ __Vtask_tb_mem_stage__DOT__mem_op__355__w0;
    __Vtask_tb_mem_stage__DOT__mem_op__355__w0 = 0;
    IData/*31:0*/ __Vtask_tb_mem_stage__DOT__mem_op__355__k0;
    __Vtask_tb_mem_stage__DOT__mem_op__355__k0 = 0;
    IData/*31:0*/ __Vtask_tb_mem_stage__DOT__mem_op__355__wait_left;
    __Vtask_tb_mem_stage__DOT__mem_op__355__wait_left = 0;
    IData/*31:0*/ __Vtask_tb_mem_stage__DOT__mem_op__355__a0;
    __Vtask_tb_mem_stage__DOT__mem_op__355__a0 = 0;
    CData/*0:0*/ __Vtask_tb_mem_stage__DOT__mem_op__355__seen_phys;
    __Vtask_tb_mem_stage__DOT__mem_op__355__seen_phys = 0;
    IData/*21:0*/ __Vfunc_tb_mem_stage__DOT__mk__356__Vfuncout;
    __Vfunc_tb_mem_stage__DOT__mk__356__Vfuncout = 0;
    CData/*0:0*/ __Vfunc_tb_mem_stage__DOT__mk__356__rd;
    __Vfunc_tb_mem_stage__DOT__mk__356__rd = 0;
    CData/*0:0*/ __Vfunc_tb_mem_stage__DOT__mk__356__wr;
    __Vfunc_tb_mem_stage__DOT__mk__356__wr = 0;
    CData/*1:0*/ __Vfunc_tb_mem_stage__DOT__mk__356__sz;
    __Vfunc_tb_mem_stage__DOT__mk__356__sz = 0;
    CData/*0:0*/ __Vfunc_tb_mem_stage__DOT__mk__356__uns;
    __Vfunc_tb_mem_stage__DOT__mk__356__uns = 0;
    IData/*21:0*/ __Vfunc_tb_mem_stage__DOT__mk__356__c;
    __Vfunc_tb_mem_stage__DOT__mk__356__c = 0;
    CData/*0:0*/ __Vtask_tb_mem_stage__DOT__check__357__cond;
    __Vtask_tb_mem_stage__DOT__check__357__cond = 0;
    std::string __Vtask_tb_mem_stage__DOT__check__357__msg;
    CData/*0:0*/ __Vtask_tb_mem_stage__DOT__check__358__cond;
    __Vtask_tb_mem_stage__DOT__check__358__cond = 0;
    std::string __Vtask_tb_mem_stage__DOT__check__358__msg;
    CData/*0:0*/ __Vtask_tb_mem_stage__DOT__check__359__cond;
    __Vtask_tb_mem_stage__DOT__check__359__cond = 0;
    std::string __Vtask_tb_mem_stage__DOT__check__359__msg;
    CData/*0:0*/ __Vtask_tb_mem_stage__DOT__check__360__cond;
    __Vtask_tb_mem_stage__DOT__check__360__cond = 0;
    std::string __Vtask_tb_mem_stage__DOT__check__360__msg;
    CData/*0:0*/ __Vtask_tb_mem_stage__DOT__check__361__cond;
    __Vtask_tb_mem_stage__DOT__check__361__cond = 0;
    std::string __Vtask_tb_mem_stage__DOT__check__361__msg;
    CData/*0:0*/ __Vtask_tb_mem_stage__DOT__check__362__cond;
    __Vtask_tb_mem_stage__DOT__check__362__cond = 0;
    std::string __Vtask_tb_mem_stage__DOT__check__362__msg;
    CData/*0:0*/ __Vtask_tb_mem_stage__DOT__check__363__cond;
    __Vtask_tb_mem_stage__DOT__check__363__cond = 0;
    std::string __Vtask_tb_mem_stage__DOT__check__363__msg;
    CData/*0:0*/ __Vtask_tb_mem_stage__DOT__check__364__cond;
    __Vtask_tb_mem_stage__DOT__check__364__cond = 0;
    std::string __Vtask_tb_mem_stage__DOT__check__364__msg;
    CData/*0:0*/ __Vtask_tb_mem_stage__DOT__check__365__cond;
    __Vtask_tb_mem_stage__DOT__check__365__cond = 0;
    std::string __Vtask_tb_mem_stage__DOT__check__365__msg;
    CData/*0:0*/ __Vtask_tb_mem_stage__DOT__check__366__cond;
    __Vtask_tb_mem_stage__DOT__check__366__cond = 0;
    std::string __Vtask_tb_mem_stage__DOT__check__366__msg;
    CData/*0:0*/ __Vtask_tb_mem_stage__DOT__check__367__cond;
    __Vtask_tb_mem_stage__DOT__check__367__cond = 0;
    std::string __Vtask_tb_mem_stage__DOT__check__367__msg;
    CData/*0:0*/ __Vtask_tb_mem_stage__DOT__check__368__cond;
    __Vtask_tb_mem_stage__DOT__check__368__cond = 0;
    std::string __Vtask_tb_mem_stage__DOT__check__368__msg;
    CData/*0:0*/ __Vtask_tb_mem_stage__DOT__check__369__cond;
    __Vtask_tb_mem_stage__DOT__check__369__cond = 0;
    std::string __Vtask_tb_mem_stage__DOT__check__369__msg;
    CData/*0:0*/ __Vtask_tb_mem_stage__DOT__check__370__cond;
    __Vtask_tb_mem_stage__DOT__check__370__cond = 0;
    std::string __Vtask_tb_mem_stage__DOT__check__370__msg;
    CData/*0:0*/ __Vtask_tb_mem_stage__DOT__check__371__cond;
    __Vtask_tb_mem_stage__DOT__check__371__cond = 0;
    std::string __Vtask_tb_mem_stage__DOT__check__371__msg;
    CData/*0:0*/ __Vtask_tb_mem_stage__DOT__check__372__cond;
    __Vtask_tb_mem_stage__DOT__check__372__cond = 0;
    std::string __Vtask_tb_mem_stage__DOT__check__372__msg;
    CData/*0:0*/ __Vtask_tb_mem_stage__DOT__check__373__cond;
    __Vtask_tb_mem_stage__DOT__check__373__cond = 0;
    std::string __Vtask_tb_mem_stage__DOT__check__373__msg;
    CData/*0:0*/ __Vtask_tb_mem_stage__DOT__check__374__cond;
    __Vtask_tb_mem_stage__DOT__check__374__cond = 0;
    std::string __Vtask_tb_mem_stage__DOT__check__374__msg;
    CData/*0:0*/ __Vtask_tb_mem_stage__DOT__check__375__cond;
    __Vtask_tb_mem_stage__DOT__check__375__cond = 0;
    std::string __Vtask_tb_mem_stage__DOT__check__375__msg;
    CData/*0:0*/ __Vtask_tb_mem_stage__DOT__check__376__cond;
    __Vtask_tb_mem_stage__DOT__check__376__cond = 0;
    std::string __Vtask_tb_mem_stage__DOT__check__376__msg;
    CData/*0:0*/ __Vtask_tb_mem_stage__DOT__check__377__cond;
    __Vtask_tb_mem_stage__DOT__check__377__cond = 0;
    std::string __Vtask_tb_mem_stage__DOT__check__377__msg;
    // Body
    co_await vlSelf->__VtrigSched_h3b727868__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_mem_stage.clk)", 
                                                       "tb/tb_mem_stage.sv", 
                                                       194);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h3b727868__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_mem_stage.clk)", 
                                                       "tb/tb_mem_stage.sv", 
                                                       194);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h3b727868__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_mem_stage.clk)", 
                                                       "tb/tb_mem_stage.sv", 
                                                       194);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_mem_stage__DOT__rst_n = 1U;
    co_await vlSelf->__VtrigSched_h3b727868__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_mem_stage.clk)", 
                                                       "tb/tb_mem_stage.sv", 
                                                       197);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    __Vtask_tb_mem_stage__DOT__map_page__0__p = 1U;
    __Vtask_tb_mem_stage__DOT__map_page__0__v = 0x10U;
    co_await vlSelf->__VtrigSched_h3b727868__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_mem_stage.clk)", 
                                                       "tb/tb_mem_stage.sv", 
                                                       70);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_mem_stage__DOT__map_we = 1U;
    vlSelf->tb_mem_stage__DOT__map_valid = 1U;
    vlSelf->tb_mem_stage__DOT__map_vpn = __Vtask_tb_mem_stage__DOT__map_page__0__v;
    vlSelf->tb_mem_stage__DOT__map_ppn = __Vtask_tb_mem_stage__DOT__map_page__0__p;
    co_await vlSelf->__VtrigSched_h3b727868__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_mem_stage.clk)", 
                                                       "tb/tb_mem_stage.sv", 
                                                       76);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_mem_stage__DOT__map_we = 0U;
    vlSelf->tb_mem_stage__DOT__map_valid = 0U;
    __Vtask_tb_mem_stage__DOT__map_page__1__p = 2U;
    __Vtask_tb_mem_stage__DOT__map_page__1__v = 0x11U;
    co_await vlSelf->__VtrigSched_h3b727868__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_mem_stage.clk)", 
                                                       "tb/tb_mem_stage.sv", 
                                                       70);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_mem_stage__DOT__map_we = 1U;
    vlSelf->tb_mem_stage__DOT__map_valid = 1U;
    vlSelf->tb_mem_stage__DOT__map_vpn = __Vtask_tb_mem_stage__DOT__map_page__1__v;
    vlSelf->tb_mem_stage__DOT__map_ppn = __Vtask_tb_mem_stage__DOT__map_page__1__p;
    co_await vlSelf->__VtrigSched_h3b727868__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_mem_stage.clk)", 
                                                       "tb/tb_mem_stage.sv", 
                                                       76);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_mem_stage__DOT__map_we = 0U;
    vlSelf->tb_mem_stage__DOT__map_valid = 0U;
    __Vtask_tb_mem_stage__DOT__mem_op__2__tag = std::string{"T1 store miss"};
    __Vtask_tb_mem_stage__DOT__mem_op__2__extra_wait = 0U;
    __Vtask_tb_mem_stage__DOT__mem_op__2__wd = 0xdeadbeefU;
    __Vtask_tb_mem_stage__DOT__mem_op__2__va = 0x10abcU;
    __Vfunc_tb_mem_stage__DOT__mk__3__uns = 0U;
    __Vfunc_tb_mem_stage__DOT__mk__3__sz = 2U;
    __Vfunc_tb_mem_stage__DOT__mk__3__wr = 1U;
    __Vfunc_tb_mem_stage__DOT__mk__3__rd = 0U;
    __Vfunc_tb_mem_stage__DOT__mk__3__c = 0U;
    __Vfunc_tb_mem_stage__DOT__mk__3__c = ((0x20ffffU 
                                            & __Vfunc_tb_mem_stage__DOT__mk__3__c) 
                                           | (((IData)(__Vfunc_tb_mem_stage__DOT__mk__3__rd) 
                                               << 0x14U) 
                                              | (((IData)(__Vfunc_tb_mem_stage__DOT__mk__3__wr) 
                                                  << 0x13U) 
                                                 | (((IData)(__Vfunc_tb_mem_stage__DOT__mk__3__sz) 
                                                     << 0x11U) 
                                                    | ((IData)(__Vfunc_tb_mem_stage__DOT__mk__3__uns) 
                                                       << 0x10U)))));
    __Vfunc_tb_mem_stage__DOT__mk__3__Vfuncout = __Vfunc_tb_mem_stage__DOT__mk__3__c;
    __Vtask_tb_mem_stage__DOT__mem_op__2__c = __Vfunc_tb_mem_stage__DOT__mk__3__Vfuncout;
    {
        __Vtask_tb_mem_stage__DOT__mem_op__2__w0 = vlSelf->tb_mem_stage__DOT__writes;
        __Vtask_tb_mem_stage__DOT__mem_op__2__k0 = vlSelf->tb_mem_stage__DOT__walks;
        __Vtask_tb_mem_stage__DOT__mem_op__2__wait_left 
            = __Vtask_tb_mem_stage__DOT__mem_op__2__extra_wait;
        __Vtask_tb_mem_stage__DOT__mem_op__2__a0 = 0U;
        __Vtask_tb_mem_stage__DOT__mem_op__2__seen_phys = 0U;
        vlSelf->tb_mem_stage__DOT__valid = 1U;
        vlSelf->tb_mem_stage__DOT__ctrl = __Vtask_tb_mem_stage__DOT__mem_op__2__c;
        vlSelf->tb_mem_stage__DOT__alu_result = __Vtask_tb_mem_stage__DOT__mem_op__2__va;
        vlSelf->tb_mem_stage__DOT__store_data = __Vtask_tb_mem_stage__DOT__mem_op__2__wd;
        vlSelf->tb_mem_stage__DOT__mem_wait = 0U;
        vlSelf->tb_mem_stage__DOT__stall_cycles = 0U;
        while (1U) {
            co_await vlSelf->__VdlySched.delay(0x3e8ULL, 
                                               nullptr, 
                                               "tb/tb_mem_stage.sv", 
                                               109);
            vlSelf->__Vm_traceActivity[2U] = 1U;
            if (((IData)(vlSelf->tb_mem_stage__DOT__phys_req_valid) 
                 & VL_LTS_III(32, 0U, __Vtask_tb_mem_stage__DOT__mem_op__2__wait_left))) {
                vlSelf->tb_mem_stage__DOT__mem_wait = 1U;
                __Vtask_tb_mem_stage__DOT__mem_op__2__wait_left 
                    = (__Vtask_tb_mem_stage__DOT__mem_op__2__wait_left 
                       - (IData)(1U));
                co_await vlSelf->__VdlySched.delay(0x3e8ULL, 
                                                   nullptr, 
                                                   "tb/tb_mem_stage.sv", 
                                                   114);
                vlSelf->__Vm_traceActivity[2U] = 1U;
            }
            if ((1U & (~ (IData)(vlSelf->tb_mem_stage__DOT__translation_done)))) {
                __Vtask_tb_mem_stage__DOT__check__4__msg 
                    = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_mem_stage__DOT__mem_op__2__tag, 
                                                        std::string{": phys_req_valid before translation done"}));
                __Vtask_tb_mem_stage__DOT__check__4__cond 
                    = (1U & (~ (IData)(vlSelf->tb_mem_stage__DOT__phys_req_valid)));
                if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_mem_stage__DOT__check__4__cond))))) {
                    vlSelf->tb_mem_stage__DOT__errors 
                        = ((IData)(1U) + vlSelf->tb_mem_stage__DOT__errors);
                    VL_WRITEF("FAIL: %@ (t=%0t)\n",
                              -1,&(__Vtask_tb_mem_stage__DOT__check__4__msg),
                              64,VL_TIME_UNITED_Q(1000),
                              -9);
                }
                __Vtask_tb_mem_stage__DOT__check__5__msg 
                    = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_mem_stage__DOT__mem_op__2__tag, 
                                                        std::string{": physical address driven before done"}));
                __Vtask_tb_mem_stage__DOT__check__5__cond 
                    = (0U == vlSelf->tb_mem_stage__DOT__dut__DOT__physical_addr);
                if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_mem_stage__DOT__check__5__cond))))) {
                    vlSelf->tb_mem_stage__DOT__errors 
                        = ((IData)(1U) + vlSelf->tb_mem_stage__DOT__errors);
                    VL_WRITEF("FAIL: %@ (t=%0t)\n",
                              -1,&(__Vtask_tb_mem_stage__DOT__check__5__msg),
                              64,VL_TIME_UNITED_Q(1000),
                              -9);
                }
                __Vtask_tb_mem_stage__DOT__check__6__msg 
                    = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_mem_stage__DOT__mem_op__2__tag, 
                                                        std::string{": must stall while translating"}));
                __Vtask_tb_mem_stage__DOT__check__6__cond 
                    = vlSelf->tb_mem_stage__DOT__mem_stall;
                if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_mem_stage__DOT__check__6__cond))))) {
                    vlSelf->tb_mem_stage__DOT__errors 
                        = ((IData)(1U) + vlSelf->tb_mem_stage__DOT__errors);
                    VL_WRITEF("FAIL: %@ (t=%0t)\n",
                              -1,&(__Vtask_tb_mem_stage__DOT__check__6__msg),
                              64,VL_TIME_UNITED_Q(1000),
                              -9);
                }
                __Vtask_tb_mem_stage__DOT__check__7__msg 
                    = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_mem_stage__DOT__mem_op__2__tag, 
                                                        std::string{": memory written before translation done"}));
                __Vtask_tb_mem_stage__DOT__check__7__cond 
                    = (vlSelf->tb_mem_stage__DOT__writes 
                       == __Vtask_tb_mem_stage__DOT__mem_op__2__w0);
                if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_mem_stage__DOT__check__7__cond))))) {
                    vlSelf->tb_mem_stage__DOT__errors 
                        = ((IData)(1U) + vlSelf->tb_mem_stage__DOT__errors);
                    VL_WRITEF("FAIL: %@ (t=%0t)\n",
                              -1,&(__Vtask_tb_mem_stage__DOT__check__7__msg),
                              64,VL_TIME_UNITED_Q(1000),
                              -9);
                }
            }
            if (vlSelf->tb_mem_stage__DOT__phys_req_valid) {
                __Vtask_tb_mem_stage__DOT__check__8__msg 
                    = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_mem_stage__DOT__mem_op__2__tag, 
                                                        std::string{": phys_req_we"}));
                __Vtask_tb_mem_stage__DOT__check__8__cond 
                    = ((IData)(vlSelf->tb_mem_stage__DOT__phys_req_we) 
                       == (1U & (__Vtask_tb_mem_stage__DOT__mem_op__2__c 
                                 >> 0x13U)));
                if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_mem_stage__DOT__check__8__cond))))) {
                    vlSelf->tb_mem_stage__DOT__errors 
                        = ((IData)(1U) + vlSelf->tb_mem_stage__DOT__errors);
                    VL_WRITEF("FAIL: %@ (t=%0t)\n",
                              -1,&(__Vtask_tb_mem_stage__DOT__check__8__msg),
                              64,VL_TIME_UNITED_Q(1000),
                              -9);
                }
                __Vtask_tb_mem_stage__DOT__check__9__msg 
                    = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_mem_stage__DOT__mem_op__2__tag, 
                                                        std::string{": store data not preserved"}));
                __Vtask_tb_mem_stage__DOT__check__9__cond 
                    = (vlSelf->tb_mem_stage__DOT__phys_wdata 
                       == __Vtask_tb_mem_stage__DOT__mem_op__2__wd);
                if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_mem_stage__DOT__check__9__cond))))) {
                    vlSelf->tb_mem_stage__DOT__errors 
                        = ((IData)(1U) + vlSelf->tb_mem_stage__DOT__errors);
                    VL_WRITEF("FAIL: %@ (t=%0t)\n",
                              -1,&(__Vtask_tb_mem_stage__DOT__check__9__msg),
                              64,VL_TIME_UNITED_Q(1000),
                              -9);
                }
                __Vtask_tb_mem_stage__DOT__check__10__msg 
                    = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_mem_stage__DOT__mem_op__2__tag, 
                                                        std::string{": size/byte-enables not preserved"}));
                __Vtask_tb_mem_stage__DOT__check__10__cond 
                    = ((IData)(vlSelf->tb_mem_stage__DOT__phys_size) 
                       == (3U & (__Vtask_tb_mem_stage__DOT__mem_op__2__c 
                                 >> 0x11U)));
                if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_mem_stage__DOT__check__10__cond))))) {
                    vlSelf->tb_mem_stage__DOT__errors 
                        = ((IData)(1U) + vlSelf->tb_mem_stage__DOT__errors);
                    VL_WRITEF("FAIL: %@ (t=%0t)\n",
                              -1,&(__Vtask_tb_mem_stage__DOT__check__10__msg),
                              64,VL_TIME_UNITED_Q(1000),
                              -9);
                }
                __Vtask_tb_mem_stage__DOT__check__11__msg 
                    = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_mem_stage__DOT__mem_op__2__tag, 
                                                        std::string{": unsigned flag"}));
                __Vtask_tb_mem_stage__DOT__check__11__cond 
                    = ((IData)(vlSelf->tb_mem_stage__DOT__phys_unsigned) 
                       == (1U & (__Vtask_tb_mem_stage__DOT__mem_op__2__c 
                                 >> 0x10U)));
                if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_mem_stage__DOT__check__11__cond))))) {
                    vlSelf->tb_mem_stage__DOT__errors 
                        = ((IData)(1U) + vlSelf->tb_mem_stage__DOT__errors);
                    VL_WRITEF("FAIL: %@ (t=%0t)\n",
                              -1,&(__Vtask_tb_mem_stage__DOT__check__11__msg),
                              64,VL_TIME_UNITED_Q(1000),
                              -9);
                }
                __Vtask_tb_mem_stage__DOT__check__12__msg 
                    = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_mem_stage__DOT__mem_op__2__tag, 
                                                        std::string{": page offset not preserved"}));
                __Vtask_tb_mem_stage__DOT__check__12__cond 
                    = ((0xfffU & vlSelf->tb_mem_stage__DOT__dut__DOT__physical_addr) 
                       == (0xfffU & __Vtask_tb_mem_stage__DOT__mem_op__2__va));
                if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_mem_stage__DOT__check__12__cond))))) {
                    vlSelf->tb_mem_stage__DOT__errors 
                        = ((IData)(1U) + vlSelf->tb_mem_stage__DOT__errors);
                    VL_WRITEF("FAIL: %@ (t=%0t)\n",
                              -1,&(__Vtask_tb_mem_stage__DOT__check__12__msg),
                              64,VL_TIME_UNITED_Q(1000),
                              -9);
                }
                if (__Vtask_tb_mem_stage__DOT__mem_op__2__seen_phys) {
                    __Vtask_tb_mem_stage__DOT__check__13__msg 
                        = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_mem_stage__DOT__mem_op__2__tag, 
                                                            std::string{": phys request not stable while waiting"}));
                    __Vtask_tb_mem_stage__DOT__check__13__cond 
                        = (vlSelf->tb_mem_stage__DOT__dut__DOT__physical_addr 
                           == __Vtask_tb_mem_stage__DOT__mem_op__2__a0);
                    if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_mem_stage__DOT__check__13__cond))))) {
                        vlSelf->tb_mem_stage__DOT__errors 
                            = ((IData)(1U) + vlSelf->tb_mem_stage__DOT__errors);
                        VL_WRITEF("FAIL: %@ (t=%0t)\n",
                                  -1,&(__Vtask_tb_mem_stage__DOT__check__13__msg),
                                  64,VL_TIME_UNITED_Q(1000),
                                  -9);
                    }
                }
                __Vtask_tb_mem_stage__DOT__mem_op__2__a0 
                    = vlSelf->tb_mem_stage__DOT__dut__DOT__physical_addr;
                __Vtask_tb_mem_stage__DOT__mem_op__2__seen_phys = 1U;
            }
            if ((((2U == (IData)(vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__state_q)) 
                  & (IData)(vlSelf->tb_mem_stage__DOT__dut__DOT__mem_req)) 
                 & (~ (IData)(vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_valid)))) {
                __Vtask_tb_mem_stage__DOT__check__14__msg 
                    = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_mem_stage__DOT__mem_op__2__tag, 
                                                        std::string{": fault must complete the request"}));
                __Vtask_tb_mem_stage__DOT__check__14__cond 
                    = vlSelf->tb_mem_stage__DOT__translation_done;
                if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_mem_stage__DOT__check__14__cond))))) {
                    vlSelf->tb_mem_stage__DOT__errors 
                        = ((IData)(1U) + vlSelf->tb_mem_stage__DOT__errors);
                    VL_WRITEF("FAIL: %@ (t=%0t)\n",
                              -1,&(__Vtask_tb_mem_stage__DOT__check__14__msg),
                              64,VL_TIME_UNITED_Q(1000),
                              -9);
                }
                __Vtask_tb_mem_stage__DOT__check__15__msg 
                    = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_mem_stage__DOT__mem_op__2__tag, 
                                                        std::string{": fault must not issue a memory request"}));
                __Vtask_tb_mem_stage__DOT__check__15__cond 
                    = (1U & (~ (IData)(vlSelf->tb_mem_stage__DOT__phys_req_valid)));
                if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_mem_stage__DOT__check__15__cond))))) {
                    vlSelf->tb_mem_stage__DOT__errors 
                        = ((IData)(1U) + vlSelf->tb_mem_stage__DOT__errors);
                    VL_WRITEF("FAIL: %@ (t=%0t)\n",
                              -1,&(__Vtask_tb_mem_stage__DOT__check__15__msg),
                              64,VL_TIME_UNITED_Q(1000),
                              -9);
                }
                __Vtask_tb_mem_stage__DOT__check__16__msg 
                    = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_mem_stage__DOT__mem_op__2__tag, 
                                                        std::string{": faulting load returned data"}));
                __Vtask_tb_mem_stage__DOT__check__16__cond 
                    = (0U == vlSelf->tb_mem_stage__DOT__mem_rdata);
                if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_mem_stage__DOT__check__16__cond))))) {
                    vlSelf->tb_mem_stage__DOT__errors 
                        = ((IData)(1U) + vlSelf->tb_mem_stage__DOT__errors);
                    VL_WRITEF("FAIL: %@ (t=%0t)\n",
                              -1,&(__Vtask_tb_mem_stage__DOT__check__16__msg),
                              64,VL_TIME_UNITED_Q(1000),
                              -9);
                }
                __Vtask_tb_mem_stage__DOT__check__17__msg 
                    = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_mem_stage__DOT__mem_op__2__tag, 
                                                        std::string{": faulting access has a physical address"}));
                __Vtask_tb_mem_stage__DOT__check__17__cond 
                    = (0U == vlSelf->tb_mem_stage__DOT__dut__DOT__physical_addr);
                if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_mem_stage__DOT__check__17__cond))))) {
                    vlSelf->tb_mem_stage__DOT__errors 
                        = ((IData)(1U) + vlSelf->tb_mem_stage__DOT__errors);
                    VL_WRITEF("FAIL: %@ (t=%0t)\n",
                              -1,&(__Vtask_tb_mem_stage__DOT__check__17__msg),
                              64,VL_TIME_UNITED_Q(1000),
                              -9);
                }
                __Vtask_tb_mem_stage__DOT__check__18__msg 
                    = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_mem_stage__DOT__mem_op__2__tag, 
                                                        std::string{": fault must not stall (even with mem_wait)"}));
                __Vtask_tb_mem_stage__DOT__check__18__cond 
                    = (1U & (~ (IData)(vlSelf->tb_mem_stage__DOT__mem_stall)));
                if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_mem_stage__DOT__check__18__cond))))) {
                    vlSelf->tb_mem_stage__DOT__errors 
                        = ((IData)(1U) + vlSelf->tb_mem_stage__DOT__errors);
                    VL_WRITEF("FAIL: %@ (t=%0t)\n",
                              -1,&(__Vtask_tb_mem_stage__DOT__check__18__msg),
                              64,VL_TIME_UNITED_Q(1000),
                              -9);
                }
            }
            if ((1U & (~ (IData)(vlSelf->tb_mem_stage__DOT__mem_stall)))) {
                vlSelf->tb_mem_stage__DOT__rd_val = vlSelf->tb_mem_stage__DOT__mem_rdata;
                vlSelf->tb_mem_stage__DOT__got_fault 
                    = (((2U == (IData)(vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__state_q)) 
                        & (IData)(vlSelf->tb_mem_stage__DOT__dut__DOT__mem_req)) 
                       & (~ (IData)(vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_valid)));
                co_await vlSelf->__VtrigSched_h3b727868__0.trigger(0U, 
                                                                   nullptr, 
                                                                   "@(negedge tb_mem_stage.clk)", 
                                                                   "tb/tb_mem_stage.sv", 
                                                                   167);
                vlSelf->__Vm_traceActivity[2U] = 1U;
                __Vtask_tb_mem_stage__DOT__check__19__msg 
                    = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_mem_stage__DOT__mem_op__2__tag, 
                                                        std::string{": store must be written exactly once"}));
                __Vtask_tb_mem_stage__DOT__check__19__cond 
                    = (1U & ((~ ((__Vtask_tb_mem_stage__DOT__mem_op__2__c 
                                  >> 0x13U) & (~ (IData)(vlSelf->tb_mem_stage__DOT__got_fault)))) 
                             | (vlSelf->tb_mem_stage__DOT__writes 
                                == ((IData)(1U) + __Vtask_tb_mem_stage__DOT__mem_op__2__w0))));
                if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_mem_stage__DOT__check__19__cond))))) {
                    vlSelf->tb_mem_stage__DOT__errors 
                        = ((IData)(1U) + vlSelf->tb_mem_stage__DOT__errors);
                    VL_WRITEF("FAIL: %@ (t=%0t)\n",
                              -1,&(__Vtask_tb_mem_stage__DOT__check__19__msg),
                              64,VL_TIME_UNITED_Q(1000),
                              -9);
                }
                __Vtask_tb_mem_stage__DOT__check__20__msg 
                    = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_mem_stage__DOT__mem_op__2__tag, 
                                                        std::string{": faulting store modified memory"}));
                __Vtask_tb_mem_stage__DOT__check__20__cond 
                    = (1U & ((~ ((__Vtask_tb_mem_stage__DOT__mem_op__2__c 
                                  >> 0x13U) & (IData)(vlSelf->tb_mem_stage__DOT__got_fault))) 
                             | (vlSelf->tb_mem_stage__DOT__writes 
                                == __Vtask_tb_mem_stage__DOT__mem_op__2__w0)));
                if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_mem_stage__DOT__check__20__cond))))) {
                    vlSelf->tb_mem_stage__DOT__errors 
                        = ((IData)(1U) + vlSelf->tb_mem_stage__DOT__errors);
                    VL_WRITEF("FAIL: %@ (t=%0t)\n",
                              -1,&(__Vtask_tb_mem_stage__DOT__check__20__msg),
                              64,VL_TIME_UNITED_Q(1000),
                              -9);
                }
                __Vtask_tb_mem_stage__DOT__check__21__msg 
                    = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_mem_stage__DOT__mem_op__2__tag, 
                                                        std::string{": load wrote memory"}));
                __Vtask_tb_mem_stage__DOT__check__21__cond 
                    = (1U & ((~ (__Vtask_tb_mem_stage__DOT__mem_op__2__c 
                                 >> 0x14U)) | (vlSelf->tb_mem_stage__DOT__writes 
                                               == __Vtask_tb_mem_stage__DOT__mem_op__2__w0)));
                if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_mem_stage__DOT__check__21__cond))))) {
                    vlSelf->tb_mem_stage__DOT__errors 
                        = ((IData)(1U) + vlSelf->tb_mem_stage__DOT__errors);
                    VL_WRITEF("FAIL: %@ (t=%0t)\n",
                              -1,&(__Vtask_tb_mem_stage__DOT__check__21__msg),
                              64,VL_TIME_UNITED_Q(1000),
                              -9);
                }
                __Vtask_tb_mem_stage__DOT__check__22__msg 
                    = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_mem_stage__DOT__mem_op__2__tag, 
                                                        std::string{": more than one walk for one request"}));
                __Vtask_tb_mem_stage__DOT__check__22__cond 
                    = VL_GTES_III(32, 1U, (vlSelf->tb_mem_stage__DOT__walks 
                                           - __Vtask_tb_mem_stage__DOT__mem_op__2__k0));
                if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_mem_stage__DOT__check__22__cond))))) {
                    vlSelf->tb_mem_stage__DOT__errors 
                        = ((IData)(1U) + vlSelf->tb_mem_stage__DOT__errors);
                    VL_WRITEF("FAIL: %@ (t=%0t)\n",
                              -1,&(__Vtask_tb_mem_stage__DOT__check__22__msg),
                              64,VL_TIME_UNITED_Q(1000),
                              -9);
                }
                vlSelf->tb_mem_stage__DOT__mem_wait = 0U;
                goto __Vlabel1;
            }
            vlSelf->tb_mem_stage__DOT__stall_cycles 
                = ((IData)(1U) + vlSelf->tb_mem_stage__DOT__stall_cycles);
            __Vtask_tb_mem_stage__DOT__check__23__msg 
                = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_mem_stage__DOT__mem_op__2__tag, 
                                                    std::string{": stuck"}));
            __Vtask_tb_mem_stage__DOT__check__23__cond 
                = VL_GTS_III(32, 0x3cU, vlSelf->tb_mem_stage__DOT__stall_cycles);
            if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_mem_stage__DOT__check__23__cond))))) {
                vlSelf->tb_mem_stage__DOT__errors = 
                    ((IData)(1U) + vlSelf->tb_mem_stage__DOT__errors);
                VL_WRITEF("FAIL: %@ (t=%0t)\n",-1,&(__Vtask_tb_mem_stage__DOT__check__23__msg),
                          64,VL_TIME_UNITED_Q(1000),
                          -9);
            }
            if (VL_LTES_III(32, 0x3cU, vlSelf->tb_mem_stage__DOT__stall_cycles)) {
                goto __Vlabel1;
            }
            co_await vlSelf->__VtrigSched_h3b727868__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(negedge tb_mem_stage.clk)", 
                                                               "tb/tb_mem_stage.sv", 
                                                               188);
            vlSelf->__Vm_traceActivity[2U] = 1U;
            vlSelf->tb_mem_stage__DOT__mem_wait = 0U;
        }
        __Vlabel1: ;
    }
    __Vtask_tb_mem_stage__DOT__check__24__msg = std::string{"T1 must stall during the page walk"};
    __Vtask_tb_mem_stage__DOT__check__24__cond = VL_LTES_III(32, 1U, vlSelf->tb_mem_stage__DOT__stall_cycles);
    if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_mem_stage__DOT__check__24__cond))))) {
        vlSelf->tb_mem_stage__DOT__errors = ((IData)(1U) 
                                             + vlSelf->tb_mem_stage__DOT__errors);
        VL_WRITEF("FAIL: %@ (t=%0t)\n",-1,&(__Vtask_tb_mem_stage__DOT__check__24__msg),
                  64,VL_TIME_UNITED_Q(1000),-9);
    }
    __Vtask_tb_mem_stage__DOT__check__25__msg = std::string{"T1 data not at PA 0x1ABC"};
    __Vtask_tb_mem_stage__DOT__check__25__cond = ((0xefU 
                                                   == 
                                                   vlSelf->tb_mem_stage__DOT__dut__DOT__backing_memory__DOT__dmem_inst__DOT__mem
                                                   [0x1abcU]) 
                                                  & (0xdeU 
                                                     == 
                                                     vlSelf->tb_mem_stage__DOT__dut__DOT__backing_memory__DOT__dmem_inst__DOT__mem
                                                     [0x1abfU]));
    if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_mem_stage__DOT__check__25__cond))))) {
        vlSelf->tb_mem_stage__DOT__errors = ((IData)(1U) 
                                             + vlSelf->tb_mem_stage__DOT__errors);
        VL_WRITEF("FAIL: %@ (t=%0t)\n",-1,&(__Vtask_tb_mem_stage__DOT__check__25__msg),
                  64,VL_TIME_UNITED_Q(1000),-9);
    }
    __Vtask_tb_mem_stage__DOT__check__26__msg = std::string{"T1 virtual address must NOT be used"};
    __Vtask_tb_mem_stage__DOT__check__26__cond = (0U 
                                                  == 
                                                  vlSelf->tb_mem_stage__DOT__dut__DOT__backing_memory__DOT__dmem_inst__DOT__mem
                                                  [0xabcU]);
    if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_mem_stage__DOT__check__26__cond))))) {
        vlSelf->tb_mem_stage__DOT__errors = ((IData)(1U) 
                                             + vlSelf->tb_mem_stage__DOT__errors);
        VL_WRITEF("FAIL: %@ (t=%0t)\n",-1,&(__Vtask_tb_mem_stage__DOT__check__26__msg),
                  64,VL_TIME_UNITED_Q(1000),-9);
    }
    __Vtask_tb_mem_stage__DOT__mem_op__27__tag = std::string{"T2 lw"};
    __Vtask_tb_mem_stage__DOT__mem_op__27__extra_wait = 0U;
    __Vtask_tb_mem_stage__DOT__mem_op__27__wd = 0U;
    __Vtask_tb_mem_stage__DOT__mem_op__27__va = 0x10abcU;
    __Vfunc_tb_mem_stage__DOT__mk__28__uns = 0U;
    __Vfunc_tb_mem_stage__DOT__mk__28__sz = 2U;
    __Vfunc_tb_mem_stage__DOT__mk__28__wr = 0U;
    __Vfunc_tb_mem_stage__DOT__mk__28__rd = 1U;
    __Vfunc_tb_mem_stage__DOT__mk__28__c = 0U;
    __Vfunc_tb_mem_stage__DOT__mk__28__c = ((0x20ffffU 
                                             & __Vfunc_tb_mem_stage__DOT__mk__28__c) 
                                            | (((IData)(__Vfunc_tb_mem_stage__DOT__mk__28__rd) 
                                                << 0x14U) 
                                               | (((IData)(__Vfunc_tb_mem_stage__DOT__mk__28__wr) 
                                                   << 0x13U) 
                                                  | (((IData)(__Vfunc_tb_mem_stage__DOT__mk__28__sz) 
                                                      << 0x11U) 
                                                     | ((IData)(__Vfunc_tb_mem_stage__DOT__mk__28__uns) 
                                                        << 0x10U)))));
    __Vfunc_tb_mem_stage__DOT__mk__28__Vfuncout = __Vfunc_tb_mem_stage__DOT__mk__28__c;
    __Vtask_tb_mem_stage__DOT__mem_op__27__c = __Vfunc_tb_mem_stage__DOT__mk__28__Vfuncout;
    {
        __Vtask_tb_mem_stage__DOT__mem_op__27__w0 = vlSelf->tb_mem_stage__DOT__writes;
        __Vtask_tb_mem_stage__DOT__mem_op__27__k0 = vlSelf->tb_mem_stage__DOT__walks;
        __Vtask_tb_mem_stage__DOT__mem_op__27__wait_left 
            = __Vtask_tb_mem_stage__DOT__mem_op__27__extra_wait;
        __Vtask_tb_mem_stage__DOT__mem_op__27__a0 = 0U;
        __Vtask_tb_mem_stage__DOT__mem_op__27__seen_phys = 0U;
        vlSelf->tb_mem_stage__DOT__valid = 1U;
        vlSelf->tb_mem_stage__DOT__ctrl = __Vtask_tb_mem_stage__DOT__mem_op__27__c;
        vlSelf->tb_mem_stage__DOT__alu_result = __Vtask_tb_mem_stage__DOT__mem_op__27__va;
        vlSelf->tb_mem_stage__DOT__store_data = __Vtask_tb_mem_stage__DOT__mem_op__27__wd;
        vlSelf->tb_mem_stage__DOT__mem_wait = 0U;
        vlSelf->tb_mem_stage__DOT__stall_cycles = 0U;
        while (1U) {
            co_await vlSelf->__VdlySched.delay(0x3e8ULL, 
                                               nullptr, 
                                               "tb/tb_mem_stage.sv", 
                                               109);
            vlSelf->__Vm_traceActivity[2U] = 1U;
            if (((IData)(vlSelf->tb_mem_stage__DOT__phys_req_valid) 
                 & VL_LTS_III(32, 0U, __Vtask_tb_mem_stage__DOT__mem_op__27__wait_left))) {
                vlSelf->tb_mem_stage__DOT__mem_wait = 1U;
                __Vtask_tb_mem_stage__DOT__mem_op__27__wait_left 
                    = (__Vtask_tb_mem_stage__DOT__mem_op__27__wait_left 
                       - (IData)(1U));
                co_await vlSelf->__VdlySched.delay(0x3e8ULL, 
                                                   nullptr, 
                                                   "tb/tb_mem_stage.sv", 
                                                   114);
                vlSelf->__Vm_traceActivity[2U] = 1U;
            }
            if ((1U & (~ (IData)(vlSelf->tb_mem_stage__DOT__translation_done)))) {
                __Vtask_tb_mem_stage__DOT__check__29__msg 
                    = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_mem_stage__DOT__mem_op__27__tag, 
                                                        std::string{": phys_req_valid before translation done"}));
                __Vtask_tb_mem_stage__DOT__check__29__cond 
                    = (1U & (~ (IData)(vlSelf->tb_mem_stage__DOT__phys_req_valid)));
                if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_mem_stage__DOT__check__29__cond))))) {
                    vlSelf->tb_mem_stage__DOT__errors 
                        = ((IData)(1U) + vlSelf->tb_mem_stage__DOT__errors);
                    VL_WRITEF("FAIL: %@ (t=%0t)\n",
                              -1,&(__Vtask_tb_mem_stage__DOT__check__29__msg),
                              64,VL_TIME_UNITED_Q(1000),
                              -9);
                }
                __Vtask_tb_mem_stage__DOT__check__30__msg 
                    = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_mem_stage__DOT__mem_op__27__tag, 
                                                        std::string{": physical address driven before done"}));
                __Vtask_tb_mem_stage__DOT__check__30__cond 
                    = (0U == vlSelf->tb_mem_stage__DOT__dut__DOT__physical_addr);
                if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_mem_stage__DOT__check__30__cond))))) {
                    vlSelf->tb_mem_stage__DOT__errors 
                        = ((IData)(1U) + vlSelf->tb_mem_stage__DOT__errors);
                    VL_WRITEF("FAIL: %@ (t=%0t)\n",
                              -1,&(__Vtask_tb_mem_stage__DOT__check__30__msg),
                              64,VL_TIME_UNITED_Q(1000),
                              -9);
                }
                __Vtask_tb_mem_stage__DOT__check__31__msg 
                    = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_mem_stage__DOT__mem_op__27__tag, 
                                                        std::string{": must stall while translating"}));
                __Vtask_tb_mem_stage__DOT__check__31__cond 
                    = vlSelf->tb_mem_stage__DOT__mem_stall;
                if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_mem_stage__DOT__check__31__cond))))) {
                    vlSelf->tb_mem_stage__DOT__errors 
                        = ((IData)(1U) + vlSelf->tb_mem_stage__DOT__errors);
                    VL_WRITEF("FAIL: %@ (t=%0t)\n",
                              -1,&(__Vtask_tb_mem_stage__DOT__check__31__msg),
                              64,VL_TIME_UNITED_Q(1000),
                              -9);
                }
                __Vtask_tb_mem_stage__DOT__check__32__msg 
                    = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_mem_stage__DOT__mem_op__27__tag, 
                                                        std::string{": memory written before translation done"}));
                __Vtask_tb_mem_stage__DOT__check__32__cond 
                    = (vlSelf->tb_mem_stage__DOT__writes 
                       == __Vtask_tb_mem_stage__DOT__mem_op__27__w0);
                if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_mem_stage__DOT__check__32__cond))))) {
                    vlSelf->tb_mem_stage__DOT__errors 
                        = ((IData)(1U) + vlSelf->tb_mem_stage__DOT__errors);
                    VL_WRITEF("FAIL: %@ (t=%0t)\n",
                              -1,&(__Vtask_tb_mem_stage__DOT__check__32__msg),
                              64,VL_TIME_UNITED_Q(1000),
                              -9);
                }
            }
            if (vlSelf->tb_mem_stage__DOT__phys_req_valid) {
                __Vtask_tb_mem_stage__DOT__check__33__msg 
                    = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_mem_stage__DOT__mem_op__27__tag, 
                                                        std::string{": phys_req_we"}));
                __Vtask_tb_mem_stage__DOT__check__33__cond 
                    = ((IData)(vlSelf->tb_mem_stage__DOT__phys_req_we) 
                       == (1U & (__Vtask_tb_mem_stage__DOT__mem_op__27__c 
                                 >> 0x13U)));
                if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_mem_stage__DOT__check__33__cond))))) {
                    vlSelf->tb_mem_stage__DOT__errors 
                        = ((IData)(1U) + vlSelf->tb_mem_stage__DOT__errors);
                    VL_WRITEF("FAIL: %@ (t=%0t)\n",
                              -1,&(__Vtask_tb_mem_stage__DOT__check__33__msg),
                              64,VL_TIME_UNITED_Q(1000),
                              -9);
                }
                __Vtask_tb_mem_stage__DOT__check__34__msg 
                    = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_mem_stage__DOT__mem_op__27__tag, 
                                                        std::string{": store data not preserved"}));
                __Vtask_tb_mem_stage__DOT__check__34__cond 
                    = (vlSelf->tb_mem_stage__DOT__phys_wdata 
                       == __Vtask_tb_mem_stage__DOT__mem_op__27__wd);
                if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_mem_stage__DOT__check__34__cond))))) {
                    vlSelf->tb_mem_stage__DOT__errors 
                        = ((IData)(1U) + vlSelf->tb_mem_stage__DOT__errors);
                    VL_WRITEF("FAIL: %@ (t=%0t)\n",
                              -1,&(__Vtask_tb_mem_stage__DOT__check__34__msg),
                              64,VL_TIME_UNITED_Q(1000),
                              -9);
                }
                __Vtask_tb_mem_stage__DOT__check__35__msg 
                    = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_mem_stage__DOT__mem_op__27__tag, 
                                                        std::string{": size/byte-enables not preserved"}));
                __Vtask_tb_mem_stage__DOT__check__35__cond 
                    = ((IData)(vlSelf->tb_mem_stage__DOT__phys_size) 
                       == (3U & (__Vtask_tb_mem_stage__DOT__mem_op__27__c 
                                 >> 0x11U)));
                if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_mem_stage__DOT__check__35__cond))))) {
                    vlSelf->tb_mem_stage__DOT__errors 
                        = ((IData)(1U) + vlSelf->tb_mem_stage__DOT__errors);
                    VL_WRITEF("FAIL: %@ (t=%0t)\n",
                              -1,&(__Vtask_tb_mem_stage__DOT__check__35__msg),
                              64,VL_TIME_UNITED_Q(1000),
                              -9);
                }
                __Vtask_tb_mem_stage__DOT__check__36__msg 
                    = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_mem_stage__DOT__mem_op__27__tag, 
                                                        std::string{": unsigned flag"}));
                __Vtask_tb_mem_stage__DOT__check__36__cond 
                    = ((IData)(vlSelf->tb_mem_stage__DOT__phys_unsigned) 
                       == (1U & (__Vtask_tb_mem_stage__DOT__mem_op__27__c 
                                 >> 0x10U)));
                if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_mem_stage__DOT__check__36__cond))))) {
                    vlSelf->tb_mem_stage__DOT__errors 
                        = ((IData)(1U) + vlSelf->tb_mem_stage__DOT__errors);
                    VL_WRITEF("FAIL: %@ (t=%0t)\n",
                              -1,&(__Vtask_tb_mem_stage__DOT__check__36__msg),
                              64,VL_TIME_UNITED_Q(1000),
                              -9);
                }
                __Vtask_tb_mem_stage__DOT__check__37__msg 
                    = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_mem_stage__DOT__mem_op__27__tag, 
                                                        std::string{": page offset not preserved"}));
                __Vtask_tb_mem_stage__DOT__check__37__cond 
                    = ((0xfffU & vlSelf->tb_mem_stage__DOT__dut__DOT__physical_addr) 
                       == (0xfffU & __Vtask_tb_mem_stage__DOT__mem_op__27__va));
                if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_mem_stage__DOT__check__37__cond))))) {
                    vlSelf->tb_mem_stage__DOT__errors 
                        = ((IData)(1U) + vlSelf->tb_mem_stage__DOT__errors);
                    VL_WRITEF("FAIL: %@ (t=%0t)\n",
                              -1,&(__Vtask_tb_mem_stage__DOT__check__37__msg),
                              64,VL_TIME_UNITED_Q(1000),
                              -9);
                }
                if (__Vtask_tb_mem_stage__DOT__mem_op__27__seen_phys) {
                    __Vtask_tb_mem_stage__DOT__check__38__msg 
                        = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_mem_stage__DOT__mem_op__27__tag, 
                                                            std::string{": phys request not stable while waiting"}));
                    __Vtask_tb_mem_stage__DOT__check__38__cond 
                        = (vlSelf->tb_mem_stage__DOT__dut__DOT__physical_addr 
                           == __Vtask_tb_mem_stage__DOT__mem_op__27__a0);
                    if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_mem_stage__DOT__check__38__cond))))) {
                        vlSelf->tb_mem_stage__DOT__errors 
                            = ((IData)(1U) + vlSelf->tb_mem_stage__DOT__errors);
                        VL_WRITEF("FAIL: %@ (t=%0t)\n",
                                  -1,&(__Vtask_tb_mem_stage__DOT__check__38__msg),
                                  64,VL_TIME_UNITED_Q(1000),
                                  -9);
                    }
                }
                __Vtask_tb_mem_stage__DOT__mem_op__27__a0 
                    = vlSelf->tb_mem_stage__DOT__dut__DOT__physical_addr;
                __Vtask_tb_mem_stage__DOT__mem_op__27__seen_phys = 1U;
            }
            if ((((2U == (IData)(vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__state_q)) 
                  & (IData)(vlSelf->tb_mem_stage__DOT__dut__DOT__mem_req)) 
                 & (~ (IData)(vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_valid)))) {
                __Vtask_tb_mem_stage__DOT__check__39__msg 
                    = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_mem_stage__DOT__mem_op__27__tag, 
                                                        std::string{": fault must complete the request"}));
                __Vtask_tb_mem_stage__DOT__check__39__cond 
                    = vlSelf->tb_mem_stage__DOT__translation_done;
                if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_mem_stage__DOT__check__39__cond))))) {
                    vlSelf->tb_mem_stage__DOT__errors 
                        = ((IData)(1U) + vlSelf->tb_mem_stage__DOT__errors);
                    VL_WRITEF("FAIL: %@ (t=%0t)\n",
                              -1,&(__Vtask_tb_mem_stage__DOT__check__39__msg),
                              64,VL_TIME_UNITED_Q(1000),
                              -9);
                }
                __Vtask_tb_mem_stage__DOT__check__40__msg 
                    = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_mem_stage__DOT__mem_op__27__tag, 
                                                        std::string{": fault must not issue a memory request"}));
                __Vtask_tb_mem_stage__DOT__check__40__cond 
                    = (1U & (~ (IData)(vlSelf->tb_mem_stage__DOT__phys_req_valid)));
                if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_mem_stage__DOT__check__40__cond))))) {
                    vlSelf->tb_mem_stage__DOT__errors 
                        = ((IData)(1U) + vlSelf->tb_mem_stage__DOT__errors);
                    VL_WRITEF("FAIL: %@ (t=%0t)\n",
                              -1,&(__Vtask_tb_mem_stage__DOT__check__40__msg),
                              64,VL_TIME_UNITED_Q(1000),
                              -9);
                }
                __Vtask_tb_mem_stage__DOT__check__41__msg 
                    = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_mem_stage__DOT__mem_op__27__tag, 
                                                        std::string{": faulting load returned data"}));
                __Vtask_tb_mem_stage__DOT__check__41__cond 
                    = (0U == vlSelf->tb_mem_stage__DOT__mem_rdata);
                if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_mem_stage__DOT__check__41__cond))))) {
                    vlSelf->tb_mem_stage__DOT__errors 
                        = ((IData)(1U) + vlSelf->tb_mem_stage__DOT__errors);
                    VL_WRITEF("FAIL: %@ (t=%0t)\n",
                              -1,&(__Vtask_tb_mem_stage__DOT__check__41__msg),
                              64,VL_TIME_UNITED_Q(1000),
                              -9);
                }
                __Vtask_tb_mem_stage__DOT__check__42__msg 
                    = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_mem_stage__DOT__mem_op__27__tag, 
                                                        std::string{": faulting access has a physical address"}));
                __Vtask_tb_mem_stage__DOT__check__42__cond 
                    = (0U == vlSelf->tb_mem_stage__DOT__dut__DOT__physical_addr);
                if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_mem_stage__DOT__check__42__cond))))) {
                    vlSelf->tb_mem_stage__DOT__errors 
                        = ((IData)(1U) + vlSelf->tb_mem_stage__DOT__errors);
                    VL_WRITEF("FAIL: %@ (t=%0t)\n",
                              -1,&(__Vtask_tb_mem_stage__DOT__check__42__msg),
                              64,VL_TIME_UNITED_Q(1000),
                              -9);
                }
                __Vtask_tb_mem_stage__DOT__check__43__msg 
                    = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_mem_stage__DOT__mem_op__27__tag, 
                                                        std::string{": fault must not stall (even with mem_wait)"}));
                __Vtask_tb_mem_stage__DOT__check__43__cond 
                    = (1U & (~ (IData)(vlSelf->tb_mem_stage__DOT__mem_stall)));
                if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_mem_stage__DOT__check__43__cond))))) {
                    vlSelf->tb_mem_stage__DOT__errors 
                        = ((IData)(1U) + vlSelf->tb_mem_stage__DOT__errors);
                    VL_WRITEF("FAIL: %@ (t=%0t)\n",
                              -1,&(__Vtask_tb_mem_stage__DOT__check__43__msg),
                              64,VL_TIME_UNITED_Q(1000),
                              -9);
                }
            }
            if ((1U & (~ (IData)(vlSelf->tb_mem_stage__DOT__mem_stall)))) {
                vlSelf->tb_mem_stage__DOT__rd_val = vlSelf->tb_mem_stage__DOT__mem_rdata;
                vlSelf->tb_mem_stage__DOT__got_fault 
                    = (((2U == (IData)(vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__state_q)) 
                        & (IData)(vlSelf->tb_mem_stage__DOT__dut__DOT__mem_req)) 
                       & (~ (IData)(vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_valid)));
                co_await vlSelf->__VtrigSched_h3b727868__0.trigger(0U, 
                                                                   nullptr, 
                                                                   "@(negedge tb_mem_stage.clk)", 
                                                                   "tb/tb_mem_stage.sv", 
                                                                   167);
                vlSelf->__Vm_traceActivity[2U] = 1U;
                __Vtask_tb_mem_stage__DOT__check__44__msg 
                    = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_mem_stage__DOT__mem_op__27__tag, 
                                                        std::string{": store must be written exactly once"}));
                __Vtask_tb_mem_stage__DOT__check__44__cond 
                    = (1U & ((~ ((__Vtask_tb_mem_stage__DOT__mem_op__27__c 
                                  >> 0x13U) & (~ (IData)(vlSelf->tb_mem_stage__DOT__got_fault)))) 
                             | (vlSelf->tb_mem_stage__DOT__writes 
                                == ((IData)(1U) + __Vtask_tb_mem_stage__DOT__mem_op__27__w0))));
                if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_mem_stage__DOT__check__44__cond))))) {
                    vlSelf->tb_mem_stage__DOT__errors 
                        = ((IData)(1U) + vlSelf->tb_mem_stage__DOT__errors);
                    VL_WRITEF("FAIL: %@ (t=%0t)\n",
                              -1,&(__Vtask_tb_mem_stage__DOT__check__44__msg),
                              64,VL_TIME_UNITED_Q(1000),
                              -9);
                }
                __Vtask_tb_mem_stage__DOT__check__45__msg 
                    = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_mem_stage__DOT__mem_op__27__tag, 
                                                        std::string{": faulting store modified memory"}));
                __Vtask_tb_mem_stage__DOT__check__45__cond 
                    = (1U & ((~ ((__Vtask_tb_mem_stage__DOT__mem_op__27__c 
                                  >> 0x13U) & (IData)(vlSelf->tb_mem_stage__DOT__got_fault))) 
                             | (vlSelf->tb_mem_stage__DOT__writes 
                                == __Vtask_tb_mem_stage__DOT__mem_op__27__w0)));
                if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_mem_stage__DOT__check__45__cond))))) {
                    vlSelf->tb_mem_stage__DOT__errors 
                        = ((IData)(1U) + vlSelf->tb_mem_stage__DOT__errors);
                    VL_WRITEF("FAIL: %@ (t=%0t)\n",
                              -1,&(__Vtask_tb_mem_stage__DOT__check__45__msg),
                              64,VL_TIME_UNITED_Q(1000),
                              -9);
                }
                __Vtask_tb_mem_stage__DOT__check__46__msg 
                    = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_mem_stage__DOT__mem_op__27__tag, 
                                                        std::string{": load wrote memory"}));
                __Vtask_tb_mem_stage__DOT__check__46__cond 
                    = (1U & ((~ (__Vtask_tb_mem_stage__DOT__mem_op__27__c 
                                 >> 0x14U)) | (vlSelf->tb_mem_stage__DOT__writes 
                                               == __Vtask_tb_mem_stage__DOT__mem_op__27__w0)));
                if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_mem_stage__DOT__check__46__cond))))) {
                    vlSelf->tb_mem_stage__DOT__errors 
                        = ((IData)(1U) + vlSelf->tb_mem_stage__DOT__errors);
                    VL_WRITEF("FAIL: %@ (t=%0t)\n",
                              -1,&(__Vtask_tb_mem_stage__DOT__check__46__msg),
                              64,VL_TIME_UNITED_Q(1000),
                              -9);
                }
                __Vtask_tb_mem_stage__DOT__check__47__msg 
                    = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_mem_stage__DOT__mem_op__27__tag, 
                                                        std::string{": more than one walk for one request"}));
                __Vtask_tb_mem_stage__DOT__check__47__cond 
                    = VL_GTES_III(32, 1U, (vlSelf->tb_mem_stage__DOT__walks 
                                           - __Vtask_tb_mem_stage__DOT__mem_op__27__k0));
                if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_mem_stage__DOT__check__47__cond))))) {
                    vlSelf->tb_mem_stage__DOT__errors 
                        = ((IData)(1U) + vlSelf->tb_mem_stage__DOT__errors);
                    VL_WRITEF("FAIL: %@ (t=%0t)\n",
                              -1,&(__Vtask_tb_mem_stage__DOT__check__47__msg),
                              64,VL_TIME_UNITED_Q(1000),
                              -9);
                }
                vlSelf->tb_mem_stage__DOT__mem_wait = 0U;
                goto __Vlabel2;
            }
            vlSelf->tb_mem_stage__DOT__stall_cycles 
                = ((IData)(1U) + vlSelf->tb_mem_stage__DOT__stall_cycles);
            __Vtask_tb_mem_stage__DOT__check__48__msg 
                = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_mem_stage__DOT__mem_op__27__tag, 
                                                    std::string{": stuck"}));
            __Vtask_tb_mem_stage__DOT__check__48__cond 
                = VL_GTS_III(32, 0x3cU, vlSelf->tb_mem_stage__DOT__stall_cycles);
            if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_mem_stage__DOT__check__48__cond))))) {
                vlSelf->tb_mem_stage__DOT__errors = 
                    ((IData)(1U) + vlSelf->tb_mem_stage__DOT__errors);
                VL_WRITEF("FAIL: %@ (t=%0t)\n",-1,&(__Vtask_tb_mem_stage__DOT__check__48__msg),
                          64,VL_TIME_UNITED_Q(1000),
                          -9);
            }
            if (VL_LTES_III(32, 0x3cU, vlSelf->tb_mem_stage__DOT__stall_cycles)) {
                goto __Vlabel2;
            }
            co_await vlSelf->__VtrigSched_h3b727868__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(negedge tb_mem_stage.clk)", 
                                                               "tb/tb_mem_stage.sv", 
                                                               188);
            vlSelf->__Vm_traceActivity[2U] = 1U;
            vlSelf->tb_mem_stage__DOT__mem_wait = 0U;
        }
        __Vlabel2: ;
    }
    __Vtask_tb_mem_stage__DOT__check__49__msg = std::string{"T2 lw hit/data"};
    __Vtask_tb_mem_stage__DOT__check__49__cond = ((1U 
                                                   == vlSelf->tb_mem_stage__DOT__stall_cycles) 
                                                  & (0xdeadbeefU 
                                                     == vlSelf->tb_mem_stage__DOT__rd_val));
    if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_mem_stage__DOT__check__49__cond))))) {
        vlSelf->tb_mem_stage__DOT__errors = ((IData)(1U) 
                                             + vlSelf->tb_mem_stage__DOT__errors);
        VL_WRITEF("FAIL: %@ (t=%0t)\n",-1,&(__Vtask_tb_mem_stage__DOT__check__49__msg),
                  64,VL_TIME_UNITED_Q(1000),-9);
    }
    __Vtask_tb_mem_stage__DOT__mem_op__50__tag = std::string{"T2 lb"};
    __Vtask_tb_mem_stage__DOT__mem_op__50__extra_wait = 0U;
    __Vtask_tb_mem_stage__DOT__mem_op__50__wd = 0U;
    __Vtask_tb_mem_stage__DOT__mem_op__50__va = 0x10abfU;
    __Vfunc_tb_mem_stage__DOT__mk__51__uns = 0U;
    __Vfunc_tb_mem_stage__DOT__mk__51__sz = 0U;
    __Vfunc_tb_mem_stage__DOT__mk__51__wr = 0U;
    __Vfunc_tb_mem_stage__DOT__mk__51__rd = 1U;
    __Vfunc_tb_mem_stage__DOT__mk__51__c = 0U;
    __Vfunc_tb_mem_stage__DOT__mk__51__c = ((0x20ffffU 
                                             & __Vfunc_tb_mem_stage__DOT__mk__51__c) 
                                            | (((IData)(__Vfunc_tb_mem_stage__DOT__mk__51__rd) 
                                                << 0x14U) 
                                               | (((IData)(__Vfunc_tb_mem_stage__DOT__mk__51__wr) 
                                                   << 0x13U) 
                                                  | (((IData)(__Vfunc_tb_mem_stage__DOT__mk__51__sz) 
                                                      << 0x11U) 
                                                     | ((IData)(__Vfunc_tb_mem_stage__DOT__mk__51__uns) 
                                                        << 0x10U)))));
    __Vfunc_tb_mem_stage__DOT__mk__51__Vfuncout = __Vfunc_tb_mem_stage__DOT__mk__51__c;
    __Vtask_tb_mem_stage__DOT__mem_op__50__c = __Vfunc_tb_mem_stage__DOT__mk__51__Vfuncout;
    {
        __Vtask_tb_mem_stage__DOT__mem_op__50__w0 = vlSelf->tb_mem_stage__DOT__writes;
        __Vtask_tb_mem_stage__DOT__mem_op__50__k0 = vlSelf->tb_mem_stage__DOT__walks;
        __Vtask_tb_mem_stage__DOT__mem_op__50__wait_left 
            = __Vtask_tb_mem_stage__DOT__mem_op__50__extra_wait;
        __Vtask_tb_mem_stage__DOT__mem_op__50__a0 = 0U;
        __Vtask_tb_mem_stage__DOT__mem_op__50__seen_phys = 0U;
        vlSelf->tb_mem_stage__DOT__valid = 1U;
        vlSelf->tb_mem_stage__DOT__ctrl = __Vtask_tb_mem_stage__DOT__mem_op__50__c;
        vlSelf->tb_mem_stage__DOT__alu_result = __Vtask_tb_mem_stage__DOT__mem_op__50__va;
        vlSelf->tb_mem_stage__DOT__store_data = __Vtask_tb_mem_stage__DOT__mem_op__50__wd;
        vlSelf->tb_mem_stage__DOT__mem_wait = 0U;
        vlSelf->tb_mem_stage__DOT__stall_cycles = 0U;
        while (1U) {
            co_await vlSelf->__VdlySched.delay(0x3e8ULL, 
                                               nullptr, 
                                               "tb/tb_mem_stage.sv", 
                                               109);
            vlSelf->__Vm_traceActivity[2U] = 1U;
            if (((IData)(vlSelf->tb_mem_stage__DOT__phys_req_valid) 
                 & VL_LTS_III(32, 0U, __Vtask_tb_mem_stage__DOT__mem_op__50__wait_left))) {
                vlSelf->tb_mem_stage__DOT__mem_wait = 1U;
                __Vtask_tb_mem_stage__DOT__mem_op__50__wait_left 
                    = (__Vtask_tb_mem_stage__DOT__mem_op__50__wait_left 
                       - (IData)(1U));
                co_await vlSelf->__VdlySched.delay(0x3e8ULL, 
                                                   nullptr, 
                                                   "tb/tb_mem_stage.sv", 
                                                   114);
                vlSelf->__Vm_traceActivity[2U] = 1U;
            }
            if ((1U & (~ (IData)(vlSelf->tb_mem_stage__DOT__translation_done)))) {
                __Vtask_tb_mem_stage__DOT__check__52__msg 
                    = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_mem_stage__DOT__mem_op__50__tag, 
                                                        std::string{": phys_req_valid before translation done"}));
                __Vtask_tb_mem_stage__DOT__check__52__cond 
                    = (1U & (~ (IData)(vlSelf->tb_mem_stage__DOT__phys_req_valid)));
                if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_mem_stage__DOT__check__52__cond))))) {
                    vlSelf->tb_mem_stage__DOT__errors 
                        = ((IData)(1U) + vlSelf->tb_mem_stage__DOT__errors);
                    VL_WRITEF("FAIL: %@ (t=%0t)\n",
                              -1,&(__Vtask_tb_mem_stage__DOT__check__52__msg),
                              64,VL_TIME_UNITED_Q(1000),
                              -9);
                }
                __Vtask_tb_mem_stage__DOT__check__53__msg 
                    = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_mem_stage__DOT__mem_op__50__tag, 
                                                        std::string{": physical address driven before done"}));
                __Vtask_tb_mem_stage__DOT__check__53__cond 
                    = (0U == vlSelf->tb_mem_stage__DOT__dut__DOT__physical_addr);
                if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_mem_stage__DOT__check__53__cond))))) {
                    vlSelf->tb_mem_stage__DOT__errors 
                        = ((IData)(1U) + vlSelf->tb_mem_stage__DOT__errors);
                    VL_WRITEF("FAIL: %@ (t=%0t)\n",
                              -1,&(__Vtask_tb_mem_stage__DOT__check__53__msg),
                              64,VL_TIME_UNITED_Q(1000),
                              -9);
                }
                __Vtask_tb_mem_stage__DOT__check__54__msg 
                    = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_mem_stage__DOT__mem_op__50__tag, 
                                                        std::string{": must stall while translating"}));
                __Vtask_tb_mem_stage__DOT__check__54__cond 
                    = vlSelf->tb_mem_stage__DOT__mem_stall;
                if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_mem_stage__DOT__check__54__cond))))) {
                    vlSelf->tb_mem_stage__DOT__errors 
                        = ((IData)(1U) + vlSelf->tb_mem_stage__DOT__errors);
                    VL_WRITEF("FAIL: %@ (t=%0t)\n",
                              -1,&(__Vtask_tb_mem_stage__DOT__check__54__msg),
                              64,VL_TIME_UNITED_Q(1000),
                              -9);
                }
                __Vtask_tb_mem_stage__DOT__check__55__msg 
                    = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_mem_stage__DOT__mem_op__50__tag, 
                                                        std::string{": memory written before translation done"}));
                __Vtask_tb_mem_stage__DOT__check__55__cond 
                    = (vlSelf->tb_mem_stage__DOT__writes 
                       == __Vtask_tb_mem_stage__DOT__mem_op__50__w0);
                if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_mem_stage__DOT__check__55__cond))))) {
                    vlSelf->tb_mem_stage__DOT__errors 
                        = ((IData)(1U) + vlSelf->tb_mem_stage__DOT__errors);
                    VL_WRITEF("FAIL: %@ (t=%0t)\n",
                              -1,&(__Vtask_tb_mem_stage__DOT__check__55__msg),
                              64,VL_TIME_UNITED_Q(1000),
                              -9);
                }
            }
            if (vlSelf->tb_mem_stage__DOT__phys_req_valid) {
                __Vtask_tb_mem_stage__DOT__check__56__msg 
                    = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_mem_stage__DOT__mem_op__50__tag, 
                                                        std::string{": phys_req_we"}));
                __Vtask_tb_mem_stage__DOT__check__56__cond 
                    = ((IData)(vlSelf->tb_mem_stage__DOT__phys_req_we) 
                       == (1U & (__Vtask_tb_mem_stage__DOT__mem_op__50__c 
                                 >> 0x13U)));
                if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_mem_stage__DOT__check__56__cond))))) {
                    vlSelf->tb_mem_stage__DOT__errors 
                        = ((IData)(1U) + vlSelf->tb_mem_stage__DOT__errors);
                    VL_WRITEF("FAIL: %@ (t=%0t)\n",
                              -1,&(__Vtask_tb_mem_stage__DOT__check__56__msg),
                              64,VL_TIME_UNITED_Q(1000),
                              -9);
                }
                __Vtask_tb_mem_stage__DOT__check__57__msg 
                    = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_mem_stage__DOT__mem_op__50__tag, 
                                                        std::string{": store data not preserved"}));
                __Vtask_tb_mem_stage__DOT__check__57__cond 
                    = (vlSelf->tb_mem_stage__DOT__phys_wdata 
                       == __Vtask_tb_mem_stage__DOT__mem_op__50__wd);
                if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_mem_stage__DOT__check__57__cond))))) {
                    vlSelf->tb_mem_stage__DOT__errors 
                        = ((IData)(1U) + vlSelf->tb_mem_stage__DOT__errors);
                    VL_WRITEF("FAIL: %@ (t=%0t)\n",
                              -1,&(__Vtask_tb_mem_stage__DOT__check__57__msg),
                              64,VL_TIME_UNITED_Q(1000),
                              -9);
                }
                __Vtask_tb_mem_stage__DOT__check__58__msg 
                    = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_mem_stage__DOT__mem_op__50__tag, 
                                                        std::string{": size/byte-enables not preserved"}));
                __Vtask_tb_mem_stage__DOT__check__58__cond 
                    = ((IData)(vlSelf->tb_mem_stage__DOT__phys_size) 
                       == (3U & (__Vtask_tb_mem_stage__DOT__mem_op__50__c 
                                 >> 0x11U)));
                if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_mem_stage__DOT__check__58__cond))))) {
                    vlSelf->tb_mem_stage__DOT__errors 
                        = ((IData)(1U) + vlSelf->tb_mem_stage__DOT__errors);
                    VL_WRITEF("FAIL: %@ (t=%0t)\n",
                              -1,&(__Vtask_tb_mem_stage__DOT__check__58__msg),
                              64,VL_TIME_UNITED_Q(1000),
                              -9);
                }
                __Vtask_tb_mem_stage__DOT__check__59__msg 
                    = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_mem_stage__DOT__mem_op__50__tag, 
                                                        std::string{": unsigned flag"}));
                __Vtask_tb_mem_stage__DOT__check__59__cond 
                    = ((IData)(vlSelf->tb_mem_stage__DOT__phys_unsigned) 
                       == (1U & (__Vtask_tb_mem_stage__DOT__mem_op__50__c 
                                 >> 0x10U)));
                if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_mem_stage__DOT__check__59__cond))))) {
                    vlSelf->tb_mem_stage__DOT__errors 
                        = ((IData)(1U) + vlSelf->tb_mem_stage__DOT__errors);
                    VL_WRITEF("FAIL: %@ (t=%0t)\n",
                              -1,&(__Vtask_tb_mem_stage__DOT__check__59__msg),
                              64,VL_TIME_UNITED_Q(1000),
                              -9);
                }
                __Vtask_tb_mem_stage__DOT__check__60__msg 
                    = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_mem_stage__DOT__mem_op__50__tag, 
                                                        std::string{": page offset not preserved"}));
                __Vtask_tb_mem_stage__DOT__check__60__cond 
                    = ((0xfffU & vlSelf->tb_mem_stage__DOT__dut__DOT__physical_addr) 
                       == (0xfffU & __Vtask_tb_mem_stage__DOT__mem_op__50__va));
                if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_mem_stage__DOT__check__60__cond))))) {
                    vlSelf->tb_mem_stage__DOT__errors 
                        = ((IData)(1U) + vlSelf->tb_mem_stage__DOT__errors);
                    VL_WRITEF("FAIL: %@ (t=%0t)\n",
                              -1,&(__Vtask_tb_mem_stage__DOT__check__60__msg),
                              64,VL_TIME_UNITED_Q(1000),
                              -9);
                }
                if (__Vtask_tb_mem_stage__DOT__mem_op__50__seen_phys) {
                    __Vtask_tb_mem_stage__DOT__check__61__msg 
                        = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_mem_stage__DOT__mem_op__50__tag, 
                                                            std::string{": phys request not stable while waiting"}));
                    __Vtask_tb_mem_stage__DOT__check__61__cond 
                        = (vlSelf->tb_mem_stage__DOT__dut__DOT__physical_addr 
                           == __Vtask_tb_mem_stage__DOT__mem_op__50__a0);
                    if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_mem_stage__DOT__check__61__cond))))) {
                        vlSelf->tb_mem_stage__DOT__errors 
                            = ((IData)(1U) + vlSelf->tb_mem_stage__DOT__errors);
                        VL_WRITEF("FAIL: %@ (t=%0t)\n",
                                  -1,&(__Vtask_tb_mem_stage__DOT__check__61__msg),
                                  64,VL_TIME_UNITED_Q(1000),
                                  -9);
                    }
                }
                __Vtask_tb_mem_stage__DOT__mem_op__50__a0 
                    = vlSelf->tb_mem_stage__DOT__dut__DOT__physical_addr;
                __Vtask_tb_mem_stage__DOT__mem_op__50__seen_phys = 1U;
            }
            if ((((2U == (IData)(vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__state_q)) 
                  & (IData)(vlSelf->tb_mem_stage__DOT__dut__DOT__mem_req)) 
                 & (~ (IData)(vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_valid)))) {
                __Vtask_tb_mem_stage__DOT__check__62__msg 
                    = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_mem_stage__DOT__mem_op__50__tag, 
                                                        std::string{": fault must complete the request"}));
                __Vtask_tb_mem_stage__DOT__check__62__cond 
                    = vlSelf->tb_mem_stage__DOT__translation_done;
                if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_mem_stage__DOT__check__62__cond))))) {
                    vlSelf->tb_mem_stage__DOT__errors 
                        = ((IData)(1U) + vlSelf->tb_mem_stage__DOT__errors);
                    VL_WRITEF("FAIL: %@ (t=%0t)\n",
                              -1,&(__Vtask_tb_mem_stage__DOT__check__62__msg),
                              64,VL_TIME_UNITED_Q(1000),
                              -9);
                }
                __Vtask_tb_mem_stage__DOT__check__63__msg 
                    = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_mem_stage__DOT__mem_op__50__tag, 
                                                        std::string{": fault must not issue a memory request"}));
                __Vtask_tb_mem_stage__DOT__check__63__cond 
                    = (1U & (~ (IData)(vlSelf->tb_mem_stage__DOT__phys_req_valid)));
                if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_mem_stage__DOT__check__63__cond))))) {
                    vlSelf->tb_mem_stage__DOT__errors 
                        = ((IData)(1U) + vlSelf->tb_mem_stage__DOT__errors);
                    VL_WRITEF("FAIL: %@ (t=%0t)\n",
                              -1,&(__Vtask_tb_mem_stage__DOT__check__63__msg),
                              64,VL_TIME_UNITED_Q(1000),
                              -9);
                }
                __Vtask_tb_mem_stage__DOT__check__64__msg 
                    = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_mem_stage__DOT__mem_op__50__tag, 
                                                        std::string{": faulting load returned data"}));
                __Vtask_tb_mem_stage__DOT__check__64__cond 
                    = (0U == vlSelf->tb_mem_stage__DOT__mem_rdata);
                if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_mem_stage__DOT__check__64__cond))))) {
                    vlSelf->tb_mem_stage__DOT__errors 
                        = ((IData)(1U) + vlSelf->tb_mem_stage__DOT__errors);
                    VL_WRITEF("FAIL: %@ (t=%0t)\n",
                              -1,&(__Vtask_tb_mem_stage__DOT__check__64__msg),
                              64,VL_TIME_UNITED_Q(1000),
                              -9);
                }
                __Vtask_tb_mem_stage__DOT__check__65__msg 
                    = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_mem_stage__DOT__mem_op__50__tag, 
                                                        std::string{": faulting access has a physical address"}));
                __Vtask_tb_mem_stage__DOT__check__65__cond 
                    = (0U == vlSelf->tb_mem_stage__DOT__dut__DOT__physical_addr);
                if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_mem_stage__DOT__check__65__cond))))) {
                    vlSelf->tb_mem_stage__DOT__errors 
                        = ((IData)(1U) + vlSelf->tb_mem_stage__DOT__errors);
                    VL_WRITEF("FAIL: %@ (t=%0t)\n",
                              -1,&(__Vtask_tb_mem_stage__DOT__check__65__msg),
                              64,VL_TIME_UNITED_Q(1000),
                              -9);
                }
                __Vtask_tb_mem_stage__DOT__check__66__msg 
                    = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_mem_stage__DOT__mem_op__50__tag, 
                                                        std::string{": fault must not stall (even with mem_wait)"}));
                __Vtask_tb_mem_stage__DOT__check__66__cond 
                    = (1U & (~ (IData)(vlSelf->tb_mem_stage__DOT__mem_stall)));
                if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_mem_stage__DOT__check__66__cond))))) {
                    vlSelf->tb_mem_stage__DOT__errors 
                        = ((IData)(1U) + vlSelf->tb_mem_stage__DOT__errors);
                    VL_WRITEF("FAIL: %@ (t=%0t)\n",
                              -1,&(__Vtask_tb_mem_stage__DOT__check__66__msg),
                              64,VL_TIME_UNITED_Q(1000),
                              -9);
                }
            }
            if ((1U & (~ (IData)(vlSelf->tb_mem_stage__DOT__mem_stall)))) {
                vlSelf->tb_mem_stage__DOT__rd_val = vlSelf->tb_mem_stage__DOT__mem_rdata;
                vlSelf->tb_mem_stage__DOT__got_fault 
                    = (((2U == (IData)(vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__state_q)) 
                        & (IData)(vlSelf->tb_mem_stage__DOT__dut__DOT__mem_req)) 
                       & (~ (IData)(vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_valid)));
                co_await vlSelf->__VtrigSched_h3b727868__0.trigger(0U, 
                                                                   nullptr, 
                                                                   "@(negedge tb_mem_stage.clk)", 
                                                                   "tb/tb_mem_stage.sv", 
                                                                   167);
                vlSelf->__Vm_traceActivity[2U] = 1U;
                __Vtask_tb_mem_stage__DOT__check__67__msg 
                    = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_mem_stage__DOT__mem_op__50__tag, 
                                                        std::string{": store must be written exactly once"}));
                __Vtask_tb_mem_stage__DOT__check__67__cond 
                    = (1U & ((~ ((__Vtask_tb_mem_stage__DOT__mem_op__50__c 
                                  >> 0x13U) & (~ (IData)(vlSelf->tb_mem_stage__DOT__got_fault)))) 
                             | (vlSelf->tb_mem_stage__DOT__writes 
                                == ((IData)(1U) + __Vtask_tb_mem_stage__DOT__mem_op__50__w0))));
                if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_mem_stage__DOT__check__67__cond))))) {
                    vlSelf->tb_mem_stage__DOT__errors 
                        = ((IData)(1U) + vlSelf->tb_mem_stage__DOT__errors);
                    VL_WRITEF("FAIL: %@ (t=%0t)\n",
                              -1,&(__Vtask_tb_mem_stage__DOT__check__67__msg),
                              64,VL_TIME_UNITED_Q(1000),
                              -9);
                }
                __Vtask_tb_mem_stage__DOT__check__68__msg 
                    = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_mem_stage__DOT__mem_op__50__tag, 
                                                        std::string{": faulting store modified memory"}));
                __Vtask_tb_mem_stage__DOT__check__68__cond 
                    = (1U & ((~ ((__Vtask_tb_mem_stage__DOT__mem_op__50__c 
                                  >> 0x13U) & (IData)(vlSelf->tb_mem_stage__DOT__got_fault))) 
                             | (vlSelf->tb_mem_stage__DOT__writes 
                                == __Vtask_tb_mem_stage__DOT__mem_op__50__w0)));
                if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_mem_stage__DOT__check__68__cond))))) {
                    vlSelf->tb_mem_stage__DOT__errors 
                        = ((IData)(1U) + vlSelf->tb_mem_stage__DOT__errors);
                    VL_WRITEF("FAIL: %@ (t=%0t)\n",
                              -1,&(__Vtask_tb_mem_stage__DOT__check__68__msg),
                              64,VL_TIME_UNITED_Q(1000),
                              -9);
                }
                __Vtask_tb_mem_stage__DOT__check__69__msg 
                    = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_mem_stage__DOT__mem_op__50__tag, 
                                                        std::string{": load wrote memory"}));
                __Vtask_tb_mem_stage__DOT__check__69__cond 
                    = (1U & ((~ (__Vtask_tb_mem_stage__DOT__mem_op__50__c 
                                 >> 0x14U)) | (vlSelf->tb_mem_stage__DOT__writes 
                                               == __Vtask_tb_mem_stage__DOT__mem_op__50__w0)));
                if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_mem_stage__DOT__check__69__cond))))) {
                    vlSelf->tb_mem_stage__DOT__errors 
                        = ((IData)(1U) + vlSelf->tb_mem_stage__DOT__errors);
                    VL_WRITEF("FAIL: %@ (t=%0t)\n",
                              -1,&(__Vtask_tb_mem_stage__DOT__check__69__msg),
                              64,VL_TIME_UNITED_Q(1000),
                              -9);
                }
                __Vtask_tb_mem_stage__DOT__check__70__msg 
                    = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_mem_stage__DOT__mem_op__50__tag, 
                                                        std::string{": more than one walk for one request"}));
                __Vtask_tb_mem_stage__DOT__check__70__cond 
                    = VL_GTES_III(32, 1U, (vlSelf->tb_mem_stage__DOT__walks 
                                           - __Vtask_tb_mem_stage__DOT__mem_op__50__k0));
                if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_mem_stage__DOT__check__70__cond))))) {
                    vlSelf->tb_mem_stage__DOT__errors 
                        = ((IData)(1U) + vlSelf->tb_mem_stage__DOT__errors);
                    VL_WRITEF("FAIL: %@ (t=%0t)\n",
                              -1,&(__Vtask_tb_mem_stage__DOT__check__70__msg),
                              64,VL_TIME_UNITED_Q(1000),
                              -9);
                }
                vlSelf->tb_mem_stage__DOT__mem_wait = 0U;
                goto __Vlabel3;
            }
            vlSelf->tb_mem_stage__DOT__stall_cycles 
                = ((IData)(1U) + vlSelf->tb_mem_stage__DOT__stall_cycles);
            __Vtask_tb_mem_stage__DOT__check__71__msg 
                = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_mem_stage__DOT__mem_op__50__tag, 
                                                    std::string{": stuck"}));
            __Vtask_tb_mem_stage__DOT__check__71__cond 
                = VL_GTS_III(32, 0x3cU, vlSelf->tb_mem_stage__DOT__stall_cycles);
            if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_mem_stage__DOT__check__71__cond))))) {
                vlSelf->tb_mem_stage__DOT__errors = 
                    ((IData)(1U) + vlSelf->tb_mem_stage__DOT__errors);
                VL_WRITEF("FAIL: %@ (t=%0t)\n",-1,&(__Vtask_tb_mem_stage__DOT__check__71__msg),
                          64,VL_TIME_UNITED_Q(1000),
                          -9);
            }
            if (VL_LTES_III(32, 0x3cU, vlSelf->tb_mem_stage__DOT__stall_cycles)) {
                goto __Vlabel3;
            }
            co_await vlSelf->__VtrigSched_h3b727868__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(negedge tb_mem_stage.clk)", 
                                                               "tb/tb_mem_stage.sv", 
                                                               188);
            vlSelf->__Vm_traceActivity[2U] = 1U;
            vlSelf->tb_mem_stage__DOT__mem_wait = 0U;
        }
        __Vlabel3: ;
    }
    __Vtask_tb_mem_stage__DOT__check__72__msg = std::string{"T2 lb sign-extended"};
    __Vtask_tb_mem_stage__DOT__check__72__cond = (0xffffffdeU 
                                                  == vlSelf->tb_mem_stage__DOT__rd_val);
    if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_mem_stage__DOT__check__72__cond))))) {
        vlSelf->tb_mem_stage__DOT__errors = ((IData)(1U) 
                                             + vlSelf->tb_mem_stage__DOT__errors);
        VL_WRITEF("FAIL: %@ (t=%0t)\n",-1,&(__Vtask_tb_mem_stage__DOT__check__72__msg),
                  64,VL_TIME_UNITED_Q(1000),-9);
    }
    __Vtask_tb_mem_stage__DOT__mem_op__73__tag = std::string{"T2 lbu"};
    __Vtask_tb_mem_stage__DOT__mem_op__73__extra_wait = 0U;
    __Vtask_tb_mem_stage__DOT__mem_op__73__wd = 0U;
    __Vtask_tb_mem_stage__DOT__mem_op__73__va = 0x10abfU;
    __Vfunc_tb_mem_stage__DOT__mk__74__uns = 1U;
    __Vfunc_tb_mem_stage__DOT__mk__74__sz = 0U;
    __Vfunc_tb_mem_stage__DOT__mk__74__wr = 0U;
    __Vfunc_tb_mem_stage__DOT__mk__74__rd = 1U;
    __Vfunc_tb_mem_stage__DOT__mk__74__c = 0U;
    __Vfunc_tb_mem_stage__DOT__mk__74__c = ((0x20ffffU 
                                             & __Vfunc_tb_mem_stage__DOT__mk__74__c) 
                                            | (((IData)(__Vfunc_tb_mem_stage__DOT__mk__74__rd) 
                                                << 0x14U) 
                                               | (((IData)(__Vfunc_tb_mem_stage__DOT__mk__74__wr) 
                                                   << 0x13U) 
                                                  | (((IData)(__Vfunc_tb_mem_stage__DOT__mk__74__sz) 
                                                      << 0x11U) 
                                                     | ((IData)(__Vfunc_tb_mem_stage__DOT__mk__74__uns) 
                                                        << 0x10U)))));
    __Vfunc_tb_mem_stage__DOT__mk__74__Vfuncout = __Vfunc_tb_mem_stage__DOT__mk__74__c;
    __Vtask_tb_mem_stage__DOT__mem_op__73__c = __Vfunc_tb_mem_stage__DOT__mk__74__Vfuncout;
    {
        __Vtask_tb_mem_stage__DOT__mem_op__73__w0 = vlSelf->tb_mem_stage__DOT__writes;
        __Vtask_tb_mem_stage__DOT__mem_op__73__k0 = vlSelf->tb_mem_stage__DOT__walks;
        __Vtask_tb_mem_stage__DOT__mem_op__73__wait_left 
            = __Vtask_tb_mem_stage__DOT__mem_op__73__extra_wait;
        __Vtask_tb_mem_stage__DOT__mem_op__73__a0 = 0U;
        __Vtask_tb_mem_stage__DOT__mem_op__73__seen_phys = 0U;
        vlSelf->tb_mem_stage__DOT__valid = 1U;
        vlSelf->tb_mem_stage__DOT__ctrl = __Vtask_tb_mem_stage__DOT__mem_op__73__c;
        vlSelf->tb_mem_stage__DOT__alu_result = __Vtask_tb_mem_stage__DOT__mem_op__73__va;
        vlSelf->tb_mem_stage__DOT__store_data = __Vtask_tb_mem_stage__DOT__mem_op__73__wd;
        vlSelf->tb_mem_stage__DOT__mem_wait = 0U;
        vlSelf->tb_mem_stage__DOT__stall_cycles = 0U;
        while (1U) {
            co_await vlSelf->__VdlySched.delay(0x3e8ULL, 
                                               nullptr, 
                                               "tb/tb_mem_stage.sv", 
                                               109);
            vlSelf->__Vm_traceActivity[2U] = 1U;
            if (((IData)(vlSelf->tb_mem_stage__DOT__phys_req_valid) 
                 & VL_LTS_III(32, 0U, __Vtask_tb_mem_stage__DOT__mem_op__73__wait_left))) {
                vlSelf->tb_mem_stage__DOT__mem_wait = 1U;
                __Vtask_tb_mem_stage__DOT__mem_op__73__wait_left 
                    = (__Vtask_tb_mem_stage__DOT__mem_op__73__wait_left 
                       - (IData)(1U));
                co_await vlSelf->__VdlySched.delay(0x3e8ULL, 
                                                   nullptr, 
                                                   "tb/tb_mem_stage.sv", 
                                                   114);
                vlSelf->__Vm_traceActivity[2U] = 1U;
            }
            if ((1U & (~ (IData)(vlSelf->tb_mem_stage__DOT__translation_done)))) {
                __Vtask_tb_mem_stage__DOT__check__75__msg 
                    = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_mem_stage__DOT__mem_op__73__tag, 
                                                        std::string{": phys_req_valid before translation done"}));
                __Vtask_tb_mem_stage__DOT__check__75__cond 
                    = (1U & (~ (IData)(vlSelf->tb_mem_stage__DOT__phys_req_valid)));
                if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_mem_stage__DOT__check__75__cond))))) {
                    vlSelf->tb_mem_stage__DOT__errors 
                        = ((IData)(1U) + vlSelf->tb_mem_stage__DOT__errors);
                    VL_WRITEF("FAIL: %@ (t=%0t)\n",
                              -1,&(__Vtask_tb_mem_stage__DOT__check__75__msg),
                              64,VL_TIME_UNITED_Q(1000),
                              -9);
                }
                __Vtask_tb_mem_stage__DOT__check__76__msg 
                    = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_mem_stage__DOT__mem_op__73__tag, 
                                                        std::string{": physical address driven before done"}));
                __Vtask_tb_mem_stage__DOT__check__76__cond 
                    = (0U == vlSelf->tb_mem_stage__DOT__dut__DOT__physical_addr);
                if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_mem_stage__DOT__check__76__cond))))) {
                    vlSelf->tb_mem_stage__DOT__errors 
                        = ((IData)(1U) + vlSelf->tb_mem_stage__DOT__errors);
                    VL_WRITEF("FAIL: %@ (t=%0t)\n",
                              -1,&(__Vtask_tb_mem_stage__DOT__check__76__msg),
                              64,VL_TIME_UNITED_Q(1000),
                              -9);
                }
                __Vtask_tb_mem_stage__DOT__check__77__msg 
                    = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_mem_stage__DOT__mem_op__73__tag, 
                                                        std::string{": must stall while translating"}));
                __Vtask_tb_mem_stage__DOT__check__77__cond 
                    = vlSelf->tb_mem_stage__DOT__mem_stall;
                if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_mem_stage__DOT__check__77__cond))))) {
                    vlSelf->tb_mem_stage__DOT__errors 
                        = ((IData)(1U) + vlSelf->tb_mem_stage__DOT__errors);
                    VL_WRITEF("FAIL: %@ (t=%0t)\n",
                              -1,&(__Vtask_tb_mem_stage__DOT__check__77__msg),
                              64,VL_TIME_UNITED_Q(1000),
                              -9);
                }
                __Vtask_tb_mem_stage__DOT__check__78__msg 
                    = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_mem_stage__DOT__mem_op__73__tag, 
                                                        std::string{": memory written before translation done"}));
                __Vtask_tb_mem_stage__DOT__check__78__cond 
                    = (vlSelf->tb_mem_stage__DOT__writes 
                       == __Vtask_tb_mem_stage__DOT__mem_op__73__w0);
                if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_mem_stage__DOT__check__78__cond))))) {
                    vlSelf->tb_mem_stage__DOT__errors 
                        = ((IData)(1U) + vlSelf->tb_mem_stage__DOT__errors);
                    VL_WRITEF("FAIL: %@ (t=%0t)\n",
                              -1,&(__Vtask_tb_mem_stage__DOT__check__78__msg),
                              64,VL_TIME_UNITED_Q(1000),
                              -9);
                }
            }
            if (vlSelf->tb_mem_stage__DOT__phys_req_valid) {
                __Vtask_tb_mem_stage__DOT__check__79__msg 
                    = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_mem_stage__DOT__mem_op__73__tag, 
                                                        std::string{": phys_req_we"}));
                __Vtask_tb_mem_stage__DOT__check__79__cond 
                    = ((IData)(vlSelf->tb_mem_stage__DOT__phys_req_we) 
                       == (1U & (__Vtask_tb_mem_stage__DOT__mem_op__73__c 
                                 >> 0x13U)));
                if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_mem_stage__DOT__check__79__cond))))) {
                    vlSelf->tb_mem_stage__DOT__errors 
                        = ((IData)(1U) + vlSelf->tb_mem_stage__DOT__errors);
                    VL_WRITEF("FAIL: %@ (t=%0t)\n",
                              -1,&(__Vtask_tb_mem_stage__DOT__check__79__msg),
                              64,VL_TIME_UNITED_Q(1000),
                              -9);
                }
                __Vtask_tb_mem_stage__DOT__check__80__msg 
                    = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_mem_stage__DOT__mem_op__73__tag, 
                                                        std::string{": store data not preserved"}));
                __Vtask_tb_mem_stage__DOT__check__80__cond 
                    = (vlSelf->tb_mem_stage__DOT__phys_wdata 
                       == __Vtask_tb_mem_stage__DOT__mem_op__73__wd);
                if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_mem_stage__DOT__check__80__cond))))) {
                    vlSelf->tb_mem_stage__DOT__errors 
                        = ((IData)(1U) + vlSelf->tb_mem_stage__DOT__errors);
                    VL_WRITEF("FAIL: %@ (t=%0t)\n",
                              -1,&(__Vtask_tb_mem_stage__DOT__check__80__msg),
                              64,VL_TIME_UNITED_Q(1000),
                              -9);
                }
                __Vtask_tb_mem_stage__DOT__check__81__msg 
                    = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_mem_stage__DOT__mem_op__73__tag, 
                                                        std::string{": size/byte-enables not preserved"}));
                __Vtask_tb_mem_stage__DOT__check__81__cond 
                    = ((IData)(vlSelf->tb_mem_stage__DOT__phys_size) 
                       == (3U & (__Vtask_tb_mem_stage__DOT__mem_op__73__c 
                                 >> 0x11U)));
                if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_mem_stage__DOT__check__81__cond))))) {
                    vlSelf->tb_mem_stage__DOT__errors 
                        = ((IData)(1U) + vlSelf->tb_mem_stage__DOT__errors);
                    VL_WRITEF("FAIL: %@ (t=%0t)\n",
                              -1,&(__Vtask_tb_mem_stage__DOT__check__81__msg),
                              64,VL_TIME_UNITED_Q(1000),
                              -9);
                }
                __Vtask_tb_mem_stage__DOT__check__82__msg 
                    = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_mem_stage__DOT__mem_op__73__tag, 
                                                        std::string{": unsigned flag"}));
                __Vtask_tb_mem_stage__DOT__check__82__cond 
                    = ((IData)(vlSelf->tb_mem_stage__DOT__phys_unsigned) 
                       == (1U & (__Vtask_tb_mem_stage__DOT__mem_op__73__c 
                                 >> 0x10U)));
                if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_mem_stage__DOT__check__82__cond))))) {
                    vlSelf->tb_mem_stage__DOT__errors 
                        = ((IData)(1U) + vlSelf->tb_mem_stage__DOT__errors);
                    VL_WRITEF("FAIL: %@ (t=%0t)\n",
                              -1,&(__Vtask_tb_mem_stage__DOT__check__82__msg),
                              64,VL_TIME_UNITED_Q(1000),
                              -9);
                }
                __Vtask_tb_mem_stage__DOT__check__83__msg 
                    = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_mem_stage__DOT__mem_op__73__tag, 
                                                        std::string{": page offset not preserved"}));
                __Vtask_tb_mem_stage__DOT__check__83__cond 
                    = ((0xfffU & vlSelf->tb_mem_stage__DOT__dut__DOT__physical_addr) 
                       == (0xfffU & __Vtask_tb_mem_stage__DOT__mem_op__73__va));
                if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_mem_stage__DOT__check__83__cond))))) {
                    vlSelf->tb_mem_stage__DOT__errors 
                        = ((IData)(1U) + vlSelf->tb_mem_stage__DOT__errors);
                    VL_WRITEF("FAIL: %@ (t=%0t)\n",
                              -1,&(__Vtask_tb_mem_stage__DOT__check__83__msg),
                              64,VL_TIME_UNITED_Q(1000),
                              -9);
                }
                if (__Vtask_tb_mem_stage__DOT__mem_op__73__seen_phys) {
                    __Vtask_tb_mem_stage__DOT__check__84__msg 
                        = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_mem_stage__DOT__mem_op__73__tag, 
                                                            std::string{": phys request not stable while waiting"}));
                    __Vtask_tb_mem_stage__DOT__check__84__cond 
                        = (vlSelf->tb_mem_stage__DOT__dut__DOT__physical_addr 
                           == __Vtask_tb_mem_stage__DOT__mem_op__73__a0);
                    if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_mem_stage__DOT__check__84__cond))))) {
                        vlSelf->tb_mem_stage__DOT__errors 
                            = ((IData)(1U) + vlSelf->tb_mem_stage__DOT__errors);
                        VL_WRITEF("FAIL: %@ (t=%0t)\n",
                                  -1,&(__Vtask_tb_mem_stage__DOT__check__84__msg),
                                  64,VL_TIME_UNITED_Q(1000),
                                  -9);
                    }
                }
                __Vtask_tb_mem_stage__DOT__mem_op__73__a0 
                    = vlSelf->tb_mem_stage__DOT__dut__DOT__physical_addr;
                __Vtask_tb_mem_stage__DOT__mem_op__73__seen_phys = 1U;
            }
            if ((((2U == (IData)(vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__state_q)) 
                  & (IData)(vlSelf->tb_mem_stage__DOT__dut__DOT__mem_req)) 
                 & (~ (IData)(vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_valid)))) {
                __Vtask_tb_mem_stage__DOT__check__85__msg 
                    = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_mem_stage__DOT__mem_op__73__tag, 
                                                        std::string{": fault must complete the request"}));
                __Vtask_tb_mem_stage__DOT__check__85__cond 
                    = vlSelf->tb_mem_stage__DOT__translation_done;
                if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_mem_stage__DOT__check__85__cond))))) {
                    vlSelf->tb_mem_stage__DOT__errors 
                        = ((IData)(1U) + vlSelf->tb_mem_stage__DOT__errors);
                    VL_WRITEF("FAIL: %@ (t=%0t)\n",
                              -1,&(__Vtask_tb_mem_stage__DOT__check__85__msg),
                              64,VL_TIME_UNITED_Q(1000),
                              -9);
                }
                __Vtask_tb_mem_stage__DOT__check__86__msg 
                    = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_mem_stage__DOT__mem_op__73__tag, 
                                                        std::string{": fault must not issue a memory request"}));
                __Vtask_tb_mem_stage__DOT__check__86__cond 
                    = (1U & (~ (IData)(vlSelf->tb_mem_stage__DOT__phys_req_valid)));
                if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_mem_stage__DOT__check__86__cond))))) {
                    vlSelf->tb_mem_stage__DOT__errors 
                        = ((IData)(1U) + vlSelf->tb_mem_stage__DOT__errors);
                    VL_WRITEF("FAIL: %@ (t=%0t)\n",
                              -1,&(__Vtask_tb_mem_stage__DOT__check__86__msg),
                              64,VL_TIME_UNITED_Q(1000),
                              -9);
                }
                __Vtask_tb_mem_stage__DOT__check__87__msg 
                    = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_mem_stage__DOT__mem_op__73__tag, 
                                                        std::string{": faulting load returned data"}));
                __Vtask_tb_mem_stage__DOT__check__87__cond 
                    = (0U == vlSelf->tb_mem_stage__DOT__mem_rdata);
                if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_mem_stage__DOT__check__87__cond))))) {
                    vlSelf->tb_mem_stage__DOT__errors 
                        = ((IData)(1U) + vlSelf->tb_mem_stage__DOT__errors);
                    VL_WRITEF("FAIL: %@ (t=%0t)\n",
                              -1,&(__Vtask_tb_mem_stage__DOT__check__87__msg),
                              64,VL_TIME_UNITED_Q(1000),
                              -9);
                }
                __Vtask_tb_mem_stage__DOT__check__88__msg 
                    = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_mem_stage__DOT__mem_op__73__tag, 
                                                        std::string{": faulting access has a physical address"}));
                __Vtask_tb_mem_stage__DOT__check__88__cond 
                    = (0U == vlSelf->tb_mem_stage__DOT__dut__DOT__physical_addr);
                if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_mem_stage__DOT__check__88__cond))))) {
                    vlSelf->tb_mem_stage__DOT__errors 
                        = ((IData)(1U) + vlSelf->tb_mem_stage__DOT__errors);
                    VL_WRITEF("FAIL: %@ (t=%0t)\n",
                              -1,&(__Vtask_tb_mem_stage__DOT__check__88__msg),
                              64,VL_TIME_UNITED_Q(1000),
                              -9);
                }
                __Vtask_tb_mem_stage__DOT__check__89__msg 
                    = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_mem_stage__DOT__mem_op__73__tag, 
                                                        std::string{": fault must not stall (even with mem_wait)"}));
                __Vtask_tb_mem_stage__DOT__check__89__cond 
                    = (1U & (~ (IData)(vlSelf->tb_mem_stage__DOT__mem_stall)));
                if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_mem_stage__DOT__check__89__cond))))) {
                    vlSelf->tb_mem_stage__DOT__errors 
                        = ((IData)(1U) + vlSelf->tb_mem_stage__DOT__errors);
                    VL_WRITEF("FAIL: %@ (t=%0t)\n",
                              -1,&(__Vtask_tb_mem_stage__DOT__check__89__msg),
                              64,VL_TIME_UNITED_Q(1000),
                              -9);
                }
            }
            if ((1U & (~ (IData)(vlSelf->tb_mem_stage__DOT__mem_stall)))) {
                vlSelf->tb_mem_stage__DOT__rd_val = vlSelf->tb_mem_stage__DOT__mem_rdata;
                vlSelf->tb_mem_stage__DOT__got_fault 
                    = (((2U == (IData)(vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__state_q)) 
                        & (IData)(vlSelf->tb_mem_stage__DOT__dut__DOT__mem_req)) 
                       & (~ (IData)(vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_valid)));
                co_await vlSelf->__VtrigSched_h3b727868__0.trigger(0U, 
                                                                   nullptr, 
                                                                   "@(negedge tb_mem_stage.clk)", 
                                                                   "tb/tb_mem_stage.sv", 
                                                                   167);
                vlSelf->__Vm_traceActivity[2U] = 1U;
                __Vtask_tb_mem_stage__DOT__check__90__msg 
                    = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_mem_stage__DOT__mem_op__73__tag, 
                                                        std::string{": store must be written exactly once"}));
                __Vtask_tb_mem_stage__DOT__check__90__cond 
                    = (1U & ((~ ((__Vtask_tb_mem_stage__DOT__mem_op__73__c 
                                  >> 0x13U) & (~ (IData)(vlSelf->tb_mem_stage__DOT__got_fault)))) 
                             | (vlSelf->tb_mem_stage__DOT__writes 
                                == ((IData)(1U) + __Vtask_tb_mem_stage__DOT__mem_op__73__w0))));
                if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_mem_stage__DOT__check__90__cond))))) {
                    vlSelf->tb_mem_stage__DOT__errors 
                        = ((IData)(1U) + vlSelf->tb_mem_stage__DOT__errors);
                    VL_WRITEF("FAIL: %@ (t=%0t)\n",
                              -1,&(__Vtask_tb_mem_stage__DOT__check__90__msg),
                              64,VL_TIME_UNITED_Q(1000),
                              -9);
                }
                __Vtask_tb_mem_stage__DOT__check__91__msg 
                    = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_mem_stage__DOT__mem_op__73__tag, 
                                                        std::string{": faulting store modified memory"}));
                __Vtask_tb_mem_stage__DOT__check__91__cond 
                    = (1U & ((~ ((__Vtask_tb_mem_stage__DOT__mem_op__73__c 
                                  >> 0x13U) & (IData)(vlSelf->tb_mem_stage__DOT__got_fault))) 
                             | (vlSelf->tb_mem_stage__DOT__writes 
                                == __Vtask_tb_mem_stage__DOT__mem_op__73__w0)));
                if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_mem_stage__DOT__check__91__cond))))) {
                    vlSelf->tb_mem_stage__DOT__errors 
                        = ((IData)(1U) + vlSelf->tb_mem_stage__DOT__errors);
                    VL_WRITEF("FAIL: %@ (t=%0t)\n",
                              -1,&(__Vtask_tb_mem_stage__DOT__check__91__msg),
                              64,VL_TIME_UNITED_Q(1000),
                              -9);
                }
                __Vtask_tb_mem_stage__DOT__check__92__msg 
                    = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_mem_stage__DOT__mem_op__73__tag, 
                                                        std::string{": load wrote memory"}));
                __Vtask_tb_mem_stage__DOT__check__92__cond 
                    = (1U & ((~ (__Vtask_tb_mem_stage__DOT__mem_op__73__c 
                                 >> 0x14U)) | (vlSelf->tb_mem_stage__DOT__writes 
                                               == __Vtask_tb_mem_stage__DOT__mem_op__73__w0)));
                if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_mem_stage__DOT__check__92__cond))))) {
                    vlSelf->tb_mem_stage__DOT__errors 
                        = ((IData)(1U) + vlSelf->tb_mem_stage__DOT__errors);
                    VL_WRITEF("FAIL: %@ (t=%0t)\n",
                              -1,&(__Vtask_tb_mem_stage__DOT__check__92__msg),
                              64,VL_TIME_UNITED_Q(1000),
                              -9);
                }
                __Vtask_tb_mem_stage__DOT__check__93__msg 
                    = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_mem_stage__DOT__mem_op__73__tag, 
                                                        std::string{": more than one walk for one request"}));
                __Vtask_tb_mem_stage__DOT__check__93__cond 
                    = VL_GTES_III(32, 1U, (vlSelf->tb_mem_stage__DOT__walks 
                                           - __Vtask_tb_mem_stage__DOT__mem_op__73__k0));
                if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_mem_stage__DOT__check__93__cond))))) {
                    vlSelf->tb_mem_stage__DOT__errors 
                        = ((IData)(1U) + vlSelf->tb_mem_stage__DOT__errors);
                    VL_WRITEF("FAIL: %@ (t=%0t)\n",
                              -1,&(__Vtask_tb_mem_stage__DOT__check__93__msg),
                              64,VL_TIME_UNITED_Q(1000),
                              -9);
                }
                vlSelf->tb_mem_stage__DOT__mem_wait = 0U;
                goto __Vlabel4;
            }
            vlSelf->tb_mem_stage__DOT__stall_cycles 
                = ((IData)(1U) + vlSelf->tb_mem_stage__DOT__stall_cycles);
            __Vtask_tb_mem_stage__DOT__check__94__msg 
                = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_mem_stage__DOT__mem_op__73__tag, 
                                                    std::string{": stuck"}));
            __Vtask_tb_mem_stage__DOT__check__94__cond 
                = VL_GTS_III(32, 0x3cU, vlSelf->tb_mem_stage__DOT__stall_cycles);
            if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_mem_stage__DOT__check__94__cond))))) {
                vlSelf->tb_mem_stage__DOT__errors = 
                    ((IData)(1U) + vlSelf->tb_mem_stage__DOT__errors);
                VL_WRITEF("FAIL: %@ (t=%0t)\n",-1,&(__Vtask_tb_mem_stage__DOT__check__94__msg),
                          64,VL_TIME_UNITED_Q(1000),
                          -9);
            }
            if (VL_LTES_III(32, 0x3cU, vlSelf->tb_mem_stage__DOT__stall_cycles)) {
                goto __Vlabel4;
            }
            co_await vlSelf->__VtrigSched_h3b727868__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(negedge tb_mem_stage.clk)", 
                                                               "tb/tb_mem_stage.sv", 
                                                               188);
            vlSelf->__Vm_traceActivity[2U] = 1U;
            vlSelf->tb_mem_stage__DOT__mem_wait = 0U;
        }
        __Vlabel4: ;
    }
    __Vtask_tb_mem_stage__DOT__check__95__msg = std::string{"T2 lbu"};
    __Vtask_tb_mem_stage__DOT__check__95__cond = (0xdeU 
                                                  == vlSelf->tb_mem_stage__DOT__rd_val);
    if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_mem_stage__DOT__check__95__cond))))) {
        vlSelf->tb_mem_stage__DOT__errors = ((IData)(1U) 
                                             + vlSelf->tb_mem_stage__DOT__errors);
        VL_WRITEF("FAIL: %@ (t=%0t)\n",-1,&(__Vtask_tb_mem_stage__DOT__check__95__msg),
                  64,VL_TIME_UNITED_Q(1000),-9);
    }
    __Vtask_tb_mem_stage__DOT__mem_op__96__tag = std::string{"T2 lh"};
    __Vtask_tb_mem_stage__DOT__mem_op__96__extra_wait = 0U;
    __Vtask_tb_mem_stage__DOT__mem_op__96__wd = 0U;
    __Vtask_tb_mem_stage__DOT__mem_op__96__va = 0x10abcU;
    __Vfunc_tb_mem_stage__DOT__mk__97__uns = 0U;
    __Vfunc_tb_mem_stage__DOT__mk__97__sz = 1U;
    __Vfunc_tb_mem_stage__DOT__mk__97__wr = 0U;
    __Vfunc_tb_mem_stage__DOT__mk__97__rd = 1U;
    __Vfunc_tb_mem_stage__DOT__mk__97__c = 0U;
    __Vfunc_tb_mem_stage__DOT__mk__97__c = ((0x20ffffU 
                                             & __Vfunc_tb_mem_stage__DOT__mk__97__c) 
                                            | (((IData)(__Vfunc_tb_mem_stage__DOT__mk__97__rd) 
                                                << 0x14U) 
                                               | (((IData)(__Vfunc_tb_mem_stage__DOT__mk__97__wr) 
                                                   << 0x13U) 
                                                  | (((IData)(__Vfunc_tb_mem_stage__DOT__mk__97__sz) 
                                                      << 0x11U) 
                                                     | ((IData)(__Vfunc_tb_mem_stage__DOT__mk__97__uns) 
                                                        << 0x10U)))));
    __Vfunc_tb_mem_stage__DOT__mk__97__Vfuncout = __Vfunc_tb_mem_stage__DOT__mk__97__c;
    __Vtask_tb_mem_stage__DOT__mem_op__96__c = __Vfunc_tb_mem_stage__DOT__mk__97__Vfuncout;
    {
        __Vtask_tb_mem_stage__DOT__mem_op__96__w0 = vlSelf->tb_mem_stage__DOT__writes;
        __Vtask_tb_mem_stage__DOT__mem_op__96__k0 = vlSelf->tb_mem_stage__DOT__walks;
        __Vtask_tb_mem_stage__DOT__mem_op__96__wait_left 
            = __Vtask_tb_mem_stage__DOT__mem_op__96__extra_wait;
        __Vtask_tb_mem_stage__DOT__mem_op__96__a0 = 0U;
        __Vtask_tb_mem_stage__DOT__mem_op__96__seen_phys = 0U;
        vlSelf->tb_mem_stage__DOT__valid = 1U;
        vlSelf->tb_mem_stage__DOT__ctrl = __Vtask_tb_mem_stage__DOT__mem_op__96__c;
        vlSelf->tb_mem_stage__DOT__alu_result = __Vtask_tb_mem_stage__DOT__mem_op__96__va;
        vlSelf->tb_mem_stage__DOT__store_data = __Vtask_tb_mem_stage__DOT__mem_op__96__wd;
        vlSelf->tb_mem_stage__DOT__mem_wait = 0U;
        vlSelf->tb_mem_stage__DOT__stall_cycles = 0U;
        while (1U) {
            co_await vlSelf->__VdlySched.delay(0x3e8ULL, 
                                               nullptr, 
                                               "tb/tb_mem_stage.sv", 
                                               109);
            vlSelf->__Vm_traceActivity[2U] = 1U;
            if (((IData)(vlSelf->tb_mem_stage__DOT__phys_req_valid) 
                 & VL_LTS_III(32, 0U, __Vtask_tb_mem_stage__DOT__mem_op__96__wait_left))) {
                vlSelf->tb_mem_stage__DOT__mem_wait = 1U;
                __Vtask_tb_mem_stage__DOT__mem_op__96__wait_left 
                    = (__Vtask_tb_mem_stage__DOT__mem_op__96__wait_left 
                       - (IData)(1U));
                co_await vlSelf->__VdlySched.delay(0x3e8ULL, 
                                                   nullptr, 
                                                   "tb/tb_mem_stage.sv", 
                                                   114);
                vlSelf->__Vm_traceActivity[2U] = 1U;
            }
            if ((1U & (~ (IData)(vlSelf->tb_mem_stage__DOT__translation_done)))) {
                __Vtask_tb_mem_stage__DOT__check__98__msg 
                    = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_mem_stage__DOT__mem_op__96__tag, 
                                                        std::string{": phys_req_valid before translation done"}));
                __Vtask_tb_mem_stage__DOT__check__98__cond 
                    = (1U & (~ (IData)(vlSelf->tb_mem_stage__DOT__phys_req_valid)));
                if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_mem_stage__DOT__check__98__cond))))) {
                    vlSelf->tb_mem_stage__DOT__errors 
                        = ((IData)(1U) + vlSelf->tb_mem_stage__DOT__errors);
                    VL_WRITEF("FAIL: %@ (t=%0t)\n",
                              -1,&(__Vtask_tb_mem_stage__DOT__check__98__msg),
                              64,VL_TIME_UNITED_Q(1000),
                              -9);
                }
                __Vtask_tb_mem_stage__DOT__check__99__msg 
                    = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_mem_stage__DOT__mem_op__96__tag, 
                                                        std::string{": physical address driven before done"}));
                __Vtask_tb_mem_stage__DOT__check__99__cond 
                    = (0U == vlSelf->tb_mem_stage__DOT__dut__DOT__physical_addr);
                if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_mem_stage__DOT__check__99__cond))))) {
                    vlSelf->tb_mem_stage__DOT__errors 
                        = ((IData)(1U) + vlSelf->tb_mem_stage__DOT__errors);
                    VL_WRITEF("FAIL: %@ (t=%0t)\n",
                              -1,&(__Vtask_tb_mem_stage__DOT__check__99__msg),
                              64,VL_TIME_UNITED_Q(1000),
                              -9);
                }
                __Vtask_tb_mem_stage__DOT__check__100__msg 
                    = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_mem_stage__DOT__mem_op__96__tag, 
                                                        std::string{": must stall while translating"}));
                __Vtask_tb_mem_stage__DOT__check__100__cond 
                    = vlSelf->tb_mem_stage__DOT__mem_stall;
                if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_mem_stage__DOT__check__100__cond))))) {
                    vlSelf->tb_mem_stage__DOT__errors 
                        = ((IData)(1U) + vlSelf->tb_mem_stage__DOT__errors);
                    VL_WRITEF("FAIL: %@ (t=%0t)\n",
                              -1,&(__Vtask_tb_mem_stage__DOT__check__100__msg),
                              64,VL_TIME_UNITED_Q(1000),
                              -9);
                }
                __Vtask_tb_mem_stage__DOT__check__101__msg 
                    = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_mem_stage__DOT__mem_op__96__tag, 
                                                        std::string{": memory written before translation done"}));
                __Vtask_tb_mem_stage__DOT__check__101__cond 
                    = (vlSelf->tb_mem_stage__DOT__writes 
                       == __Vtask_tb_mem_stage__DOT__mem_op__96__w0);
                if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_mem_stage__DOT__check__101__cond))))) {
                    vlSelf->tb_mem_stage__DOT__errors 
                        = ((IData)(1U) + vlSelf->tb_mem_stage__DOT__errors);
                    VL_WRITEF("FAIL: %@ (t=%0t)\n",
                              -1,&(__Vtask_tb_mem_stage__DOT__check__101__msg),
                              64,VL_TIME_UNITED_Q(1000),
                              -9);
                }
            }
            if (vlSelf->tb_mem_stage__DOT__phys_req_valid) {
                __Vtask_tb_mem_stage__DOT__check__102__msg 
                    = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_mem_stage__DOT__mem_op__96__tag, 
                                                        std::string{": phys_req_we"}));
                __Vtask_tb_mem_stage__DOT__check__102__cond 
                    = ((IData)(vlSelf->tb_mem_stage__DOT__phys_req_we) 
                       == (1U & (__Vtask_tb_mem_stage__DOT__mem_op__96__c 
                                 >> 0x13U)));
                if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_mem_stage__DOT__check__102__cond))))) {
                    vlSelf->tb_mem_stage__DOT__errors 
                        = ((IData)(1U) + vlSelf->tb_mem_stage__DOT__errors);
                    VL_WRITEF("FAIL: %@ (t=%0t)\n",
                              -1,&(__Vtask_tb_mem_stage__DOT__check__102__msg),
                              64,VL_TIME_UNITED_Q(1000),
                              -9);
                }
                __Vtask_tb_mem_stage__DOT__check__103__msg 
                    = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_mem_stage__DOT__mem_op__96__tag, 
                                                        std::string{": store data not preserved"}));
                __Vtask_tb_mem_stage__DOT__check__103__cond 
                    = (vlSelf->tb_mem_stage__DOT__phys_wdata 
                       == __Vtask_tb_mem_stage__DOT__mem_op__96__wd);
                if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_mem_stage__DOT__check__103__cond))))) {
                    vlSelf->tb_mem_stage__DOT__errors 
                        = ((IData)(1U) + vlSelf->tb_mem_stage__DOT__errors);
                    VL_WRITEF("FAIL: %@ (t=%0t)\n",
                              -1,&(__Vtask_tb_mem_stage__DOT__check__103__msg),
                              64,VL_TIME_UNITED_Q(1000),
                              -9);
                }
                __Vtask_tb_mem_stage__DOT__check__104__msg 
                    = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_mem_stage__DOT__mem_op__96__tag, 
                                                        std::string{": size/byte-enables not preserved"}));
                __Vtask_tb_mem_stage__DOT__check__104__cond 
                    = ((IData)(vlSelf->tb_mem_stage__DOT__phys_size) 
                       == (3U & (__Vtask_tb_mem_stage__DOT__mem_op__96__c 
                                 >> 0x11U)));
                if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_mem_stage__DOT__check__104__cond))))) {
                    vlSelf->tb_mem_stage__DOT__errors 
                        = ((IData)(1U) + vlSelf->tb_mem_stage__DOT__errors);
                    VL_WRITEF("FAIL: %@ (t=%0t)\n",
                              -1,&(__Vtask_tb_mem_stage__DOT__check__104__msg),
                              64,VL_TIME_UNITED_Q(1000),
                              -9);
                }
                __Vtask_tb_mem_stage__DOT__check__105__msg 
                    = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_mem_stage__DOT__mem_op__96__tag, 
                                                        std::string{": unsigned flag"}));
                __Vtask_tb_mem_stage__DOT__check__105__cond 
                    = ((IData)(vlSelf->tb_mem_stage__DOT__phys_unsigned) 
                       == (1U & (__Vtask_tb_mem_stage__DOT__mem_op__96__c 
                                 >> 0x10U)));
                if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_mem_stage__DOT__check__105__cond))))) {
                    vlSelf->tb_mem_stage__DOT__errors 
                        = ((IData)(1U) + vlSelf->tb_mem_stage__DOT__errors);
                    VL_WRITEF("FAIL: %@ (t=%0t)\n",
                              -1,&(__Vtask_tb_mem_stage__DOT__check__105__msg),
                              64,VL_TIME_UNITED_Q(1000),
                              -9);
                }
                __Vtask_tb_mem_stage__DOT__check__106__msg 
                    = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_mem_stage__DOT__mem_op__96__tag, 
                                                        std::string{": page offset not preserved"}));
                __Vtask_tb_mem_stage__DOT__check__106__cond 
                    = ((0xfffU & vlSelf->tb_mem_stage__DOT__dut__DOT__physical_addr) 
                       == (0xfffU & __Vtask_tb_mem_stage__DOT__mem_op__96__va));
                if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_mem_stage__DOT__check__106__cond))))) {
                    vlSelf->tb_mem_stage__DOT__errors 
                        = ((IData)(1U) + vlSelf->tb_mem_stage__DOT__errors);
                    VL_WRITEF("FAIL: %@ (t=%0t)\n",
                              -1,&(__Vtask_tb_mem_stage__DOT__check__106__msg),
                              64,VL_TIME_UNITED_Q(1000),
                              -9);
                }
                if (__Vtask_tb_mem_stage__DOT__mem_op__96__seen_phys) {
                    __Vtask_tb_mem_stage__DOT__check__107__msg 
                        = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_mem_stage__DOT__mem_op__96__tag, 
                                                            std::string{": phys request not stable while waiting"}));
                    __Vtask_tb_mem_stage__DOT__check__107__cond 
                        = (vlSelf->tb_mem_stage__DOT__dut__DOT__physical_addr 
                           == __Vtask_tb_mem_stage__DOT__mem_op__96__a0);
                    if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_mem_stage__DOT__check__107__cond))))) {
                        vlSelf->tb_mem_stage__DOT__errors 
                            = ((IData)(1U) + vlSelf->tb_mem_stage__DOT__errors);
                        VL_WRITEF("FAIL: %@ (t=%0t)\n",
                                  -1,&(__Vtask_tb_mem_stage__DOT__check__107__msg),
                                  64,VL_TIME_UNITED_Q(1000),
                                  -9);
                    }
                }
                __Vtask_tb_mem_stage__DOT__mem_op__96__a0 
                    = vlSelf->tb_mem_stage__DOT__dut__DOT__physical_addr;
                __Vtask_tb_mem_stage__DOT__mem_op__96__seen_phys = 1U;
            }
            if ((((2U == (IData)(vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__state_q)) 
                  & (IData)(vlSelf->tb_mem_stage__DOT__dut__DOT__mem_req)) 
                 & (~ (IData)(vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_valid)))) {
                __Vtask_tb_mem_stage__DOT__check__108__msg 
                    = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_mem_stage__DOT__mem_op__96__tag, 
                                                        std::string{": fault must complete the request"}));
                __Vtask_tb_mem_stage__DOT__check__108__cond 
                    = vlSelf->tb_mem_stage__DOT__translation_done;
                if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_mem_stage__DOT__check__108__cond))))) {
                    vlSelf->tb_mem_stage__DOT__errors 
                        = ((IData)(1U) + vlSelf->tb_mem_stage__DOT__errors);
                    VL_WRITEF("FAIL: %@ (t=%0t)\n",
                              -1,&(__Vtask_tb_mem_stage__DOT__check__108__msg),
                              64,VL_TIME_UNITED_Q(1000),
                              -9);
                }
                __Vtask_tb_mem_stage__DOT__check__109__msg 
                    = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_mem_stage__DOT__mem_op__96__tag, 
                                                        std::string{": fault must not issue a memory request"}));
                __Vtask_tb_mem_stage__DOT__check__109__cond 
                    = (1U & (~ (IData)(vlSelf->tb_mem_stage__DOT__phys_req_valid)));
                if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_mem_stage__DOT__check__109__cond))))) {
                    vlSelf->tb_mem_stage__DOT__errors 
                        = ((IData)(1U) + vlSelf->tb_mem_stage__DOT__errors);
                    VL_WRITEF("FAIL: %@ (t=%0t)\n",
                              -1,&(__Vtask_tb_mem_stage__DOT__check__109__msg),
                              64,VL_TIME_UNITED_Q(1000),
                              -9);
                }
                __Vtask_tb_mem_stage__DOT__check__110__msg 
                    = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_mem_stage__DOT__mem_op__96__tag, 
                                                        std::string{": faulting load returned data"}));
                __Vtask_tb_mem_stage__DOT__check__110__cond 
                    = (0U == vlSelf->tb_mem_stage__DOT__mem_rdata);
                if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_mem_stage__DOT__check__110__cond))))) {
                    vlSelf->tb_mem_stage__DOT__errors 
                        = ((IData)(1U) + vlSelf->tb_mem_stage__DOT__errors);
                    VL_WRITEF("FAIL: %@ (t=%0t)\n",
                              -1,&(__Vtask_tb_mem_stage__DOT__check__110__msg),
                              64,VL_TIME_UNITED_Q(1000),
                              -9);
                }
                __Vtask_tb_mem_stage__DOT__check__111__msg 
                    = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_mem_stage__DOT__mem_op__96__tag, 
                                                        std::string{": faulting access has a physical address"}));
                __Vtask_tb_mem_stage__DOT__check__111__cond 
                    = (0U == vlSelf->tb_mem_stage__DOT__dut__DOT__physical_addr);
                if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_mem_stage__DOT__check__111__cond))))) {
                    vlSelf->tb_mem_stage__DOT__errors 
                        = ((IData)(1U) + vlSelf->tb_mem_stage__DOT__errors);
                    VL_WRITEF("FAIL: %@ (t=%0t)\n",
                              -1,&(__Vtask_tb_mem_stage__DOT__check__111__msg),
                              64,VL_TIME_UNITED_Q(1000),
                              -9);
                }
                __Vtask_tb_mem_stage__DOT__check__112__msg 
                    = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_mem_stage__DOT__mem_op__96__tag, 
                                                        std::string{": fault must not stall (even with mem_wait)"}));
                __Vtask_tb_mem_stage__DOT__check__112__cond 
                    = (1U & (~ (IData)(vlSelf->tb_mem_stage__DOT__mem_stall)));
                if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_mem_stage__DOT__check__112__cond))))) {
                    vlSelf->tb_mem_stage__DOT__errors 
                        = ((IData)(1U) + vlSelf->tb_mem_stage__DOT__errors);
                    VL_WRITEF("FAIL: %@ (t=%0t)\n",
                              -1,&(__Vtask_tb_mem_stage__DOT__check__112__msg),
                              64,VL_TIME_UNITED_Q(1000),
                              -9);
                }
            }
            if ((1U & (~ (IData)(vlSelf->tb_mem_stage__DOT__mem_stall)))) {
                vlSelf->tb_mem_stage__DOT__rd_val = vlSelf->tb_mem_stage__DOT__mem_rdata;
                vlSelf->tb_mem_stage__DOT__got_fault 
                    = (((2U == (IData)(vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__state_q)) 
                        & (IData)(vlSelf->tb_mem_stage__DOT__dut__DOT__mem_req)) 
                       & (~ (IData)(vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_valid)));
                co_await vlSelf->__VtrigSched_h3b727868__0.trigger(0U, 
                                                                   nullptr, 
                                                                   "@(negedge tb_mem_stage.clk)", 
                                                                   "tb/tb_mem_stage.sv", 
                                                                   167);
                vlSelf->__Vm_traceActivity[2U] = 1U;
                __Vtask_tb_mem_stage__DOT__check__113__msg 
                    = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_mem_stage__DOT__mem_op__96__tag, 
                                                        std::string{": store must be written exactly once"}));
                __Vtask_tb_mem_stage__DOT__check__113__cond 
                    = (1U & ((~ ((__Vtask_tb_mem_stage__DOT__mem_op__96__c 
                                  >> 0x13U) & (~ (IData)(vlSelf->tb_mem_stage__DOT__got_fault)))) 
                             | (vlSelf->tb_mem_stage__DOT__writes 
                                == ((IData)(1U) + __Vtask_tb_mem_stage__DOT__mem_op__96__w0))));
                if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_mem_stage__DOT__check__113__cond))))) {
                    vlSelf->tb_mem_stage__DOT__errors 
                        = ((IData)(1U) + vlSelf->tb_mem_stage__DOT__errors);
                    VL_WRITEF("FAIL: %@ (t=%0t)\n",
                              -1,&(__Vtask_tb_mem_stage__DOT__check__113__msg),
                              64,VL_TIME_UNITED_Q(1000),
                              -9);
                }
                __Vtask_tb_mem_stage__DOT__check__114__msg 
                    = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_mem_stage__DOT__mem_op__96__tag, 
                                                        std::string{": faulting store modified memory"}));
                __Vtask_tb_mem_stage__DOT__check__114__cond 
                    = (1U & ((~ ((__Vtask_tb_mem_stage__DOT__mem_op__96__c 
                                  >> 0x13U) & (IData)(vlSelf->tb_mem_stage__DOT__got_fault))) 
                             | (vlSelf->tb_mem_stage__DOT__writes 
                                == __Vtask_tb_mem_stage__DOT__mem_op__96__w0)));
                if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_mem_stage__DOT__check__114__cond))))) {
                    vlSelf->tb_mem_stage__DOT__errors 
                        = ((IData)(1U) + vlSelf->tb_mem_stage__DOT__errors);
                    VL_WRITEF("FAIL: %@ (t=%0t)\n",
                              -1,&(__Vtask_tb_mem_stage__DOT__check__114__msg),
                              64,VL_TIME_UNITED_Q(1000),
                              -9);
                }
                __Vtask_tb_mem_stage__DOT__check__115__msg 
                    = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_mem_stage__DOT__mem_op__96__tag, 
                                                        std::string{": load wrote memory"}));
                __Vtask_tb_mem_stage__DOT__check__115__cond 
                    = (1U & ((~ (__Vtask_tb_mem_stage__DOT__mem_op__96__c 
                                 >> 0x14U)) | (vlSelf->tb_mem_stage__DOT__writes 
                                               == __Vtask_tb_mem_stage__DOT__mem_op__96__w0)));
                if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_mem_stage__DOT__check__115__cond))))) {
                    vlSelf->tb_mem_stage__DOT__errors 
                        = ((IData)(1U) + vlSelf->tb_mem_stage__DOT__errors);
                    VL_WRITEF("FAIL: %@ (t=%0t)\n",
                              -1,&(__Vtask_tb_mem_stage__DOT__check__115__msg),
                              64,VL_TIME_UNITED_Q(1000),
                              -9);
                }
                __Vtask_tb_mem_stage__DOT__check__116__msg 
                    = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_mem_stage__DOT__mem_op__96__tag, 
                                                        std::string{": more than one walk for one request"}));
                __Vtask_tb_mem_stage__DOT__check__116__cond 
                    = VL_GTES_III(32, 1U, (vlSelf->tb_mem_stage__DOT__walks 
                                           - __Vtask_tb_mem_stage__DOT__mem_op__96__k0));
                if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_mem_stage__DOT__check__116__cond))))) {
                    vlSelf->tb_mem_stage__DOT__errors 
                        = ((IData)(1U) + vlSelf->tb_mem_stage__DOT__errors);
                    VL_WRITEF("FAIL: %@ (t=%0t)\n",
                              -1,&(__Vtask_tb_mem_stage__DOT__check__116__msg),
                              64,VL_TIME_UNITED_Q(1000),
                              -9);
                }
                vlSelf->tb_mem_stage__DOT__mem_wait = 0U;
                goto __Vlabel5;
            }
            vlSelf->tb_mem_stage__DOT__stall_cycles 
                = ((IData)(1U) + vlSelf->tb_mem_stage__DOT__stall_cycles);
            __Vtask_tb_mem_stage__DOT__check__117__msg 
                = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_mem_stage__DOT__mem_op__96__tag, 
                                                    std::string{": stuck"}));
            __Vtask_tb_mem_stage__DOT__check__117__cond 
                = VL_GTS_III(32, 0x3cU, vlSelf->tb_mem_stage__DOT__stall_cycles);
            if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_mem_stage__DOT__check__117__cond))))) {
                vlSelf->tb_mem_stage__DOT__errors = 
                    ((IData)(1U) + vlSelf->tb_mem_stage__DOT__errors);
                VL_WRITEF("FAIL: %@ (t=%0t)\n",-1,&(__Vtask_tb_mem_stage__DOT__check__117__msg),
                          64,VL_TIME_UNITED_Q(1000),
                          -9);
            }
            if (VL_LTES_III(32, 0x3cU, vlSelf->tb_mem_stage__DOT__stall_cycles)) {
                goto __Vlabel5;
            }
            co_await vlSelf->__VtrigSched_h3b727868__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(negedge tb_mem_stage.clk)", 
                                                               "tb/tb_mem_stage.sv", 
                                                               188);
            vlSelf->__Vm_traceActivity[2U] = 1U;
            vlSelf->tb_mem_stage__DOT__mem_wait = 0U;
        }
        __Vlabel5: ;
    }
    __Vtask_tb_mem_stage__DOT__check__118__msg = std::string{"T2 lh"};
    __Vtask_tb_mem_stage__DOT__check__118__cond = (0xffffbeefU 
                                                   == vlSelf->tb_mem_stage__DOT__rd_val);
    if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_mem_stage__DOT__check__118__cond))))) {
        vlSelf->tb_mem_stage__DOT__errors = ((IData)(1U) 
                                             + vlSelf->tb_mem_stage__DOT__errors);
        VL_WRITEF("FAIL: %@ (t=%0t)\n",-1,&(__Vtask_tb_mem_stage__DOT__check__118__msg),
                  64,VL_TIME_UNITED_Q(1000),-9);
    }
    __Vtask_tb_mem_stage__DOT__mem_op__119__tag = std::string{"T2 lhu"};
    __Vtask_tb_mem_stage__DOT__mem_op__119__extra_wait = 0U;
    __Vtask_tb_mem_stage__DOT__mem_op__119__wd = 0U;
    __Vtask_tb_mem_stage__DOT__mem_op__119__va = 0x10abcU;
    __Vfunc_tb_mem_stage__DOT__mk__120__uns = 1U;
    __Vfunc_tb_mem_stage__DOT__mk__120__sz = 1U;
    __Vfunc_tb_mem_stage__DOT__mk__120__wr = 0U;
    __Vfunc_tb_mem_stage__DOT__mk__120__rd = 1U;
    __Vfunc_tb_mem_stage__DOT__mk__120__c = 0U;
    __Vfunc_tb_mem_stage__DOT__mk__120__c = ((0x20ffffU 
                                              & __Vfunc_tb_mem_stage__DOT__mk__120__c) 
                                             | (((IData)(__Vfunc_tb_mem_stage__DOT__mk__120__rd) 
                                                 << 0x14U) 
                                                | (((IData)(__Vfunc_tb_mem_stage__DOT__mk__120__wr) 
                                                    << 0x13U) 
                                                   | (((IData)(__Vfunc_tb_mem_stage__DOT__mk__120__sz) 
                                                       << 0x11U) 
                                                      | ((IData)(__Vfunc_tb_mem_stage__DOT__mk__120__uns) 
                                                         << 0x10U)))));
    __Vfunc_tb_mem_stage__DOT__mk__120__Vfuncout = __Vfunc_tb_mem_stage__DOT__mk__120__c;
    __Vtask_tb_mem_stage__DOT__mem_op__119__c = __Vfunc_tb_mem_stage__DOT__mk__120__Vfuncout;
    {
        __Vtask_tb_mem_stage__DOT__mem_op__119__w0 
            = vlSelf->tb_mem_stage__DOT__writes;
        __Vtask_tb_mem_stage__DOT__mem_op__119__k0 
            = vlSelf->tb_mem_stage__DOT__walks;
        __Vtask_tb_mem_stage__DOT__mem_op__119__wait_left 
            = __Vtask_tb_mem_stage__DOT__mem_op__119__extra_wait;
        __Vtask_tb_mem_stage__DOT__mem_op__119__a0 = 0U;
        __Vtask_tb_mem_stage__DOT__mem_op__119__seen_phys = 0U;
        vlSelf->tb_mem_stage__DOT__valid = 1U;
        vlSelf->tb_mem_stage__DOT__ctrl = __Vtask_tb_mem_stage__DOT__mem_op__119__c;
        vlSelf->tb_mem_stage__DOT__alu_result = __Vtask_tb_mem_stage__DOT__mem_op__119__va;
        vlSelf->tb_mem_stage__DOT__store_data = __Vtask_tb_mem_stage__DOT__mem_op__119__wd;
        vlSelf->tb_mem_stage__DOT__mem_wait = 0U;
        vlSelf->tb_mem_stage__DOT__stall_cycles = 0U;
        while (1U) {
            co_await vlSelf->__VdlySched.delay(0x3e8ULL, 
                                               nullptr, 
                                               "tb/tb_mem_stage.sv", 
                                               109);
            vlSelf->__Vm_traceActivity[2U] = 1U;
            if (((IData)(vlSelf->tb_mem_stage__DOT__phys_req_valid) 
                 & VL_LTS_III(32, 0U, __Vtask_tb_mem_stage__DOT__mem_op__119__wait_left))) {
                vlSelf->tb_mem_stage__DOT__mem_wait = 1U;
                __Vtask_tb_mem_stage__DOT__mem_op__119__wait_left 
                    = (__Vtask_tb_mem_stage__DOT__mem_op__119__wait_left 
                       - (IData)(1U));
                co_await vlSelf->__VdlySched.delay(0x3e8ULL, 
                                                   nullptr, 
                                                   "tb/tb_mem_stage.sv", 
                                                   114);
                vlSelf->__Vm_traceActivity[2U] = 1U;
            }
            if ((1U & (~ (IData)(vlSelf->tb_mem_stage__DOT__translation_done)))) {
                __Vtask_tb_mem_stage__DOT__check__121__msg 
                    = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_mem_stage__DOT__mem_op__119__tag, 
                                                        std::string{": phys_req_valid before translation done"}));
                __Vtask_tb_mem_stage__DOT__check__121__cond 
                    = (1U & (~ (IData)(vlSelf->tb_mem_stage__DOT__phys_req_valid)));
                if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_mem_stage__DOT__check__121__cond))))) {
                    vlSelf->tb_mem_stage__DOT__errors 
                        = ((IData)(1U) + vlSelf->tb_mem_stage__DOT__errors);
                    VL_WRITEF("FAIL: %@ (t=%0t)\n",
                              -1,&(__Vtask_tb_mem_stage__DOT__check__121__msg),
                              64,VL_TIME_UNITED_Q(1000),
                              -9);
                }
                __Vtask_tb_mem_stage__DOT__check__122__msg 
                    = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_mem_stage__DOT__mem_op__119__tag, 
                                                        std::string{": physical address driven before done"}));
                __Vtask_tb_mem_stage__DOT__check__122__cond 
                    = (0U == vlSelf->tb_mem_stage__DOT__dut__DOT__physical_addr);
                if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_mem_stage__DOT__check__122__cond))))) {
                    vlSelf->tb_mem_stage__DOT__errors 
                        = ((IData)(1U) + vlSelf->tb_mem_stage__DOT__errors);
                    VL_WRITEF("FAIL: %@ (t=%0t)\n",
                              -1,&(__Vtask_tb_mem_stage__DOT__check__122__msg),
                              64,VL_TIME_UNITED_Q(1000),
                              -9);
                }
                __Vtask_tb_mem_stage__DOT__check__123__msg 
                    = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_mem_stage__DOT__mem_op__119__tag, 
                                                        std::string{": must stall while translating"}));
                __Vtask_tb_mem_stage__DOT__check__123__cond 
                    = vlSelf->tb_mem_stage__DOT__mem_stall;
                if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_mem_stage__DOT__check__123__cond))))) {
                    vlSelf->tb_mem_stage__DOT__errors 
                        = ((IData)(1U) + vlSelf->tb_mem_stage__DOT__errors);
                    VL_WRITEF("FAIL: %@ (t=%0t)\n",
                              -1,&(__Vtask_tb_mem_stage__DOT__check__123__msg),
                              64,VL_TIME_UNITED_Q(1000),
                              -9);
                }
                __Vtask_tb_mem_stage__DOT__check__124__msg 
                    = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_mem_stage__DOT__mem_op__119__tag, 
                                                        std::string{": memory written before translation done"}));
                __Vtask_tb_mem_stage__DOT__check__124__cond 
                    = (vlSelf->tb_mem_stage__DOT__writes 
                       == __Vtask_tb_mem_stage__DOT__mem_op__119__w0);
                if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_mem_stage__DOT__check__124__cond))))) {
                    vlSelf->tb_mem_stage__DOT__errors 
                        = ((IData)(1U) + vlSelf->tb_mem_stage__DOT__errors);
                    VL_WRITEF("FAIL: %@ (t=%0t)\n",
                              -1,&(__Vtask_tb_mem_stage__DOT__check__124__msg),
                              64,VL_TIME_UNITED_Q(1000),
                              -9);
                }
            }
            if (vlSelf->tb_mem_stage__DOT__phys_req_valid) {
                __Vtask_tb_mem_stage__DOT__check__125__msg 
                    = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_mem_stage__DOT__mem_op__119__tag, 
                                                        std::string{": phys_req_we"}));
                __Vtask_tb_mem_stage__DOT__check__125__cond 
                    = ((IData)(vlSelf->tb_mem_stage__DOT__phys_req_we) 
                       == (1U & (__Vtask_tb_mem_stage__DOT__mem_op__119__c 
                                 >> 0x13U)));
                if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_mem_stage__DOT__check__125__cond))))) {
                    vlSelf->tb_mem_stage__DOT__errors 
                        = ((IData)(1U) + vlSelf->tb_mem_stage__DOT__errors);
                    VL_WRITEF("FAIL: %@ (t=%0t)\n",
                              -1,&(__Vtask_tb_mem_stage__DOT__check__125__msg),
                              64,VL_TIME_UNITED_Q(1000),
                              -9);
                }
                __Vtask_tb_mem_stage__DOT__check__126__msg 
                    = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_mem_stage__DOT__mem_op__119__tag, 
                                                        std::string{": store data not preserved"}));
                __Vtask_tb_mem_stage__DOT__check__126__cond 
                    = (vlSelf->tb_mem_stage__DOT__phys_wdata 
                       == __Vtask_tb_mem_stage__DOT__mem_op__119__wd);
                if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_mem_stage__DOT__check__126__cond))))) {
                    vlSelf->tb_mem_stage__DOT__errors 
                        = ((IData)(1U) + vlSelf->tb_mem_stage__DOT__errors);
                    VL_WRITEF("FAIL: %@ (t=%0t)\n",
                              -1,&(__Vtask_tb_mem_stage__DOT__check__126__msg),
                              64,VL_TIME_UNITED_Q(1000),
                              -9);
                }
                __Vtask_tb_mem_stage__DOT__check__127__msg 
                    = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_mem_stage__DOT__mem_op__119__tag, 
                                                        std::string{": size/byte-enables not preserved"}));
                __Vtask_tb_mem_stage__DOT__check__127__cond 
                    = ((IData)(vlSelf->tb_mem_stage__DOT__phys_size) 
                       == (3U & (__Vtask_tb_mem_stage__DOT__mem_op__119__c 
                                 >> 0x11U)));
                if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_mem_stage__DOT__check__127__cond))))) {
                    vlSelf->tb_mem_stage__DOT__errors 
                        = ((IData)(1U) + vlSelf->tb_mem_stage__DOT__errors);
                    VL_WRITEF("FAIL: %@ (t=%0t)\n",
                              -1,&(__Vtask_tb_mem_stage__DOT__check__127__msg),
                              64,VL_TIME_UNITED_Q(1000),
                              -9);
                }
                __Vtask_tb_mem_stage__DOT__check__128__msg 
                    = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_mem_stage__DOT__mem_op__119__tag, 
                                                        std::string{": unsigned flag"}));
                __Vtask_tb_mem_stage__DOT__check__128__cond 
                    = ((IData)(vlSelf->tb_mem_stage__DOT__phys_unsigned) 
                       == (1U & (__Vtask_tb_mem_stage__DOT__mem_op__119__c 
                                 >> 0x10U)));
                if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_mem_stage__DOT__check__128__cond))))) {
                    vlSelf->tb_mem_stage__DOT__errors 
                        = ((IData)(1U) + vlSelf->tb_mem_stage__DOT__errors);
                    VL_WRITEF("FAIL: %@ (t=%0t)\n",
                              -1,&(__Vtask_tb_mem_stage__DOT__check__128__msg),
                              64,VL_TIME_UNITED_Q(1000),
                              -9);
                }
                __Vtask_tb_mem_stage__DOT__check__129__msg 
                    = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_mem_stage__DOT__mem_op__119__tag, 
                                                        std::string{": page offset not preserved"}));
                __Vtask_tb_mem_stage__DOT__check__129__cond 
                    = ((0xfffU & vlSelf->tb_mem_stage__DOT__dut__DOT__physical_addr) 
                       == (0xfffU & __Vtask_tb_mem_stage__DOT__mem_op__119__va));
                if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_mem_stage__DOT__check__129__cond))))) {
                    vlSelf->tb_mem_stage__DOT__errors 
                        = ((IData)(1U) + vlSelf->tb_mem_stage__DOT__errors);
                    VL_WRITEF("FAIL: %@ (t=%0t)\n",
                              -1,&(__Vtask_tb_mem_stage__DOT__check__129__msg),
                              64,VL_TIME_UNITED_Q(1000),
                              -9);
                }
                if (__Vtask_tb_mem_stage__DOT__mem_op__119__seen_phys) {
                    __Vtask_tb_mem_stage__DOT__check__130__msg 
                        = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_mem_stage__DOT__mem_op__119__tag, 
                                                            std::string{": phys request not stable while waiting"}));
                    __Vtask_tb_mem_stage__DOT__check__130__cond 
                        = (vlSelf->tb_mem_stage__DOT__dut__DOT__physical_addr 
                           == __Vtask_tb_mem_stage__DOT__mem_op__119__a0);
                    if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_mem_stage__DOT__check__130__cond))))) {
                        vlSelf->tb_mem_stage__DOT__errors 
                            = ((IData)(1U) + vlSelf->tb_mem_stage__DOT__errors);
                        VL_WRITEF("FAIL: %@ (t=%0t)\n",
                                  -1,&(__Vtask_tb_mem_stage__DOT__check__130__msg),
                                  64,VL_TIME_UNITED_Q(1000),
                                  -9);
                    }
                }
                __Vtask_tb_mem_stage__DOT__mem_op__119__a0 
                    = vlSelf->tb_mem_stage__DOT__dut__DOT__physical_addr;
                __Vtask_tb_mem_stage__DOT__mem_op__119__seen_phys = 1U;
            }
            if ((((2U == (IData)(vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__state_q)) 
                  & (IData)(vlSelf->tb_mem_stage__DOT__dut__DOT__mem_req)) 
                 & (~ (IData)(vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_valid)))) {
                __Vtask_tb_mem_stage__DOT__check__131__msg 
                    = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_mem_stage__DOT__mem_op__119__tag, 
                                                        std::string{": fault must complete the request"}));
                __Vtask_tb_mem_stage__DOT__check__131__cond 
                    = vlSelf->tb_mem_stage__DOT__translation_done;
                if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_mem_stage__DOT__check__131__cond))))) {
                    vlSelf->tb_mem_stage__DOT__errors 
                        = ((IData)(1U) + vlSelf->tb_mem_stage__DOT__errors);
                    VL_WRITEF("FAIL: %@ (t=%0t)\n",
                              -1,&(__Vtask_tb_mem_stage__DOT__check__131__msg),
                              64,VL_TIME_UNITED_Q(1000),
                              -9);
                }
                __Vtask_tb_mem_stage__DOT__check__132__msg 
                    = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_mem_stage__DOT__mem_op__119__tag, 
                                                        std::string{": fault must not issue a memory request"}));
                __Vtask_tb_mem_stage__DOT__check__132__cond 
                    = (1U & (~ (IData)(vlSelf->tb_mem_stage__DOT__phys_req_valid)));
                if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_mem_stage__DOT__check__132__cond))))) {
                    vlSelf->tb_mem_stage__DOT__errors 
                        = ((IData)(1U) + vlSelf->tb_mem_stage__DOT__errors);
                    VL_WRITEF("FAIL: %@ (t=%0t)\n",
                              -1,&(__Vtask_tb_mem_stage__DOT__check__132__msg),
                              64,VL_TIME_UNITED_Q(1000),
                              -9);
                }
                __Vtask_tb_mem_stage__DOT__check__133__msg 
                    = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_mem_stage__DOT__mem_op__119__tag, 
                                                        std::string{": faulting load returned data"}));
                __Vtask_tb_mem_stage__DOT__check__133__cond 
                    = (0U == vlSelf->tb_mem_stage__DOT__mem_rdata);
                if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_mem_stage__DOT__check__133__cond))))) {
                    vlSelf->tb_mem_stage__DOT__errors 
                        = ((IData)(1U) + vlSelf->tb_mem_stage__DOT__errors);
                    VL_WRITEF("FAIL: %@ (t=%0t)\n",
                              -1,&(__Vtask_tb_mem_stage__DOT__check__133__msg),
                              64,VL_TIME_UNITED_Q(1000),
                              -9);
                }
                __Vtask_tb_mem_stage__DOT__check__134__msg 
                    = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_mem_stage__DOT__mem_op__119__tag, 
                                                        std::string{": faulting access has a physical address"}));
                __Vtask_tb_mem_stage__DOT__check__134__cond 
                    = (0U == vlSelf->tb_mem_stage__DOT__dut__DOT__physical_addr);
                if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_mem_stage__DOT__check__134__cond))))) {
                    vlSelf->tb_mem_stage__DOT__errors 
                        = ((IData)(1U) + vlSelf->tb_mem_stage__DOT__errors);
                    VL_WRITEF("FAIL: %@ (t=%0t)\n",
                              -1,&(__Vtask_tb_mem_stage__DOT__check__134__msg),
                              64,VL_TIME_UNITED_Q(1000),
                              -9);
                }
                __Vtask_tb_mem_stage__DOT__check__135__msg 
                    = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_mem_stage__DOT__mem_op__119__tag, 
                                                        std::string{": fault must not stall (even with mem_wait)"}));
                __Vtask_tb_mem_stage__DOT__check__135__cond 
                    = (1U & (~ (IData)(vlSelf->tb_mem_stage__DOT__mem_stall)));
                if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_mem_stage__DOT__check__135__cond))))) {
                    vlSelf->tb_mem_stage__DOT__errors 
                        = ((IData)(1U) + vlSelf->tb_mem_stage__DOT__errors);
                    VL_WRITEF("FAIL: %@ (t=%0t)\n",
                              -1,&(__Vtask_tb_mem_stage__DOT__check__135__msg),
                              64,VL_TIME_UNITED_Q(1000),
                              -9);
                }
            }
            if ((1U & (~ (IData)(vlSelf->tb_mem_stage__DOT__mem_stall)))) {
                vlSelf->tb_mem_stage__DOT__rd_val = vlSelf->tb_mem_stage__DOT__mem_rdata;
                vlSelf->tb_mem_stage__DOT__got_fault 
                    = (((2U == (IData)(vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__state_q)) 
                        & (IData)(vlSelf->tb_mem_stage__DOT__dut__DOT__mem_req)) 
                       & (~ (IData)(vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_valid)));
                co_await vlSelf->__VtrigSched_h3b727868__0.trigger(0U, 
                                                                   nullptr, 
                                                                   "@(negedge tb_mem_stage.clk)", 
                                                                   "tb/tb_mem_stage.sv", 
                                                                   167);
                vlSelf->__Vm_traceActivity[2U] = 1U;
                __Vtask_tb_mem_stage__DOT__check__136__msg 
                    = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_mem_stage__DOT__mem_op__119__tag, 
                                                        std::string{": store must be written exactly once"}));
                __Vtask_tb_mem_stage__DOT__check__136__cond 
                    = (1U & ((~ ((__Vtask_tb_mem_stage__DOT__mem_op__119__c 
                                  >> 0x13U) & (~ (IData)(vlSelf->tb_mem_stage__DOT__got_fault)))) 
                             | (vlSelf->tb_mem_stage__DOT__writes 
                                == ((IData)(1U) + __Vtask_tb_mem_stage__DOT__mem_op__119__w0))));
                if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_mem_stage__DOT__check__136__cond))))) {
                    vlSelf->tb_mem_stage__DOT__errors 
                        = ((IData)(1U) + vlSelf->tb_mem_stage__DOT__errors);
                    VL_WRITEF("FAIL: %@ (t=%0t)\n",
                              -1,&(__Vtask_tb_mem_stage__DOT__check__136__msg),
                              64,VL_TIME_UNITED_Q(1000),
                              -9);
                }
                __Vtask_tb_mem_stage__DOT__check__137__msg 
                    = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_mem_stage__DOT__mem_op__119__tag, 
                                                        std::string{": faulting store modified memory"}));
                __Vtask_tb_mem_stage__DOT__check__137__cond 
                    = (1U & ((~ ((__Vtask_tb_mem_stage__DOT__mem_op__119__c 
                                  >> 0x13U) & (IData)(vlSelf->tb_mem_stage__DOT__got_fault))) 
                             | (vlSelf->tb_mem_stage__DOT__writes 
                                == __Vtask_tb_mem_stage__DOT__mem_op__119__w0)));
                if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_mem_stage__DOT__check__137__cond))))) {
                    vlSelf->tb_mem_stage__DOT__errors 
                        = ((IData)(1U) + vlSelf->tb_mem_stage__DOT__errors);
                    VL_WRITEF("FAIL: %@ (t=%0t)\n",
                              -1,&(__Vtask_tb_mem_stage__DOT__check__137__msg),
                              64,VL_TIME_UNITED_Q(1000),
                              -9);
                }
                __Vtask_tb_mem_stage__DOT__check__138__msg 
                    = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_mem_stage__DOT__mem_op__119__tag, 
                                                        std::string{": load wrote memory"}));
                __Vtask_tb_mem_stage__DOT__check__138__cond 
                    = (1U & ((~ (__Vtask_tb_mem_stage__DOT__mem_op__119__c 
                                 >> 0x14U)) | (vlSelf->tb_mem_stage__DOT__writes 
                                               == __Vtask_tb_mem_stage__DOT__mem_op__119__w0)));
                if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_mem_stage__DOT__check__138__cond))))) {
                    vlSelf->tb_mem_stage__DOT__errors 
                        = ((IData)(1U) + vlSelf->tb_mem_stage__DOT__errors);
                    VL_WRITEF("FAIL: %@ (t=%0t)\n",
                              -1,&(__Vtask_tb_mem_stage__DOT__check__138__msg),
                              64,VL_TIME_UNITED_Q(1000),
                              -9);
                }
                __Vtask_tb_mem_stage__DOT__check__139__msg 
                    = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_mem_stage__DOT__mem_op__119__tag, 
                                                        std::string{": more than one walk for one request"}));
                __Vtask_tb_mem_stage__DOT__check__139__cond 
                    = VL_GTES_III(32, 1U, (vlSelf->tb_mem_stage__DOT__walks 
                                           - __Vtask_tb_mem_stage__DOT__mem_op__119__k0));
                if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_mem_stage__DOT__check__139__cond))))) {
                    vlSelf->tb_mem_stage__DOT__errors 
                        = ((IData)(1U) + vlSelf->tb_mem_stage__DOT__errors);
                    VL_WRITEF("FAIL: %@ (t=%0t)\n",
                              -1,&(__Vtask_tb_mem_stage__DOT__check__139__msg),
                              64,VL_TIME_UNITED_Q(1000),
                              -9);
                }
                vlSelf->tb_mem_stage__DOT__mem_wait = 0U;
                goto __Vlabel6;
            }
            vlSelf->tb_mem_stage__DOT__stall_cycles 
                = ((IData)(1U) + vlSelf->tb_mem_stage__DOT__stall_cycles);
            __Vtask_tb_mem_stage__DOT__check__140__msg 
                = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_mem_stage__DOT__mem_op__119__tag, 
                                                    std::string{": stuck"}));
            __Vtask_tb_mem_stage__DOT__check__140__cond 
                = VL_GTS_III(32, 0x3cU, vlSelf->tb_mem_stage__DOT__stall_cycles);
            if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_mem_stage__DOT__check__140__cond))))) {
                vlSelf->tb_mem_stage__DOT__errors = 
                    ((IData)(1U) + vlSelf->tb_mem_stage__DOT__errors);
                VL_WRITEF("FAIL: %@ (t=%0t)\n",-1,&(__Vtask_tb_mem_stage__DOT__check__140__msg),
                          64,VL_TIME_UNITED_Q(1000),
                          -9);
            }
            if (VL_LTES_III(32, 0x3cU, vlSelf->tb_mem_stage__DOT__stall_cycles)) {
                goto __Vlabel6;
            }
            co_await vlSelf->__VtrigSched_h3b727868__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(negedge tb_mem_stage.clk)", 
                                                               "tb/tb_mem_stage.sv", 
                                                               188);
            vlSelf->__Vm_traceActivity[2U] = 1U;
            vlSelf->tb_mem_stage__DOT__mem_wait = 0U;
        }
        __Vlabel6: ;
    }
    __Vtask_tb_mem_stage__DOT__check__141__msg = std::string{"T2 lhu"};
    __Vtask_tb_mem_stage__DOT__check__141__cond = (0xbeefU 
                                                   == vlSelf->tb_mem_stage__DOT__rd_val);
    if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_mem_stage__DOT__check__141__cond))))) {
        vlSelf->tb_mem_stage__DOT__errors = ((IData)(1U) 
                                             + vlSelf->tb_mem_stage__DOT__errors);
        VL_WRITEF("FAIL: %@ (t=%0t)\n",-1,&(__Vtask_tb_mem_stage__DOT__check__141__msg),
                  64,VL_TIME_UNITED_Q(1000),-9);
    }
    __Vtask_tb_mem_stage__DOT__mem_op__142__tag = std::string{"T3 sb"};
    __Vtask_tb_mem_stage__DOT__mem_op__142__extra_wait = 0U;
    __Vtask_tb_mem_stage__DOT__mem_op__142__wd = 0x12345678U;
    __Vtask_tb_mem_stage__DOT__mem_op__142__va = 0x10abdU;
    __Vfunc_tb_mem_stage__DOT__mk__143__uns = 0U;
    __Vfunc_tb_mem_stage__DOT__mk__143__sz = 0U;
    __Vfunc_tb_mem_stage__DOT__mk__143__wr = 1U;
    __Vfunc_tb_mem_stage__DOT__mk__143__rd = 0U;
    __Vfunc_tb_mem_stage__DOT__mk__143__c = 0U;
    __Vfunc_tb_mem_stage__DOT__mk__143__c = ((0x20ffffU 
                                              & __Vfunc_tb_mem_stage__DOT__mk__143__c) 
                                             | (((IData)(__Vfunc_tb_mem_stage__DOT__mk__143__rd) 
                                                 << 0x14U) 
                                                | (((IData)(__Vfunc_tb_mem_stage__DOT__mk__143__wr) 
                                                    << 0x13U) 
                                                   | (((IData)(__Vfunc_tb_mem_stage__DOT__mk__143__sz) 
                                                       << 0x11U) 
                                                      | ((IData)(__Vfunc_tb_mem_stage__DOT__mk__143__uns) 
                                                         << 0x10U)))));
    __Vfunc_tb_mem_stage__DOT__mk__143__Vfuncout = __Vfunc_tb_mem_stage__DOT__mk__143__c;
    __Vtask_tb_mem_stage__DOT__mem_op__142__c = __Vfunc_tb_mem_stage__DOT__mk__143__Vfuncout;
    {
        __Vtask_tb_mem_stage__DOT__mem_op__142__w0 
            = vlSelf->tb_mem_stage__DOT__writes;
        __Vtask_tb_mem_stage__DOT__mem_op__142__k0 
            = vlSelf->tb_mem_stage__DOT__walks;
        __Vtask_tb_mem_stage__DOT__mem_op__142__wait_left 
            = __Vtask_tb_mem_stage__DOT__mem_op__142__extra_wait;
        __Vtask_tb_mem_stage__DOT__mem_op__142__a0 = 0U;
        __Vtask_tb_mem_stage__DOT__mem_op__142__seen_phys = 0U;
        vlSelf->tb_mem_stage__DOT__valid = 1U;
        vlSelf->tb_mem_stage__DOT__ctrl = __Vtask_tb_mem_stage__DOT__mem_op__142__c;
        vlSelf->tb_mem_stage__DOT__alu_result = __Vtask_tb_mem_stage__DOT__mem_op__142__va;
        vlSelf->tb_mem_stage__DOT__store_data = __Vtask_tb_mem_stage__DOT__mem_op__142__wd;
        vlSelf->tb_mem_stage__DOT__mem_wait = 0U;
        vlSelf->tb_mem_stage__DOT__stall_cycles = 0U;
        while (1U) {
            co_await vlSelf->__VdlySched.delay(0x3e8ULL, 
                                               nullptr, 
                                               "tb/tb_mem_stage.sv", 
                                               109);
            vlSelf->__Vm_traceActivity[2U] = 1U;
            if (((IData)(vlSelf->tb_mem_stage__DOT__phys_req_valid) 
                 & VL_LTS_III(32, 0U, __Vtask_tb_mem_stage__DOT__mem_op__142__wait_left))) {
                vlSelf->tb_mem_stage__DOT__mem_wait = 1U;
                __Vtask_tb_mem_stage__DOT__mem_op__142__wait_left 
                    = (__Vtask_tb_mem_stage__DOT__mem_op__142__wait_left 
                       - (IData)(1U));
                co_await vlSelf->__VdlySched.delay(0x3e8ULL, 
                                                   nullptr, 
                                                   "tb/tb_mem_stage.sv", 
                                                   114);
                vlSelf->__Vm_traceActivity[2U] = 1U;
            }
            if ((1U & (~ (IData)(vlSelf->tb_mem_stage__DOT__translation_done)))) {
                __Vtask_tb_mem_stage__DOT__check__144__msg 
                    = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_mem_stage__DOT__mem_op__142__tag, 
                                                        std::string{": phys_req_valid before translation done"}));
                __Vtask_tb_mem_stage__DOT__check__144__cond 
                    = (1U & (~ (IData)(vlSelf->tb_mem_stage__DOT__phys_req_valid)));
                if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_mem_stage__DOT__check__144__cond))))) {
                    vlSelf->tb_mem_stage__DOT__errors 
                        = ((IData)(1U) + vlSelf->tb_mem_stage__DOT__errors);
                    VL_WRITEF("FAIL: %@ (t=%0t)\n",
                              -1,&(__Vtask_tb_mem_stage__DOT__check__144__msg),
                              64,VL_TIME_UNITED_Q(1000),
                              -9);
                }
                __Vtask_tb_mem_stage__DOT__check__145__msg 
                    = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_mem_stage__DOT__mem_op__142__tag, 
                                                        std::string{": physical address driven before done"}));
                __Vtask_tb_mem_stage__DOT__check__145__cond 
                    = (0U == vlSelf->tb_mem_stage__DOT__dut__DOT__physical_addr);
                if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_mem_stage__DOT__check__145__cond))))) {
                    vlSelf->tb_mem_stage__DOT__errors 
                        = ((IData)(1U) + vlSelf->tb_mem_stage__DOT__errors);
                    VL_WRITEF("FAIL: %@ (t=%0t)\n",
                              -1,&(__Vtask_tb_mem_stage__DOT__check__145__msg),
                              64,VL_TIME_UNITED_Q(1000),
                              -9);
                }
                __Vtask_tb_mem_stage__DOT__check__146__msg 
                    = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_mem_stage__DOT__mem_op__142__tag, 
                                                        std::string{": must stall while translating"}));
                __Vtask_tb_mem_stage__DOT__check__146__cond 
                    = vlSelf->tb_mem_stage__DOT__mem_stall;
                if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_mem_stage__DOT__check__146__cond))))) {
                    vlSelf->tb_mem_stage__DOT__errors 
                        = ((IData)(1U) + vlSelf->tb_mem_stage__DOT__errors);
                    VL_WRITEF("FAIL: %@ (t=%0t)\n",
                              -1,&(__Vtask_tb_mem_stage__DOT__check__146__msg),
                              64,VL_TIME_UNITED_Q(1000),
                              -9);
                }
                __Vtask_tb_mem_stage__DOT__check__147__msg 
                    = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_mem_stage__DOT__mem_op__142__tag, 
                                                        std::string{": memory written before translation done"}));
                __Vtask_tb_mem_stage__DOT__check__147__cond 
                    = (vlSelf->tb_mem_stage__DOT__writes 
                       == __Vtask_tb_mem_stage__DOT__mem_op__142__w0);
                if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_mem_stage__DOT__check__147__cond))))) {
                    vlSelf->tb_mem_stage__DOT__errors 
                        = ((IData)(1U) + vlSelf->tb_mem_stage__DOT__errors);
                    VL_WRITEF("FAIL: %@ (t=%0t)\n",
                              -1,&(__Vtask_tb_mem_stage__DOT__check__147__msg),
                              64,VL_TIME_UNITED_Q(1000),
                              -9);
                }
            }
            if (vlSelf->tb_mem_stage__DOT__phys_req_valid) {
                __Vtask_tb_mem_stage__DOT__check__148__msg 
                    = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_mem_stage__DOT__mem_op__142__tag, 
                                                        std::string{": phys_req_we"}));
                __Vtask_tb_mem_stage__DOT__check__148__cond 
                    = ((IData)(vlSelf->tb_mem_stage__DOT__phys_req_we) 
                       == (1U & (__Vtask_tb_mem_stage__DOT__mem_op__142__c 
                                 >> 0x13U)));
                if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_mem_stage__DOT__check__148__cond))))) {
                    vlSelf->tb_mem_stage__DOT__errors 
                        = ((IData)(1U) + vlSelf->tb_mem_stage__DOT__errors);
                    VL_WRITEF("FAIL: %@ (t=%0t)\n",
                              -1,&(__Vtask_tb_mem_stage__DOT__check__148__msg),
                              64,VL_TIME_UNITED_Q(1000),
                              -9);
                }
                __Vtask_tb_mem_stage__DOT__check__149__msg 
                    = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_mem_stage__DOT__mem_op__142__tag, 
                                                        std::string{": store data not preserved"}));
                __Vtask_tb_mem_stage__DOT__check__149__cond 
                    = (vlSelf->tb_mem_stage__DOT__phys_wdata 
                       == __Vtask_tb_mem_stage__DOT__mem_op__142__wd);
                if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_mem_stage__DOT__check__149__cond))))) {
                    vlSelf->tb_mem_stage__DOT__errors 
                        = ((IData)(1U) + vlSelf->tb_mem_stage__DOT__errors);
                    VL_WRITEF("FAIL: %@ (t=%0t)\n",
                              -1,&(__Vtask_tb_mem_stage__DOT__check__149__msg),
                              64,VL_TIME_UNITED_Q(1000),
                              -9);
                }
                __Vtask_tb_mem_stage__DOT__check__150__msg 
                    = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_mem_stage__DOT__mem_op__142__tag, 
                                                        std::string{": size/byte-enables not preserved"}));
                __Vtask_tb_mem_stage__DOT__check__150__cond 
                    = ((IData)(vlSelf->tb_mem_stage__DOT__phys_size) 
                       == (3U & (__Vtask_tb_mem_stage__DOT__mem_op__142__c 
                                 >> 0x11U)));
                if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_mem_stage__DOT__check__150__cond))))) {
                    vlSelf->tb_mem_stage__DOT__errors 
                        = ((IData)(1U) + vlSelf->tb_mem_stage__DOT__errors);
                    VL_WRITEF("FAIL: %@ (t=%0t)\n",
                              -1,&(__Vtask_tb_mem_stage__DOT__check__150__msg),
                              64,VL_TIME_UNITED_Q(1000),
                              -9);
                }
                __Vtask_tb_mem_stage__DOT__check__151__msg 
                    = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_mem_stage__DOT__mem_op__142__tag, 
                                                        std::string{": unsigned flag"}));
                __Vtask_tb_mem_stage__DOT__check__151__cond 
                    = ((IData)(vlSelf->tb_mem_stage__DOT__phys_unsigned) 
                       == (1U & (__Vtask_tb_mem_stage__DOT__mem_op__142__c 
                                 >> 0x10U)));
                if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_mem_stage__DOT__check__151__cond))))) {
                    vlSelf->tb_mem_stage__DOT__errors 
                        = ((IData)(1U) + vlSelf->tb_mem_stage__DOT__errors);
                    VL_WRITEF("FAIL: %@ (t=%0t)\n",
                              -1,&(__Vtask_tb_mem_stage__DOT__check__151__msg),
                              64,VL_TIME_UNITED_Q(1000),
                              -9);
                }
                __Vtask_tb_mem_stage__DOT__check__152__msg 
                    = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_mem_stage__DOT__mem_op__142__tag, 
                                                        std::string{": page offset not preserved"}));
                __Vtask_tb_mem_stage__DOT__check__152__cond 
                    = ((0xfffU & vlSelf->tb_mem_stage__DOT__dut__DOT__physical_addr) 
                       == (0xfffU & __Vtask_tb_mem_stage__DOT__mem_op__142__va));
                if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_mem_stage__DOT__check__152__cond))))) {
                    vlSelf->tb_mem_stage__DOT__errors 
                        = ((IData)(1U) + vlSelf->tb_mem_stage__DOT__errors);
                    VL_WRITEF("FAIL: %@ (t=%0t)\n",
                              -1,&(__Vtask_tb_mem_stage__DOT__check__152__msg),
                              64,VL_TIME_UNITED_Q(1000),
                              -9);
                }
                if (__Vtask_tb_mem_stage__DOT__mem_op__142__seen_phys) {
                    __Vtask_tb_mem_stage__DOT__check__153__msg 
                        = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_mem_stage__DOT__mem_op__142__tag, 
                                                            std::string{": phys request not stable while waiting"}));
                    __Vtask_tb_mem_stage__DOT__check__153__cond 
                        = (vlSelf->tb_mem_stage__DOT__dut__DOT__physical_addr 
                           == __Vtask_tb_mem_stage__DOT__mem_op__142__a0);
                    if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_mem_stage__DOT__check__153__cond))))) {
                        vlSelf->tb_mem_stage__DOT__errors 
                            = ((IData)(1U) + vlSelf->tb_mem_stage__DOT__errors);
                        VL_WRITEF("FAIL: %@ (t=%0t)\n",
                                  -1,&(__Vtask_tb_mem_stage__DOT__check__153__msg),
                                  64,VL_TIME_UNITED_Q(1000),
                                  -9);
                    }
                }
                __Vtask_tb_mem_stage__DOT__mem_op__142__a0 
                    = vlSelf->tb_mem_stage__DOT__dut__DOT__physical_addr;
                __Vtask_tb_mem_stage__DOT__mem_op__142__seen_phys = 1U;
            }
            if ((((2U == (IData)(vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__state_q)) 
                  & (IData)(vlSelf->tb_mem_stage__DOT__dut__DOT__mem_req)) 
                 & (~ (IData)(vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_valid)))) {
                __Vtask_tb_mem_stage__DOT__check__154__msg 
                    = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_mem_stage__DOT__mem_op__142__tag, 
                                                        std::string{": fault must complete the request"}));
                __Vtask_tb_mem_stage__DOT__check__154__cond 
                    = vlSelf->tb_mem_stage__DOT__translation_done;
                if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_mem_stage__DOT__check__154__cond))))) {
                    vlSelf->tb_mem_stage__DOT__errors 
                        = ((IData)(1U) + vlSelf->tb_mem_stage__DOT__errors);
                    VL_WRITEF("FAIL: %@ (t=%0t)\n",
                              -1,&(__Vtask_tb_mem_stage__DOT__check__154__msg),
                              64,VL_TIME_UNITED_Q(1000),
                              -9);
                }
                __Vtask_tb_mem_stage__DOT__check__155__msg 
                    = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_mem_stage__DOT__mem_op__142__tag, 
                                                        std::string{": fault must not issue a memory request"}));
                __Vtask_tb_mem_stage__DOT__check__155__cond 
                    = (1U & (~ (IData)(vlSelf->tb_mem_stage__DOT__phys_req_valid)));
                if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_mem_stage__DOT__check__155__cond))))) {
                    vlSelf->tb_mem_stage__DOT__errors 
                        = ((IData)(1U) + vlSelf->tb_mem_stage__DOT__errors);
                    VL_WRITEF("FAIL: %@ (t=%0t)\n",
                              -1,&(__Vtask_tb_mem_stage__DOT__check__155__msg),
                              64,VL_TIME_UNITED_Q(1000),
                              -9);
                }
                __Vtask_tb_mem_stage__DOT__check__156__msg 
                    = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_mem_stage__DOT__mem_op__142__tag, 
                                                        std::string{": faulting load returned data"}));
                __Vtask_tb_mem_stage__DOT__check__156__cond 
                    = (0U == vlSelf->tb_mem_stage__DOT__mem_rdata);
                if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_mem_stage__DOT__check__156__cond))))) {
                    vlSelf->tb_mem_stage__DOT__errors 
                        = ((IData)(1U) + vlSelf->tb_mem_stage__DOT__errors);
                    VL_WRITEF("FAIL: %@ (t=%0t)\n",
                              -1,&(__Vtask_tb_mem_stage__DOT__check__156__msg),
                              64,VL_TIME_UNITED_Q(1000),
                              -9);
                }
                __Vtask_tb_mem_stage__DOT__check__157__msg 
                    = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_mem_stage__DOT__mem_op__142__tag, 
                                                        std::string{": faulting access has a physical address"}));
                __Vtask_tb_mem_stage__DOT__check__157__cond 
                    = (0U == vlSelf->tb_mem_stage__DOT__dut__DOT__physical_addr);
                if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_mem_stage__DOT__check__157__cond))))) {
                    vlSelf->tb_mem_stage__DOT__errors 
                        = ((IData)(1U) + vlSelf->tb_mem_stage__DOT__errors);
                    VL_WRITEF("FAIL: %@ (t=%0t)\n",
                              -1,&(__Vtask_tb_mem_stage__DOT__check__157__msg),
                              64,VL_TIME_UNITED_Q(1000),
                              -9);
                }
                __Vtask_tb_mem_stage__DOT__check__158__msg 
                    = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_mem_stage__DOT__mem_op__142__tag, 
                                                        std::string{": fault must not stall (even with mem_wait)"}));
                __Vtask_tb_mem_stage__DOT__check__158__cond 
                    = (1U & (~ (IData)(vlSelf->tb_mem_stage__DOT__mem_stall)));
                if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_mem_stage__DOT__check__158__cond))))) {
                    vlSelf->tb_mem_stage__DOT__errors 
                        = ((IData)(1U) + vlSelf->tb_mem_stage__DOT__errors);
                    VL_WRITEF("FAIL: %@ (t=%0t)\n",
                              -1,&(__Vtask_tb_mem_stage__DOT__check__158__msg),
                              64,VL_TIME_UNITED_Q(1000),
                              -9);
                }
            }
            if ((1U & (~ (IData)(vlSelf->tb_mem_stage__DOT__mem_stall)))) {
                vlSelf->tb_mem_stage__DOT__rd_val = vlSelf->tb_mem_stage__DOT__mem_rdata;
                vlSelf->tb_mem_stage__DOT__got_fault 
                    = (((2U == (IData)(vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__state_q)) 
                        & (IData)(vlSelf->tb_mem_stage__DOT__dut__DOT__mem_req)) 
                       & (~ (IData)(vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_valid)));
                co_await vlSelf->__VtrigSched_h3b727868__0.trigger(0U, 
                                                                   nullptr, 
                                                                   "@(negedge tb_mem_stage.clk)", 
                                                                   "tb/tb_mem_stage.sv", 
                                                                   167);
                vlSelf->__Vm_traceActivity[2U] = 1U;
                __Vtask_tb_mem_stage__DOT__check__159__msg 
                    = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_mem_stage__DOT__mem_op__142__tag, 
                                                        std::string{": store must be written exactly once"}));
                __Vtask_tb_mem_stage__DOT__check__159__cond 
                    = (1U & ((~ ((__Vtask_tb_mem_stage__DOT__mem_op__142__c 
                                  >> 0x13U) & (~ (IData)(vlSelf->tb_mem_stage__DOT__got_fault)))) 
                             | (vlSelf->tb_mem_stage__DOT__writes 
                                == ((IData)(1U) + __Vtask_tb_mem_stage__DOT__mem_op__142__w0))));
                if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_mem_stage__DOT__check__159__cond))))) {
                    vlSelf->tb_mem_stage__DOT__errors 
                        = ((IData)(1U) + vlSelf->tb_mem_stage__DOT__errors);
                    VL_WRITEF("FAIL: %@ (t=%0t)\n",
                              -1,&(__Vtask_tb_mem_stage__DOT__check__159__msg),
                              64,VL_TIME_UNITED_Q(1000),
                              -9);
                }
                __Vtask_tb_mem_stage__DOT__check__160__msg 
                    = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_mem_stage__DOT__mem_op__142__tag, 
                                                        std::string{": faulting store modified memory"}));
                __Vtask_tb_mem_stage__DOT__check__160__cond 
                    = (1U & ((~ ((__Vtask_tb_mem_stage__DOT__mem_op__142__c 
                                  >> 0x13U) & (IData)(vlSelf->tb_mem_stage__DOT__got_fault))) 
                             | (vlSelf->tb_mem_stage__DOT__writes 
                                == __Vtask_tb_mem_stage__DOT__mem_op__142__w0)));
                if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_mem_stage__DOT__check__160__cond))))) {
                    vlSelf->tb_mem_stage__DOT__errors 
                        = ((IData)(1U) + vlSelf->tb_mem_stage__DOT__errors);
                    VL_WRITEF("FAIL: %@ (t=%0t)\n",
                              -1,&(__Vtask_tb_mem_stage__DOT__check__160__msg),
                              64,VL_TIME_UNITED_Q(1000),
                              -9);
                }
                __Vtask_tb_mem_stage__DOT__check__161__msg 
                    = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_mem_stage__DOT__mem_op__142__tag, 
                                                        std::string{": load wrote memory"}));
                __Vtask_tb_mem_stage__DOT__check__161__cond 
                    = (1U & ((~ (__Vtask_tb_mem_stage__DOT__mem_op__142__c 
                                 >> 0x14U)) | (vlSelf->tb_mem_stage__DOT__writes 
                                               == __Vtask_tb_mem_stage__DOT__mem_op__142__w0)));
                if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_mem_stage__DOT__check__161__cond))))) {
                    vlSelf->tb_mem_stage__DOT__errors 
                        = ((IData)(1U) + vlSelf->tb_mem_stage__DOT__errors);
                    VL_WRITEF("FAIL: %@ (t=%0t)\n",
                              -1,&(__Vtask_tb_mem_stage__DOT__check__161__msg),
                              64,VL_TIME_UNITED_Q(1000),
                              -9);
                }
                __Vtask_tb_mem_stage__DOT__check__162__msg 
                    = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_mem_stage__DOT__mem_op__142__tag, 
                                                        std::string{": more than one walk for one request"}));
                __Vtask_tb_mem_stage__DOT__check__162__cond 
                    = VL_GTES_III(32, 1U, (vlSelf->tb_mem_stage__DOT__walks 
                                           - __Vtask_tb_mem_stage__DOT__mem_op__142__k0));
                if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_mem_stage__DOT__check__162__cond))))) {
                    vlSelf->tb_mem_stage__DOT__errors 
                        = ((IData)(1U) + vlSelf->tb_mem_stage__DOT__errors);
                    VL_WRITEF("FAIL: %@ (t=%0t)\n",
                              -1,&(__Vtask_tb_mem_stage__DOT__check__162__msg),
                              64,VL_TIME_UNITED_Q(1000),
                              -9);
                }
                vlSelf->tb_mem_stage__DOT__mem_wait = 0U;
                goto __Vlabel7;
            }
            vlSelf->tb_mem_stage__DOT__stall_cycles 
                = ((IData)(1U) + vlSelf->tb_mem_stage__DOT__stall_cycles);
            __Vtask_tb_mem_stage__DOT__check__163__msg 
                = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_mem_stage__DOT__mem_op__142__tag, 
                                                    std::string{": stuck"}));
            __Vtask_tb_mem_stage__DOT__check__163__cond 
                = VL_GTS_III(32, 0x3cU, vlSelf->tb_mem_stage__DOT__stall_cycles);
            if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_mem_stage__DOT__check__163__cond))))) {
                vlSelf->tb_mem_stage__DOT__errors = 
                    ((IData)(1U) + vlSelf->tb_mem_stage__DOT__errors);
                VL_WRITEF("FAIL: %@ (t=%0t)\n",-1,&(__Vtask_tb_mem_stage__DOT__check__163__msg),
                          64,VL_TIME_UNITED_Q(1000),
                          -9);
            }
            if (VL_LTES_III(32, 0x3cU, vlSelf->tb_mem_stage__DOT__stall_cycles)) {
                goto __Vlabel7;
            }
            co_await vlSelf->__VtrigSched_h3b727868__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(negedge tb_mem_stage.clk)", 
                                                               "tb/tb_mem_stage.sv", 
                                                               188);
            vlSelf->__Vm_traceActivity[2U] = 1U;
            vlSelf->tb_mem_stage__DOT__mem_wait = 0U;
        }
        __Vlabel7: ;
    }
    __Vtask_tb_mem_stage__DOT__check__164__msg = std::string{"T3 sb touched wrong bytes"};
    __Vtask_tb_mem_stage__DOT__check__164__cond = (
                                                   ((0x78U 
                                                     == 
                                                     vlSelf->tb_mem_stage__DOT__dut__DOT__backing_memory__DOT__dmem_inst__DOT__mem
                                                     [0x1abdU]) 
                                                    & (0xefU 
                                                       == 
                                                       vlSelf->tb_mem_stage__DOT__dut__DOT__backing_memory__DOT__dmem_inst__DOT__mem
                                                       [0x1abcU])) 
                                                   & (0xadU 
                                                      == 
                                                      vlSelf->tb_mem_stage__DOT__dut__DOT__backing_memory__DOT__dmem_inst__DOT__mem
                                                      [0x1abeU]));
    if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_mem_stage__DOT__check__164__cond))))) {
        vlSelf->tb_mem_stage__DOT__errors = ((IData)(1U) 
                                             + vlSelf->tb_mem_stage__DOT__errors);
        VL_WRITEF("FAIL: %@ (t=%0t)\n",-1,&(__Vtask_tb_mem_stage__DOT__check__164__msg),
                  64,VL_TIME_UNITED_Q(1000),-9);
    }
    __Vtask_tb_mem_stage__DOT__mem_op__165__tag = std::string{"T4 faulting store"};
    __Vtask_tb_mem_stage__DOT__mem_op__165__extra_wait = 0U;
    __Vtask_tb_mem_stage__DOT__mem_op__165__wd = 0xcafef00dU;
    __Vtask_tb_mem_stage__DOT__mem_op__165__va = 0x555004U;
    __Vfunc_tb_mem_stage__DOT__mk__166__uns = 0U;
    __Vfunc_tb_mem_stage__DOT__mk__166__sz = 2U;
    __Vfunc_tb_mem_stage__DOT__mk__166__wr = 1U;
    __Vfunc_tb_mem_stage__DOT__mk__166__rd = 0U;
    __Vfunc_tb_mem_stage__DOT__mk__166__c = 0U;
    __Vfunc_tb_mem_stage__DOT__mk__166__c = ((0x20ffffU 
                                              & __Vfunc_tb_mem_stage__DOT__mk__166__c) 
                                             | (((IData)(__Vfunc_tb_mem_stage__DOT__mk__166__rd) 
                                                 << 0x14U) 
                                                | (((IData)(__Vfunc_tb_mem_stage__DOT__mk__166__wr) 
                                                    << 0x13U) 
                                                   | (((IData)(__Vfunc_tb_mem_stage__DOT__mk__166__sz) 
                                                       << 0x11U) 
                                                      | ((IData)(__Vfunc_tb_mem_stage__DOT__mk__166__uns) 
                                                         << 0x10U)))));
    __Vfunc_tb_mem_stage__DOT__mk__166__Vfuncout = __Vfunc_tb_mem_stage__DOT__mk__166__c;
    __Vtask_tb_mem_stage__DOT__mem_op__165__c = __Vfunc_tb_mem_stage__DOT__mk__166__Vfuncout;
    {
        __Vtask_tb_mem_stage__DOT__mem_op__165__w0 
            = vlSelf->tb_mem_stage__DOT__writes;
        __Vtask_tb_mem_stage__DOT__mem_op__165__k0 
            = vlSelf->tb_mem_stage__DOT__walks;
        __Vtask_tb_mem_stage__DOT__mem_op__165__wait_left 
            = __Vtask_tb_mem_stage__DOT__mem_op__165__extra_wait;
        __Vtask_tb_mem_stage__DOT__mem_op__165__a0 = 0U;
        __Vtask_tb_mem_stage__DOT__mem_op__165__seen_phys = 0U;
        vlSelf->tb_mem_stage__DOT__valid = 1U;
        vlSelf->tb_mem_stage__DOT__ctrl = __Vtask_tb_mem_stage__DOT__mem_op__165__c;
        vlSelf->tb_mem_stage__DOT__alu_result = __Vtask_tb_mem_stage__DOT__mem_op__165__va;
        vlSelf->tb_mem_stage__DOT__store_data = __Vtask_tb_mem_stage__DOT__mem_op__165__wd;
        vlSelf->tb_mem_stage__DOT__mem_wait = 0U;
        vlSelf->tb_mem_stage__DOT__stall_cycles = 0U;
        while (1U) {
            co_await vlSelf->__VdlySched.delay(0x3e8ULL, 
                                               nullptr, 
                                               "tb/tb_mem_stage.sv", 
                                               109);
            vlSelf->__Vm_traceActivity[2U] = 1U;
            if (((IData)(vlSelf->tb_mem_stage__DOT__phys_req_valid) 
                 & VL_LTS_III(32, 0U, __Vtask_tb_mem_stage__DOT__mem_op__165__wait_left))) {
                vlSelf->tb_mem_stage__DOT__mem_wait = 1U;
                __Vtask_tb_mem_stage__DOT__mem_op__165__wait_left 
                    = (__Vtask_tb_mem_stage__DOT__mem_op__165__wait_left 
                       - (IData)(1U));
                co_await vlSelf->__VdlySched.delay(0x3e8ULL, 
                                                   nullptr, 
                                                   "tb/tb_mem_stage.sv", 
                                                   114);
                vlSelf->__Vm_traceActivity[2U] = 1U;
            }
            if ((1U & (~ (IData)(vlSelf->tb_mem_stage__DOT__translation_done)))) {
                __Vtask_tb_mem_stage__DOT__check__167__msg 
                    = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_mem_stage__DOT__mem_op__165__tag, 
                                                        std::string{": phys_req_valid before translation done"}));
                __Vtask_tb_mem_stage__DOT__check__167__cond 
                    = (1U & (~ (IData)(vlSelf->tb_mem_stage__DOT__phys_req_valid)));
                if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_mem_stage__DOT__check__167__cond))))) {
                    vlSelf->tb_mem_stage__DOT__errors 
                        = ((IData)(1U) + vlSelf->tb_mem_stage__DOT__errors);
                    VL_WRITEF("FAIL: %@ (t=%0t)\n",
                              -1,&(__Vtask_tb_mem_stage__DOT__check__167__msg),
                              64,VL_TIME_UNITED_Q(1000),
                              -9);
                }
                __Vtask_tb_mem_stage__DOT__check__168__msg 
                    = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_mem_stage__DOT__mem_op__165__tag, 
                                                        std::string{": physical address driven before done"}));
                __Vtask_tb_mem_stage__DOT__check__168__cond 
                    = (0U == vlSelf->tb_mem_stage__DOT__dut__DOT__physical_addr);
                if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_mem_stage__DOT__check__168__cond))))) {
                    vlSelf->tb_mem_stage__DOT__errors 
                        = ((IData)(1U) + vlSelf->tb_mem_stage__DOT__errors);
                    VL_WRITEF("FAIL: %@ (t=%0t)\n",
                              -1,&(__Vtask_tb_mem_stage__DOT__check__168__msg),
                              64,VL_TIME_UNITED_Q(1000),
                              -9);
                }
                __Vtask_tb_mem_stage__DOT__check__169__msg 
                    = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_mem_stage__DOT__mem_op__165__tag, 
                                                        std::string{": must stall while translating"}));
                __Vtask_tb_mem_stage__DOT__check__169__cond 
                    = vlSelf->tb_mem_stage__DOT__mem_stall;
                if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_mem_stage__DOT__check__169__cond))))) {
                    vlSelf->tb_mem_stage__DOT__errors 
                        = ((IData)(1U) + vlSelf->tb_mem_stage__DOT__errors);
                    VL_WRITEF("FAIL: %@ (t=%0t)\n",
                              -1,&(__Vtask_tb_mem_stage__DOT__check__169__msg),
                              64,VL_TIME_UNITED_Q(1000),
                              -9);
                }
                __Vtask_tb_mem_stage__DOT__check__170__msg 
                    = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_mem_stage__DOT__mem_op__165__tag, 
                                                        std::string{": memory written before translation done"}));
                __Vtask_tb_mem_stage__DOT__check__170__cond 
                    = (vlSelf->tb_mem_stage__DOT__writes 
                       == __Vtask_tb_mem_stage__DOT__mem_op__165__w0);
                if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_mem_stage__DOT__check__170__cond))))) {
                    vlSelf->tb_mem_stage__DOT__errors 
                        = ((IData)(1U) + vlSelf->tb_mem_stage__DOT__errors);
                    VL_WRITEF("FAIL: %@ (t=%0t)\n",
                              -1,&(__Vtask_tb_mem_stage__DOT__check__170__msg),
                              64,VL_TIME_UNITED_Q(1000),
                              -9);
                }
            }
            if (vlSelf->tb_mem_stage__DOT__phys_req_valid) {
                __Vtask_tb_mem_stage__DOT__check__171__msg 
                    = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_mem_stage__DOT__mem_op__165__tag, 
                                                        std::string{": phys_req_we"}));
                __Vtask_tb_mem_stage__DOT__check__171__cond 
                    = ((IData)(vlSelf->tb_mem_stage__DOT__phys_req_we) 
                       == (1U & (__Vtask_tb_mem_stage__DOT__mem_op__165__c 
                                 >> 0x13U)));
                if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_mem_stage__DOT__check__171__cond))))) {
                    vlSelf->tb_mem_stage__DOT__errors 
                        = ((IData)(1U) + vlSelf->tb_mem_stage__DOT__errors);
                    VL_WRITEF("FAIL: %@ (t=%0t)\n",
                              -1,&(__Vtask_tb_mem_stage__DOT__check__171__msg),
                              64,VL_TIME_UNITED_Q(1000),
                              -9);
                }
                __Vtask_tb_mem_stage__DOT__check__172__msg 
                    = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_mem_stage__DOT__mem_op__165__tag, 
                                                        std::string{": store data not preserved"}));
                __Vtask_tb_mem_stage__DOT__check__172__cond 
                    = (vlSelf->tb_mem_stage__DOT__phys_wdata 
                       == __Vtask_tb_mem_stage__DOT__mem_op__165__wd);
                if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_mem_stage__DOT__check__172__cond))))) {
                    vlSelf->tb_mem_stage__DOT__errors 
                        = ((IData)(1U) + vlSelf->tb_mem_stage__DOT__errors);
                    VL_WRITEF("FAIL: %@ (t=%0t)\n",
                              -1,&(__Vtask_tb_mem_stage__DOT__check__172__msg),
                              64,VL_TIME_UNITED_Q(1000),
                              -9);
                }
                __Vtask_tb_mem_stage__DOT__check__173__msg 
                    = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_mem_stage__DOT__mem_op__165__tag, 
                                                        std::string{": size/byte-enables not preserved"}));
                __Vtask_tb_mem_stage__DOT__check__173__cond 
                    = ((IData)(vlSelf->tb_mem_stage__DOT__phys_size) 
                       == (3U & (__Vtask_tb_mem_stage__DOT__mem_op__165__c 
                                 >> 0x11U)));
                if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_mem_stage__DOT__check__173__cond))))) {
                    vlSelf->tb_mem_stage__DOT__errors 
                        = ((IData)(1U) + vlSelf->tb_mem_stage__DOT__errors);
                    VL_WRITEF("FAIL: %@ (t=%0t)\n",
                              -1,&(__Vtask_tb_mem_stage__DOT__check__173__msg),
                              64,VL_TIME_UNITED_Q(1000),
                              -9);
                }
                __Vtask_tb_mem_stage__DOT__check__174__msg 
                    = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_mem_stage__DOT__mem_op__165__tag, 
                                                        std::string{": unsigned flag"}));
                __Vtask_tb_mem_stage__DOT__check__174__cond 
                    = ((IData)(vlSelf->tb_mem_stage__DOT__phys_unsigned) 
                       == (1U & (__Vtask_tb_mem_stage__DOT__mem_op__165__c 
                                 >> 0x10U)));
                if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_mem_stage__DOT__check__174__cond))))) {
                    vlSelf->tb_mem_stage__DOT__errors 
                        = ((IData)(1U) + vlSelf->tb_mem_stage__DOT__errors);
                    VL_WRITEF("FAIL: %@ (t=%0t)\n",
                              -1,&(__Vtask_tb_mem_stage__DOT__check__174__msg),
                              64,VL_TIME_UNITED_Q(1000),
                              -9);
                }
                __Vtask_tb_mem_stage__DOT__check__175__msg 
                    = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_mem_stage__DOT__mem_op__165__tag, 
                                                        std::string{": page offset not preserved"}));
                __Vtask_tb_mem_stage__DOT__check__175__cond 
                    = ((0xfffU & vlSelf->tb_mem_stage__DOT__dut__DOT__physical_addr) 
                       == (0xfffU & __Vtask_tb_mem_stage__DOT__mem_op__165__va));
                if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_mem_stage__DOT__check__175__cond))))) {
                    vlSelf->tb_mem_stage__DOT__errors 
                        = ((IData)(1U) + vlSelf->tb_mem_stage__DOT__errors);
                    VL_WRITEF("FAIL: %@ (t=%0t)\n",
                              -1,&(__Vtask_tb_mem_stage__DOT__check__175__msg),
                              64,VL_TIME_UNITED_Q(1000),
                              -9);
                }
                if (__Vtask_tb_mem_stage__DOT__mem_op__165__seen_phys) {
                    __Vtask_tb_mem_stage__DOT__check__176__msg 
                        = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_mem_stage__DOT__mem_op__165__tag, 
                                                            std::string{": phys request not stable while waiting"}));
                    __Vtask_tb_mem_stage__DOT__check__176__cond 
                        = (vlSelf->tb_mem_stage__DOT__dut__DOT__physical_addr 
                           == __Vtask_tb_mem_stage__DOT__mem_op__165__a0);
                    if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_mem_stage__DOT__check__176__cond))))) {
                        vlSelf->tb_mem_stage__DOT__errors 
                            = ((IData)(1U) + vlSelf->tb_mem_stage__DOT__errors);
                        VL_WRITEF("FAIL: %@ (t=%0t)\n",
                                  -1,&(__Vtask_tb_mem_stage__DOT__check__176__msg),
                                  64,VL_TIME_UNITED_Q(1000),
                                  -9);
                    }
                }
                __Vtask_tb_mem_stage__DOT__mem_op__165__a0 
                    = vlSelf->tb_mem_stage__DOT__dut__DOT__physical_addr;
                __Vtask_tb_mem_stage__DOT__mem_op__165__seen_phys = 1U;
            }
            if ((((2U == (IData)(vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__state_q)) 
                  & (IData)(vlSelf->tb_mem_stage__DOT__dut__DOT__mem_req)) 
                 & (~ (IData)(vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_valid)))) {
                __Vtask_tb_mem_stage__DOT__check__177__msg 
                    = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_mem_stage__DOT__mem_op__165__tag, 
                                                        std::string{": fault must complete the request"}));
                __Vtask_tb_mem_stage__DOT__check__177__cond 
                    = vlSelf->tb_mem_stage__DOT__translation_done;
                if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_mem_stage__DOT__check__177__cond))))) {
                    vlSelf->tb_mem_stage__DOT__errors 
                        = ((IData)(1U) + vlSelf->tb_mem_stage__DOT__errors);
                    VL_WRITEF("FAIL: %@ (t=%0t)\n",
                              -1,&(__Vtask_tb_mem_stage__DOT__check__177__msg),
                              64,VL_TIME_UNITED_Q(1000),
                              -9);
                }
                __Vtask_tb_mem_stage__DOT__check__178__msg 
                    = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_mem_stage__DOT__mem_op__165__tag, 
                                                        std::string{": fault must not issue a memory request"}));
                __Vtask_tb_mem_stage__DOT__check__178__cond 
                    = (1U & (~ (IData)(vlSelf->tb_mem_stage__DOT__phys_req_valid)));
                if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_mem_stage__DOT__check__178__cond))))) {
                    vlSelf->tb_mem_stage__DOT__errors 
                        = ((IData)(1U) + vlSelf->tb_mem_stage__DOT__errors);
                    VL_WRITEF("FAIL: %@ (t=%0t)\n",
                              -1,&(__Vtask_tb_mem_stage__DOT__check__178__msg),
                              64,VL_TIME_UNITED_Q(1000),
                              -9);
                }
                __Vtask_tb_mem_stage__DOT__check__179__msg 
                    = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_mem_stage__DOT__mem_op__165__tag, 
                                                        std::string{": faulting load returned data"}));
                __Vtask_tb_mem_stage__DOT__check__179__cond 
                    = (0U == vlSelf->tb_mem_stage__DOT__mem_rdata);
                if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_mem_stage__DOT__check__179__cond))))) {
                    vlSelf->tb_mem_stage__DOT__errors 
                        = ((IData)(1U) + vlSelf->tb_mem_stage__DOT__errors);
                    VL_WRITEF("FAIL: %@ (t=%0t)\n",
                              -1,&(__Vtask_tb_mem_stage__DOT__check__179__msg),
                              64,VL_TIME_UNITED_Q(1000),
                              -9);
                }
                __Vtask_tb_mem_stage__DOT__check__180__msg 
                    = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_mem_stage__DOT__mem_op__165__tag, 
                                                        std::string{": faulting access has a physical address"}));
                __Vtask_tb_mem_stage__DOT__check__180__cond 
                    = (0U == vlSelf->tb_mem_stage__DOT__dut__DOT__physical_addr);
                if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_mem_stage__DOT__check__180__cond))))) {
                    vlSelf->tb_mem_stage__DOT__errors 
                        = ((IData)(1U) + vlSelf->tb_mem_stage__DOT__errors);
                    VL_WRITEF("FAIL: %@ (t=%0t)\n",
                              -1,&(__Vtask_tb_mem_stage__DOT__check__180__msg),
                              64,VL_TIME_UNITED_Q(1000),
                              -9);
                }
                __Vtask_tb_mem_stage__DOT__check__181__msg 
                    = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_mem_stage__DOT__mem_op__165__tag, 
                                                        std::string{": fault must not stall (even with mem_wait)"}));
                __Vtask_tb_mem_stage__DOT__check__181__cond 
                    = (1U & (~ (IData)(vlSelf->tb_mem_stage__DOT__mem_stall)));
                if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_mem_stage__DOT__check__181__cond))))) {
                    vlSelf->tb_mem_stage__DOT__errors 
                        = ((IData)(1U) + vlSelf->tb_mem_stage__DOT__errors);
                    VL_WRITEF("FAIL: %@ (t=%0t)\n",
                              -1,&(__Vtask_tb_mem_stage__DOT__check__181__msg),
                              64,VL_TIME_UNITED_Q(1000),
                              -9);
                }
            }
            if ((1U & (~ (IData)(vlSelf->tb_mem_stage__DOT__mem_stall)))) {
                vlSelf->tb_mem_stage__DOT__rd_val = vlSelf->tb_mem_stage__DOT__mem_rdata;
                vlSelf->tb_mem_stage__DOT__got_fault 
                    = (((2U == (IData)(vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__state_q)) 
                        & (IData)(vlSelf->tb_mem_stage__DOT__dut__DOT__mem_req)) 
                       & (~ (IData)(vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_valid)));
                co_await vlSelf->__VtrigSched_h3b727868__0.trigger(0U, 
                                                                   nullptr, 
                                                                   "@(negedge tb_mem_stage.clk)", 
                                                                   "tb/tb_mem_stage.sv", 
                                                                   167);
                vlSelf->__Vm_traceActivity[2U] = 1U;
                __Vtask_tb_mem_stage__DOT__check__182__msg 
                    = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_mem_stage__DOT__mem_op__165__tag, 
                                                        std::string{": store must be written exactly once"}));
                __Vtask_tb_mem_stage__DOT__check__182__cond 
                    = (1U & ((~ ((__Vtask_tb_mem_stage__DOT__mem_op__165__c 
                                  >> 0x13U) & (~ (IData)(vlSelf->tb_mem_stage__DOT__got_fault)))) 
                             | (vlSelf->tb_mem_stage__DOT__writes 
                                == ((IData)(1U) + __Vtask_tb_mem_stage__DOT__mem_op__165__w0))));
                if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_mem_stage__DOT__check__182__cond))))) {
                    vlSelf->tb_mem_stage__DOT__errors 
                        = ((IData)(1U) + vlSelf->tb_mem_stage__DOT__errors);
                    VL_WRITEF("FAIL: %@ (t=%0t)\n",
                              -1,&(__Vtask_tb_mem_stage__DOT__check__182__msg),
                              64,VL_TIME_UNITED_Q(1000),
                              -9);
                }
                __Vtask_tb_mem_stage__DOT__check__183__msg 
                    = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_mem_stage__DOT__mem_op__165__tag, 
                                                        std::string{": faulting store modified memory"}));
                __Vtask_tb_mem_stage__DOT__check__183__cond 
                    = (1U & ((~ ((__Vtask_tb_mem_stage__DOT__mem_op__165__c 
                                  >> 0x13U) & (IData)(vlSelf->tb_mem_stage__DOT__got_fault))) 
                             | (vlSelf->tb_mem_stage__DOT__writes 
                                == __Vtask_tb_mem_stage__DOT__mem_op__165__w0)));
                if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_mem_stage__DOT__check__183__cond))))) {
                    vlSelf->tb_mem_stage__DOT__errors 
                        = ((IData)(1U) + vlSelf->tb_mem_stage__DOT__errors);
                    VL_WRITEF("FAIL: %@ (t=%0t)\n",
                              -1,&(__Vtask_tb_mem_stage__DOT__check__183__msg),
                              64,VL_TIME_UNITED_Q(1000),
                              -9);
                }
                __Vtask_tb_mem_stage__DOT__check__184__msg 
                    = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_mem_stage__DOT__mem_op__165__tag, 
                                                        std::string{": load wrote memory"}));
                __Vtask_tb_mem_stage__DOT__check__184__cond 
                    = (1U & ((~ (__Vtask_tb_mem_stage__DOT__mem_op__165__c 
                                 >> 0x14U)) | (vlSelf->tb_mem_stage__DOT__writes 
                                               == __Vtask_tb_mem_stage__DOT__mem_op__165__w0)));
                if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_mem_stage__DOT__check__184__cond))))) {
                    vlSelf->tb_mem_stage__DOT__errors 
                        = ((IData)(1U) + vlSelf->tb_mem_stage__DOT__errors);
                    VL_WRITEF("FAIL: %@ (t=%0t)\n",
                              -1,&(__Vtask_tb_mem_stage__DOT__check__184__msg),
                              64,VL_TIME_UNITED_Q(1000),
                              -9);
                }
                __Vtask_tb_mem_stage__DOT__check__185__msg 
                    = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_mem_stage__DOT__mem_op__165__tag, 
                                                        std::string{": more than one walk for one request"}));
                __Vtask_tb_mem_stage__DOT__check__185__cond 
                    = VL_GTES_III(32, 1U, (vlSelf->tb_mem_stage__DOT__walks 
                                           - __Vtask_tb_mem_stage__DOT__mem_op__165__k0));
                if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_mem_stage__DOT__check__185__cond))))) {
                    vlSelf->tb_mem_stage__DOT__errors 
                        = ((IData)(1U) + vlSelf->tb_mem_stage__DOT__errors);
                    VL_WRITEF("FAIL: %@ (t=%0t)\n",
                              -1,&(__Vtask_tb_mem_stage__DOT__check__185__msg),
                              64,VL_TIME_UNITED_Q(1000),
                              -9);
                }
                vlSelf->tb_mem_stage__DOT__mem_wait = 0U;
                goto __Vlabel8;
            }
            vlSelf->tb_mem_stage__DOT__stall_cycles 
                = ((IData)(1U) + vlSelf->tb_mem_stage__DOT__stall_cycles);
            __Vtask_tb_mem_stage__DOT__check__186__msg 
                = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_mem_stage__DOT__mem_op__165__tag, 
                                                    std::string{": stuck"}));
            __Vtask_tb_mem_stage__DOT__check__186__cond 
                = VL_GTS_III(32, 0x3cU, vlSelf->tb_mem_stage__DOT__stall_cycles);
            if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_mem_stage__DOT__check__186__cond))))) {
                vlSelf->tb_mem_stage__DOT__errors = 
                    ((IData)(1U) + vlSelf->tb_mem_stage__DOT__errors);
                VL_WRITEF("FAIL: %@ (t=%0t)\n",-1,&(__Vtask_tb_mem_stage__DOT__check__186__msg),
                          64,VL_TIME_UNITED_Q(1000),
                          -9);
            }
            if (VL_LTES_III(32, 0x3cU, vlSelf->tb_mem_stage__DOT__stall_cycles)) {
                goto __Vlabel8;
            }
            co_await vlSelf->__VtrigSched_h3b727868__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(negedge tb_mem_stage.clk)", 
                                                               "tb/tb_mem_stage.sv", 
                                                               188);
            vlSelf->__Vm_traceActivity[2U] = 1U;
            vlSelf->tb_mem_stage__DOT__mem_wait = 0U;
        }
        __Vlabel8: ;
    }
    __Vtask_tb_mem_stage__DOT__check__187__msg = std::string{"T4 store must fault"};
    __Vtask_tb_mem_stage__DOT__check__187__cond = vlSelf->tb_mem_stage__DOT__got_fault;
    if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_mem_stage__DOT__check__187__cond))))) {
        vlSelf->tb_mem_stage__DOT__errors = ((IData)(1U) 
                                             + vlSelf->tb_mem_stage__DOT__errors);
        VL_WRITEF("FAIL: %@ (t=%0t)\n",-1,&(__Vtask_tb_mem_stage__DOT__check__187__msg),
                  64,VL_TIME_UNITED_Q(1000),-9);
    }
    __Vtask_tb_mem_stage__DOT__mem_op__188__tag = std::string{"T4 faulting load"};
    __Vtask_tb_mem_stage__DOT__mem_op__188__extra_wait = 0U;
    __Vtask_tb_mem_stage__DOT__mem_op__188__wd = 0U;
    __Vtask_tb_mem_stage__DOT__mem_op__188__va = 0x555004U;
    __Vfunc_tb_mem_stage__DOT__mk__189__uns = 0U;
    __Vfunc_tb_mem_stage__DOT__mk__189__sz = 2U;
    __Vfunc_tb_mem_stage__DOT__mk__189__wr = 0U;
    __Vfunc_tb_mem_stage__DOT__mk__189__rd = 1U;
    __Vfunc_tb_mem_stage__DOT__mk__189__c = 0U;
    __Vfunc_tb_mem_stage__DOT__mk__189__c = ((0x20ffffU 
                                              & __Vfunc_tb_mem_stage__DOT__mk__189__c) 
                                             | (((IData)(__Vfunc_tb_mem_stage__DOT__mk__189__rd) 
                                                 << 0x14U) 
                                                | (((IData)(__Vfunc_tb_mem_stage__DOT__mk__189__wr) 
                                                    << 0x13U) 
                                                   | (((IData)(__Vfunc_tb_mem_stage__DOT__mk__189__sz) 
                                                       << 0x11U) 
                                                      | ((IData)(__Vfunc_tb_mem_stage__DOT__mk__189__uns) 
                                                         << 0x10U)))));
    __Vfunc_tb_mem_stage__DOT__mk__189__Vfuncout = __Vfunc_tb_mem_stage__DOT__mk__189__c;
    __Vtask_tb_mem_stage__DOT__mem_op__188__c = __Vfunc_tb_mem_stage__DOT__mk__189__Vfuncout;
    {
        __Vtask_tb_mem_stage__DOT__mem_op__188__w0 
            = vlSelf->tb_mem_stage__DOT__writes;
        __Vtask_tb_mem_stage__DOT__mem_op__188__k0 
            = vlSelf->tb_mem_stage__DOT__walks;
        __Vtask_tb_mem_stage__DOT__mem_op__188__wait_left 
            = __Vtask_tb_mem_stage__DOT__mem_op__188__extra_wait;
        __Vtask_tb_mem_stage__DOT__mem_op__188__a0 = 0U;
        __Vtask_tb_mem_stage__DOT__mem_op__188__seen_phys = 0U;
        vlSelf->tb_mem_stage__DOT__valid = 1U;
        vlSelf->tb_mem_stage__DOT__ctrl = __Vtask_tb_mem_stage__DOT__mem_op__188__c;
        vlSelf->tb_mem_stage__DOT__alu_result = __Vtask_tb_mem_stage__DOT__mem_op__188__va;
        vlSelf->tb_mem_stage__DOT__store_data = __Vtask_tb_mem_stage__DOT__mem_op__188__wd;
        vlSelf->tb_mem_stage__DOT__mem_wait = 0U;
        vlSelf->tb_mem_stage__DOT__stall_cycles = 0U;
        while (1U) {
            co_await vlSelf->__VdlySched.delay(0x3e8ULL, 
                                               nullptr, 
                                               "tb/tb_mem_stage.sv", 
                                               109);
            vlSelf->__Vm_traceActivity[2U] = 1U;
            if (((IData)(vlSelf->tb_mem_stage__DOT__phys_req_valid) 
                 & VL_LTS_III(32, 0U, __Vtask_tb_mem_stage__DOT__mem_op__188__wait_left))) {
                vlSelf->tb_mem_stage__DOT__mem_wait = 1U;
                __Vtask_tb_mem_stage__DOT__mem_op__188__wait_left 
                    = (__Vtask_tb_mem_stage__DOT__mem_op__188__wait_left 
                       - (IData)(1U));
                co_await vlSelf->__VdlySched.delay(0x3e8ULL, 
                                                   nullptr, 
                                                   "tb/tb_mem_stage.sv", 
                                                   114);
                vlSelf->__Vm_traceActivity[2U] = 1U;
            }
            if ((1U & (~ (IData)(vlSelf->tb_mem_stage__DOT__translation_done)))) {
                __Vtask_tb_mem_stage__DOT__check__190__msg 
                    = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_mem_stage__DOT__mem_op__188__tag, 
                                                        std::string{": phys_req_valid before translation done"}));
                __Vtask_tb_mem_stage__DOT__check__190__cond 
                    = (1U & (~ (IData)(vlSelf->tb_mem_stage__DOT__phys_req_valid)));
                if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_mem_stage__DOT__check__190__cond))))) {
                    vlSelf->tb_mem_stage__DOT__errors 
                        = ((IData)(1U) + vlSelf->tb_mem_stage__DOT__errors);
                    VL_WRITEF("FAIL: %@ (t=%0t)\n",
                              -1,&(__Vtask_tb_mem_stage__DOT__check__190__msg),
                              64,VL_TIME_UNITED_Q(1000),
                              -9);
                }
                __Vtask_tb_mem_stage__DOT__check__191__msg 
                    = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_mem_stage__DOT__mem_op__188__tag, 
                                                        std::string{": physical address driven before done"}));
                __Vtask_tb_mem_stage__DOT__check__191__cond 
                    = (0U == vlSelf->tb_mem_stage__DOT__dut__DOT__physical_addr);
                if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_mem_stage__DOT__check__191__cond))))) {
                    vlSelf->tb_mem_stage__DOT__errors 
                        = ((IData)(1U) + vlSelf->tb_mem_stage__DOT__errors);
                    VL_WRITEF("FAIL: %@ (t=%0t)\n",
                              -1,&(__Vtask_tb_mem_stage__DOT__check__191__msg),
                              64,VL_TIME_UNITED_Q(1000),
                              -9);
                }
                __Vtask_tb_mem_stage__DOT__check__192__msg 
                    = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_mem_stage__DOT__mem_op__188__tag, 
                                                        std::string{": must stall while translating"}));
                __Vtask_tb_mem_stage__DOT__check__192__cond 
                    = vlSelf->tb_mem_stage__DOT__mem_stall;
                if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_mem_stage__DOT__check__192__cond))))) {
                    vlSelf->tb_mem_stage__DOT__errors 
                        = ((IData)(1U) + vlSelf->tb_mem_stage__DOT__errors);
                    VL_WRITEF("FAIL: %@ (t=%0t)\n",
                              -1,&(__Vtask_tb_mem_stage__DOT__check__192__msg),
                              64,VL_TIME_UNITED_Q(1000),
                              -9);
                }
                __Vtask_tb_mem_stage__DOT__check__193__msg 
                    = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_mem_stage__DOT__mem_op__188__tag, 
                                                        std::string{": memory written before translation done"}));
                __Vtask_tb_mem_stage__DOT__check__193__cond 
                    = (vlSelf->tb_mem_stage__DOT__writes 
                       == __Vtask_tb_mem_stage__DOT__mem_op__188__w0);
                if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_mem_stage__DOT__check__193__cond))))) {
                    vlSelf->tb_mem_stage__DOT__errors 
                        = ((IData)(1U) + vlSelf->tb_mem_stage__DOT__errors);
                    VL_WRITEF("FAIL: %@ (t=%0t)\n",
                              -1,&(__Vtask_tb_mem_stage__DOT__check__193__msg),
                              64,VL_TIME_UNITED_Q(1000),
                              -9);
                }
            }
            if (vlSelf->tb_mem_stage__DOT__phys_req_valid) {
                __Vtask_tb_mem_stage__DOT__check__194__msg 
                    = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_mem_stage__DOT__mem_op__188__tag, 
                                                        std::string{": phys_req_we"}));
                __Vtask_tb_mem_stage__DOT__check__194__cond 
                    = ((IData)(vlSelf->tb_mem_stage__DOT__phys_req_we) 
                       == (1U & (__Vtask_tb_mem_stage__DOT__mem_op__188__c 
                                 >> 0x13U)));
                if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_mem_stage__DOT__check__194__cond))))) {
                    vlSelf->tb_mem_stage__DOT__errors 
                        = ((IData)(1U) + vlSelf->tb_mem_stage__DOT__errors);
                    VL_WRITEF("FAIL: %@ (t=%0t)\n",
                              -1,&(__Vtask_tb_mem_stage__DOT__check__194__msg),
                              64,VL_TIME_UNITED_Q(1000),
                              -9);
                }
                __Vtask_tb_mem_stage__DOT__check__195__msg 
                    = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_mem_stage__DOT__mem_op__188__tag, 
                                                        std::string{": store data not preserved"}));
                __Vtask_tb_mem_stage__DOT__check__195__cond 
                    = (vlSelf->tb_mem_stage__DOT__phys_wdata 
                       == __Vtask_tb_mem_stage__DOT__mem_op__188__wd);
                if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_mem_stage__DOT__check__195__cond))))) {
                    vlSelf->tb_mem_stage__DOT__errors 
                        = ((IData)(1U) + vlSelf->tb_mem_stage__DOT__errors);
                    VL_WRITEF("FAIL: %@ (t=%0t)\n",
                              -1,&(__Vtask_tb_mem_stage__DOT__check__195__msg),
                              64,VL_TIME_UNITED_Q(1000),
                              -9);
                }
                __Vtask_tb_mem_stage__DOT__check__196__msg 
                    = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_mem_stage__DOT__mem_op__188__tag, 
                                                        std::string{": size/byte-enables not preserved"}));
                __Vtask_tb_mem_stage__DOT__check__196__cond 
                    = ((IData)(vlSelf->tb_mem_stage__DOT__phys_size) 
                       == (3U & (__Vtask_tb_mem_stage__DOT__mem_op__188__c 
                                 >> 0x11U)));
                if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_mem_stage__DOT__check__196__cond))))) {
                    vlSelf->tb_mem_stage__DOT__errors 
                        = ((IData)(1U) + vlSelf->tb_mem_stage__DOT__errors);
                    VL_WRITEF("FAIL: %@ (t=%0t)\n",
                              -1,&(__Vtask_tb_mem_stage__DOT__check__196__msg),
                              64,VL_TIME_UNITED_Q(1000),
                              -9);
                }
                __Vtask_tb_mem_stage__DOT__check__197__msg 
                    = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_mem_stage__DOT__mem_op__188__tag, 
                                                        std::string{": unsigned flag"}));
                __Vtask_tb_mem_stage__DOT__check__197__cond 
                    = ((IData)(vlSelf->tb_mem_stage__DOT__phys_unsigned) 
                       == (1U & (__Vtask_tb_mem_stage__DOT__mem_op__188__c 
                                 >> 0x10U)));
                if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_mem_stage__DOT__check__197__cond))))) {
                    vlSelf->tb_mem_stage__DOT__errors 
                        = ((IData)(1U) + vlSelf->tb_mem_stage__DOT__errors);
                    VL_WRITEF("FAIL: %@ (t=%0t)\n",
                              -1,&(__Vtask_tb_mem_stage__DOT__check__197__msg),
                              64,VL_TIME_UNITED_Q(1000),
                              -9);
                }
                __Vtask_tb_mem_stage__DOT__check__198__msg 
                    = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_mem_stage__DOT__mem_op__188__tag, 
                                                        std::string{": page offset not preserved"}));
                __Vtask_tb_mem_stage__DOT__check__198__cond 
                    = ((0xfffU & vlSelf->tb_mem_stage__DOT__dut__DOT__physical_addr) 
                       == (0xfffU & __Vtask_tb_mem_stage__DOT__mem_op__188__va));
                if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_mem_stage__DOT__check__198__cond))))) {
                    vlSelf->tb_mem_stage__DOT__errors 
                        = ((IData)(1U) + vlSelf->tb_mem_stage__DOT__errors);
                    VL_WRITEF("FAIL: %@ (t=%0t)\n",
                              -1,&(__Vtask_tb_mem_stage__DOT__check__198__msg),
                              64,VL_TIME_UNITED_Q(1000),
                              -9);
                }
                if (__Vtask_tb_mem_stage__DOT__mem_op__188__seen_phys) {
                    __Vtask_tb_mem_stage__DOT__check__199__msg 
                        = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_mem_stage__DOT__mem_op__188__tag, 
                                                            std::string{": phys request not stable while waiting"}));
                    __Vtask_tb_mem_stage__DOT__check__199__cond 
                        = (vlSelf->tb_mem_stage__DOT__dut__DOT__physical_addr 
                           == __Vtask_tb_mem_stage__DOT__mem_op__188__a0);
                    if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_mem_stage__DOT__check__199__cond))))) {
                        vlSelf->tb_mem_stage__DOT__errors 
                            = ((IData)(1U) + vlSelf->tb_mem_stage__DOT__errors);
                        VL_WRITEF("FAIL: %@ (t=%0t)\n",
                                  -1,&(__Vtask_tb_mem_stage__DOT__check__199__msg),
                                  64,VL_TIME_UNITED_Q(1000),
                                  -9);
                    }
                }
                __Vtask_tb_mem_stage__DOT__mem_op__188__a0 
                    = vlSelf->tb_mem_stage__DOT__dut__DOT__physical_addr;
                __Vtask_tb_mem_stage__DOT__mem_op__188__seen_phys = 1U;
            }
            if ((((2U == (IData)(vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__state_q)) 
                  & (IData)(vlSelf->tb_mem_stage__DOT__dut__DOT__mem_req)) 
                 & (~ (IData)(vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_valid)))) {
                __Vtask_tb_mem_stage__DOT__check__200__msg 
                    = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_mem_stage__DOT__mem_op__188__tag, 
                                                        std::string{": fault must complete the request"}));
                __Vtask_tb_mem_stage__DOT__check__200__cond 
                    = vlSelf->tb_mem_stage__DOT__translation_done;
                if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_mem_stage__DOT__check__200__cond))))) {
                    vlSelf->tb_mem_stage__DOT__errors 
                        = ((IData)(1U) + vlSelf->tb_mem_stage__DOT__errors);
                    VL_WRITEF("FAIL: %@ (t=%0t)\n",
                              -1,&(__Vtask_tb_mem_stage__DOT__check__200__msg),
                              64,VL_TIME_UNITED_Q(1000),
                              -9);
                }
                __Vtask_tb_mem_stage__DOT__check__201__msg 
                    = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_mem_stage__DOT__mem_op__188__tag, 
                                                        std::string{": fault must not issue a memory request"}));
                __Vtask_tb_mem_stage__DOT__check__201__cond 
                    = (1U & (~ (IData)(vlSelf->tb_mem_stage__DOT__phys_req_valid)));
                if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_mem_stage__DOT__check__201__cond))))) {
                    vlSelf->tb_mem_stage__DOT__errors 
                        = ((IData)(1U) + vlSelf->tb_mem_stage__DOT__errors);
                    VL_WRITEF("FAIL: %@ (t=%0t)\n",
                              -1,&(__Vtask_tb_mem_stage__DOT__check__201__msg),
                              64,VL_TIME_UNITED_Q(1000),
                              -9);
                }
                __Vtask_tb_mem_stage__DOT__check__202__msg 
                    = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_mem_stage__DOT__mem_op__188__tag, 
                                                        std::string{": faulting load returned data"}));
                __Vtask_tb_mem_stage__DOT__check__202__cond 
                    = (0U == vlSelf->tb_mem_stage__DOT__mem_rdata);
                if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_mem_stage__DOT__check__202__cond))))) {
                    vlSelf->tb_mem_stage__DOT__errors 
                        = ((IData)(1U) + vlSelf->tb_mem_stage__DOT__errors);
                    VL_WRITEF("FAIL: %@ (t=%0t)\n",
                              -1,&(__Vtask_tb_mem_stage__DOT__check__202__msg),
                              64,VL_TIME_UNITED_Q(1000),
                              -9);
                }
                __Vtask_tb_mem_stage__DOT__check__203__msg 
                    = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_mem_stage__DOT__mem_op__188__tag, 
                                                        std::string{": faulting access has a physical address"}));
                __Vtask_tb_mem_stage__DOT__check__203__cond 
                    = (0U == vlSelf->tb_mem_stage__DOT__dut__DOT__physical_addr);
                if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_mem_stage__DOT__check__203__cond))))) {
                    vlSelf->tb_mem_stage__DOT__errors 
                        = ((IData)(1U) + vlSelf->tb_mem_stage__DOT__errors);
                    VL_WRITEF("FAIL: %@ (t=%0t)\n",
                              -1,&(__Vtask_tb_mem_stage__DOT__check__203__msg),
                              64,VL_TIME_UNITED_Q(1000),
                              -9);
                }
                __Vtask_tb_mem_stage__DOT__check__204__msg 
                    = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_mem_stage__DOT__mem_op__188__tag, 
                                                        std::string{": fault must not stall (even with mem_wait)"}));
                __Vtask_tb_mem_stage__DOT__check__204__cond 
                    = (1U & (~ (IData)(vlSelf->tb_mem_stage__DOT__mem_stall)));
                if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_mem_stage__DOT__check__204__cond))))) {
                    vlSelf->tb_mem_stage__DOT__errors 
                        = ((IData)(1U) + vlSelf->tb_mem_stage__DOT__errors);
                    VL_WRITEF("FAIL: %@ (t=%0t)\n",
                              -1,&(__Vtask_tb_mem_stage__DOT__check__204__msg),
                              64,VL_TIME_UNITED_Q(1000),
                              -9);
                }
            }
            if ((1U & (~ (IData)(vlSelf->tb_mem_stage__DOT__mem_stall)))) {
                vlSelf->tb_mem_stage__DOT__rd_val = vlSelf->tb_mem_stage__DOT__mem_rdata;
                vlSelf->tb_mem_stage__DOT__got_fault 
                    = (((2U == (IData)(vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__state_q)) 
                        & (IData)(vlSelf->tb_mem_stage__DOT__dut__DOT__mem_req)) 
                       & (~ (IData)(vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_valid)));
                co_await vlSelf->__VtrigSched_h3b727868__0.trigger(0U, 
                                                                   nullptr, 
                                                                   "@(negedge tb_mem_stage.clk)", 
                                                                   "tb/tb_mem_stage.sv", 
                                                                   167);
                vlSelf->__Vm_traceActivity[2U] = 1U;
                __Vtask_tb_mem_stage__DOT__check__205__msg 
                    = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_mem_stage__DOT__mem_op__188__tag, 
                                                        std::string{": store must be written exactly once"}));
                __Vtask_tb_mem_stage__DOT__check__205__cond 
                    = (1U & ((~ ((__Vtask_tb_mem_stage__DOT__mem_op__188__c 
                                  >> 0x13U) & (~ (IData)(vlSelf->tb_mem_stage__DOT__got_fault)))) 
                             | (vlSelf->tb_mem_stage__DOT__writes 
                                == ((IData)(1U) + __Vtask_tb_mem_stage__DOT__mem_op__188__w0))));
                if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_mem_stage__DOT__check__205__cond))))) {
                    vlSelf->tb_mem_stage__DOT__errors 
                        = ((IData)(1U) + vlSelf->tb_mem_stage__DOT__errors);
                    VL_WRITEF("FAIL: %@ (t=%0t)\n",
                              -1,&(__Vtask_tb_mem_stage__DOT__check__205__msg),
                              64,VL_TIME_UNITED_Q(1000),
                              -9);
                }
                __Vtask_tb_mem_stage__DOT__check__206__msg 
                    = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_mem_stage__DOT__mem_op__188__tag, 
                                                        std::string{": faulting store modified memory"}));
                __Vtask_tb_mem_stage__DOT__check__206__cond 
                    = (1U & ((~ ((__Vtask_tb_mem_stage__DOT__mem_op__188__c 
                                  >> 0x13U) & (IData)(vlSelf->tb_mem_stage__DOT__got_fault))) 
                             | (vlSelf->tb_mem_stage__DOT__writes 
                                == __Vtask_tb_mem_stage__DOT__mem_op__188__w0)));
                if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_mem_stage__DOT__check__206__cond))))) {
                    vlSelf->tb_mem_stage__DOT__errors 
                        = ((IData)(1U) + vlSelf->tb_mem_stage__DOT__errors);
                    VL_WRITEF("FAIL: %@ (t=%0t)\n",
                              -1,&(__Vtask_tb_mem_stage__DOT__check__206__msg),
                              64,VL_TIME_UNITED_Q(1000),
                              -9);
                }
                __Vtask_tb_mem_stage__DOT__check__207__msg 
                    = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_mem_stage__DOT__mem_op__188__tag, 
                                                        std::string{": load wrote memory"}));
                __Vtask_tb_mem_stage__DOT__check__207__cond 
                    = (1U & ((~ (__Vtask_tb_mem_stage__DOT__mem_op__188__c 
                                 >> 0x14U)) | (vlSelf->tb_mem_stage__DOT__writes 
                                               == __Vtask_tb_mem_stage__DOT__mem_op__188__w0)));
                if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_mem_stage__DOT__check__207__cond))))) {
                    vlSelf->tb_mem_stage__DOT__errors 
                        = ((IData)(1U) + vlSelf->tb_mem_stage__DOT__errors);
                    VL_WRITEF("FAIL: %@ (t=%0t)\n",
                              -1,&(__Vtask_tb_mem_stage__DOT__check__207__msg),
                              64,VL_TIME_UNITED_Q(1000),
                              -9);
                }
                __Vtask_tb_mem_stage__DOT__check__208__msg 
                    = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_mem_stage__DOT__mem_op__188__tag, 
                                                        std::string{": more than one walk for one request"}));
                __Vtask_tb_mem_stage__DOT__check__208__cond 
                    = VL_GTES_III(32, 1U, (vlSelf->tb_mem_stage__DOT__walks 
                                           - __Vtask_tb_mem_stage__DOT__mem_op__188__k0));
                if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_mem_stage__DOT__check__208__cond))))) {
                    vlSelf->tb_mem_stage__DOT__errors 
                        = ((IData)(1U) + vlSelf->tb_mem_stage__DOT__errors);
                    VL_WRITEF("FAIL: %@ (t=%0t)\n",
                              -1,&(__Vtask_tb_mem_stage__DOT__check__208__msg),
                              64,VL_TIME_UNITED_Q(1000),
                              -9);
                }
                vlSelf->tb_mem_stage__DOT__mem_wait = 0U;
                goto __Vlabel9;
            }
            vlSelf->tb_mem_stage__DOT__stall_cycles 
                = ((IData)(1U) + vlSelf->tb_mem_stage__DOT__stall_cycles);
            __Vtask_tb_mem_stage__DOT__check__209__msg 
                = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_mem_stage__DOT__mem_op__188__tag, 
                                                    std::string{": stuck"}));
            __Vtask_tb_mem_stage__DOT__check__209__cond 
                = VL_GTS_III(32, 0x3cU, vlSelf->tb_mem_stage__DOT__stall_cycles);
            if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_mem_stage__DOT__check__209__cond))))) {
                vlSelf->tb_mem_stage__DOT__errors = 
                    ((IData)(1U) + vlSelf->tb_mem_stage__DOT__errors);
                VL_WRITEF("FAIL: %@ (t=%0t)\n",-1,&(__Vtask_tb_mem_stage__DOT__check__209__msg),
                          64,VL_TIME_UNITED_Q(1000),
                          -9);
            }
            if (VL_LTES_III(32, 0x3cU, vlSelf->tb_mem_stage__DOT__stall_cycles)) {
                goto __Vlabel9;
            }
            co_await vlSelf->__VtrigSched_h3b727868__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(negedge tb_mem_stage.clk)", 
                                                               "tb/tb_mem_stage.sv", 
                                                               188);
            vlSelf->__Vm_traceActivity[2U] = 1U;
            vlSelf->tb_mem_stage__DOT__mem_wait = 0U;
        }
        __Vlabel9: ;
    }
    __Vtask_tb_mem_stage__DOT__check__210__msg = std::string{"T4 load must fault and return 0"};
    __Vtask_tb_mem_stage__DOT__check__210__cond = ((IData)(vlSelf->tb_mem_stage__DOT__got_fault) 
                                                   & (0U 
                                                      == vlSelf->tb_mem_stage__DOT__rd_val));
    if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_mem_stage__DOT__check__210__cond))))) {
        vlSelf->tb_mem_stage__DOT__errors = ((IData)(1U) 
                                             + vlSelf->tb_mem_stage__DOT__errors);
        VL_WRITEF("FAIL: %@ (t=%0t)\n",-1,&(__Vtask_tb_mem_stage__DOT__check__210__msg),
                  64,VL_TIME_UNITED_Q(1000),-9);
    }
    vlSelf->tb_mem_stage__DOT__unnamedblk1__DOT__i = 0U;
    while (VL_GTS_III(32, 0x4000U, vlSelf->tb_mem_stage__DOT__unnamedblk1__DOT__i)) {
        if (((0U != vlSelf->tb_mem_stage__DOT__dut__DOT__backing_memory__DOT__dmem_inst__DOT__mem
              [(0x3fffU & vlSelf->tb_mem_stage__DOT__unnamedblk1__DOT__i)]) 
             & (~ ((0x1abcU <= vlSelf->tb_mem_stage__DOT__unnamedblk1__DOT__i) 
                   & (0x1abfU >= vlSelf->tb_mem_stage__DOT__unnamedblk1__DOT__i))))) {
            __Vtask_tb_mem_stage__DOT__check__211__msg 
                = VL_SFORMATF_NX("T4 stray memory change at %0x",
                                 32,vlSelf->tb_mem_stage__DOT__unnamedblk1__DOT__i) ;
            __Vtask_tb_mem_stage__DOT__check__211__cond = 0U;
            if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_mem_stage__DOT__check__211__cond))))) {
                vlSelf->tb_mem_stage__DOT__errors = 
                    ((IData)(1U) + vlSelf->tb_mem_stage__DOT__errors);
                VL_WRITEF("FAIL: %@ (t=%0t)\n",-1,&(__Vtask_tb_mem_stage__DOT__check__211__msg),
                          64,VL_TIME_UNITED_Q(1000),
                          -9);
            }
        }
        vlSelf->tb_mem_stage__DOT__unnamedblk1__DOT__i 
            = ((IData)(1U) + vlSelf->tb_mem_stage__DOT__unnamedblk1__DOT__i);
    }
    __Vtask_tb_mem_stage__DOT__mem_op__212__tag = std::string{"T5 a store miss VPN11"};
    __Vtask_tb_mem_stage__DOT__mem_op__212__extra_wait = 0U;
    __Vtask_tb_mem_stage__DOT__mem_op__212__wd = 0x11111111U;
    __Vtask_tb_mem_stage__DOT__mem_op__212__va = 0x11000U;
    __Vfunc_tb_mem_stage__DOT__mk__213__uns = 0U;
    __Vfunc_tb_mem_stage__DOT__mk__213__sz = 2U;
    __Vfunc_tb_mem_stage__DOT__mk__213__wr = 1U;
    __Vfunc_tb_mem_stage__DOT__mk__213__rd = 0U;
    __Vfunc_tb_mem_stage__DOT__mk__213__c = 0U;
    __Vfunc_tb_mem_stage__DOT__mk__213__c = ((0x20ffffU 
                                              & __Vfunc_tb_mem_stage__DOT__mk__213__c) 
                                             | (((IData)(__Vfunc_tb_mem_stage__DOT__mk__213__rd) 
                                                 << 0x14U) 
                                                | (((IData)(__Vfunc_tb_mem_stage__DOT__mk__213__wr) 
                                                    << 0x13U) 
                                                   | (((IData)(__Vfunc_tb_mem_stage__DOT__mk__213__sz) 
                                                       << 0x11U) 
                                                      | ((IData)(__Vfunc_tb_mem_stage__DOT__mk__213__uns) 
                                                         << 0x10U)))));
    __Vfunc_tb_mem_stage__DOT__mk__213__Vfuncout = __Vfunc_tb_mem_stage__DOT__mk__213__c;
    __Vtask_tb_mem_stage__DOT__mem_op__212__c = __Vfunc_tb_mem_stage__DOT__mk__213__Vfuncout;
    {
        __Vtask_tb_mem_stage__DOT__mem_op__212__w0 
            = vlSelf->tb_mem_stage__DOT__writes;
        __Vtask_tb_mem_stage__DOT__mem_op__212__k0 
            = vlSelf->tb_mem_stage__DOT__walks;
        __Vtask_tb_mem_stage__DOT__mem_op__212__wait_left 
            = __Vtask_tb_mem_stage__DOT__mem_op__212__extra_wait;
        __Vtask_tb_mem_stage__DOT__mem_op__212__a0 = 0U;
        __Vtask_tb_mem_stage__DOT__mem_op__212__seen_phys = 0U;
        vlSelf->tb_mem_stage__DOT__valid = 1U;
        vlSelf->tb_mem_stage__DOT__ctrl = __Vtask_tb_mem_stage__DOT__mem_op__212__c;
        vlSelf->tb_mem_stage__DOT__alu_result = __Vtask_tb_mem_stage__DOT__mem_op__212__va;
        vlSelf->tb_mem_stage__DOT__store_data = __Vtask_tb_mem_stage__DOT__mem_op__212__wd;
        vlSelf->tb_mem_stage__DOT__mem_wait = 0U;
        vlSelf->tb_mem_stage__DOT__stall_cycles = 0U;
        while (1U) {
            co_await vlSelf->__VdlySched.delay(0x3e8ULL, 
                                               nullptr, 
                                               "tb/tb_mem_stage.sv", 
                                               109);
            vlSelf->__Vm_traceActivity[2U] = 1U;
            if (((IData)(vlSelf->tb_mem_stage__DOT__phys_req_valid) 
                 & VL_LTS_III(32, 0U, __Vtask_tb_mem_stage__DOT__mem_op__212__wait_left))) {
                vlSelf->tb_mem_stage__DOT__mem_wait = 1U;
                __Vtask_tb_mem_stage__DOT__mem_op__212__wait_left 
                    = (__Vtask_tb_mem_stage__DOT__mem_op__212__wait_left 
                       - (IData)(1U));
                co_await vlSelf->__VdlySched.delay(0x3e8ULL, 
                                                   nullptr, 
                                                   "tb/tb_mem_stage.sv", 
                                                   114);
                vlSelf->__Vm_traceActivity[2U] = 1U;
            }
            if ((1U & (~ (IData)(vlSelf->tb_mem_stage__DOT__translation_done)))) {
                __Vtask_tb_mem_stage__DOT__check__214__msg 
                    = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_mem_stage__DOT__mem_op__212__tag, 
                                                        std::string{": phys_req_valid before translation done"}));
                __Vtask_tb_mem_stage__DOT__check__214__cond 
                    = (1U & (~ (IData)(vlSelf->tb_mem_stage__DOT__phys_req_valid)));
                if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_mem_stage__DOT__check__214__cond))))) {
                    vlSelf->tb_mem_stage__DOT__errors 
                        = ((IData)(1U) + vlSelf->tb_mem_stage__DOT__errors);
                    VL_WRITEF("FAIL: %@ (t=%0t)\n",
                              -1,&(__Vtask_tb_mem_stage__DOT__check__214__msg),
                              64,VL_TIME_UNITED_Q(1000),
                              -9);
                }
                __Vtask_tb_mem_stage__DOT__check__215__msg 
                    = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_mem_stage__DOT__mem_op__212__tag, 
                                                        std::string{": physical address driven before done"}));
                __Vtask_tb_mem_stage__DOT__check__215__cond 
                    = (0U == vlSelf->tb_mem_stage__DOT__dut__DOT__physical_addr);
                if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_mem_stage__DOT__check__215__cond))))) {
                    vlSelf->tb_mem_stage__DOT__errors 
                        = ((IData)(1U) + vlSelf->tb_mem_stage__DOT__errors);
                    VL_WRITEF("FAIL: %@ (t=%0t)\n",
                              -1,&(__Vtask_tb_mem_stage__DOT__check__215__msg),
                              64,VL_TIME_UNITED_Q(1000),
                              -9);
                }
                __Vtask_tb_mem_stage__DOT__check__216__msg 
                    = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_mem_stage__DOT__mem_op__212__tag, 
                                                        std::string{": must stall while translating"}));
                __Vtask_tb_mem_stage__DOT__check__216__cond 
                    = vlSelf->tb_mem_stage__DOT__mem_stall;
                if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_mem_stage__DOT__check__216__cond))))) {
                    vlSelf->tb_mem_stage__DOT__errors 
                        = ((IData)(1U) + vlSelf->tb_mem_stage__DOT__errors);
                    VL_WRITEF("FAIL: %@ (t=%0t)\n",
                              -1,&(__Vtask_tb_mem_stage__DOT__check__216__msg),
                              64,VL_TIME_UNITED_Q(1000),
                              -9);
                }
                __Vtask_tb_mem_stage__DOT__check__217__msg 
                    = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_mem_stage__DOT__mem_op__212__tag, 
                                                        std::string{": memory written before translation done"}));
                __Vtask_tb_mem_stage__DOT__check__217__cond 
                    = (vlSelf->tb_mem_stage__DOT__writes 
                       == __Vtask_tb_mem_stage__DOT__mem_op__212__w0);
                if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_mem_stage__DOT__check__217__cond))))) {
                    vlSelf->tb_mem_stage__DOT__errors 
                        = ((IData)(1U) + vlSelf->tb_mem_stage__DOT__errors);
                    VL_WRITEF("FAIL: %@ (t=%0t)\n",
                              -1,&(__Vtask_tb_mem_stage__DOT__check__217__msg),
                              64,VL_TIME_UNITED_Q(1000),
                              -9);
                }
            }
            if (vlSelf->tb_mem_stage__DOT__phys_req_valid) {
                __Vtask_tb_mem_stage__DOT__check__218__msg 
                    = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_mem_stage__DOT__mem_op__212__tag, 
                                                        std::string{": phys_req_we"}));
                __Vtask_tb_mem_stage__DOT__check__218__cond 
                    = ((IData)(vlSelf->tb_mem_stage__DOT__phys_req_we) 
                       == (1U & (__Vtask_tb_mem_stage__DOT__mem_op__212__c 
                                 >> 0x13U)));
                if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_mem_stage__DOT__check__218__cond))))) {
                    vlSelf->tb_mem_stage__DOT__errors 
                        = ((IData)(1U) + vlSelf->tb_mem_stage__DOT__errors);
                    VL_WRITEF("FAIL: %@ (t=%0t)\n",
                              -1,&(__Vtask_tb_mem_stage__DOT__check__218__msg),
                              64,VL_TIME_UNITED_Q(1000),
                              -9);
                }
                __Vtask_tb_mem_stage__DOT__check__219__msg 
                    = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_mem_stage__DOT__mem_op__212__tag, 
                                                        std::string{": store data not preserved"}));
                __Vtask_tb_mem_stage__DOT__check__219__cond 
                    = (vlSelf->tb_mem_stage__DOT__phys_wdata 
                       == __Vtask_tb_mem_stage__DOT__mem_op__212__wd);
                if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_mem_stage__DOT__check__219__cond))))) {
                    vlSelf->tb_mem_stage__DOT__errors 
                        = ((IData)(1U) + vlSelf->tb_mem_stage__DOT__errors);
                    VL_WRITEF("FAIL: %@ (t=%0t)\n",
                              -1,&(__Vtask_tb_mem_stage__DOT__check__219__msg),
                              64,VL_TIME_UNITED_Q(1000),
                              -9);
                }
                __Vtask_tb_mem_stage__DOT__check__220__msg 
                    = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_mem_stage__DOT__mem_op__212__tag, 
                                                        std::string{": size/byte-enables not preserved"}));
                __Vtask_tb_mem_stage__DOT__check__220__cond 
                    = ((IData)(vlSelf->tb_mem_stage__DOT__phys_size) 
                       == (3U & (__Vtask_tb_mem_stage__DOT__mem_op__212__c 
                                 >> 0x11U)));
                if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_mem_stage__DOT__check__220__cond))))) {
                    vlSelf->tb_mem_stage__DOT__errors 
                        = ((IData)(1U) + vlSelf->tb_mem_stage__DOT__errors);
                    VL_WRITEF("FAIL: %@ (t=%0t)\n",
                              -1,&(__Vtask_tb_mem_stage__DOT__check__220__msg),
                              64,VL_TIME_UNITED_Q(1000),
                              -9);
                }
                __Vtask_tb_mem_stage__DOT__check__221__msg 
                    = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_mem_stage__DOT__mem_op__212__tag, 
                                                        std::string{": unsigned flag"}));
                __Vtask_tb_mem_stage__DOT__check__221__cond 
                    = ((IData)(vlSelf->tb_mem_stage__DOT__phys_unsigned) 
                       == (1U & (__Vtask_tb_mem_stage__DOT__mem_op__212__c 
                                 >> 0x10U)));
                if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_mem_stage__DOT__check__221__cond))))) {
                    vlSelf->tb_mem_stage__DOT__errors 
                        = ((IData)(1U) + vlSelf->tb_mem_stage__DOT__errors);
                    VL_WRITEF("FAIL: %@ (t=%0t)\n",
                              -1,&(__Vtask_tb_mem_stage__DOT__check__221__msg),
                              64,VL_TIME_UNITED_Q(1000),
                              -9);
                }
                __Vtask_tb_mem_stage__DOT__check__222__msg 
                    = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_mem_stage__DOT__mem_op__212__tag, 
                                                        std::string{": page offset not preserved"}));
                __Vtask_tb_mem_stage__DOT__check__222__cond 
                    = ((0xfffU & vlSelf->tb_mem_stage__DOT__dut__DOT__physical_addr) 
                       == (0xfffU & __Vtask_tb_mem_stage__DOT__mem_op__212__va));
                if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_mem_stage__DOT__check__222__cond))))) {
                    vlSelf->tb_mem_stage__DOT__errors 
                        = ((IData)(1U) + vlSelf->tb_mem_stage__DOT__errors);
                    VL_WRITEF("FAIL: %@ (t=%0t)\n",
                              -1,&(__Vtask_tb_mem_stage__DOT__check__222__msg),
                              64,VL_TIME_UNITED_Q(1000),
                              -9);
                }
                if (__Vtask_tb_mem_stage__DOT__mem_op__212__seen_phys) {
                    __Vtask_tb_mem_stage__DOT__check__223__msg 
                        = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_mem_stage__DOT__mem_op__212__tag, 
                                                            std::string{": phys request not stable while waiting"}));
                    __Vtask_tb_mem_stage__DOT__check__223__cond 
                        = (vlSelf->tb_mem_stage__DOT__dut__DOT__physical_addr 
                           == __Vtask_tb_mem_stage__DOT__mem_op__212__a0);
                    if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_mem_stage__DOT__check__223__cond))))) {
                        vlSelf->tb_mem_stage__DOT__errors 
                            = ((IData)(1U) + vlSelf->tb_mem_stage__DOT__errors);
                        VL_WRITEF("FAIL: %@ (t=%0t)\n",
                                  -1,&(__Vtask_tb_mem_stage__DOT__check__223__msg),
                                  64,VL_TIME_UNITED_Q(1000),
                                  -9);
                    }
                }
                __Vtask_tb_mem_stage__DOT__mem_op__212__a0 
                    = vlSelf->tb_mem_stage__DOT__dut__DOT__physical_addr;
                __Vtask_tb_mem_stage__DOT__mem_op__212__seen_phys = 1U;
            }
            if ((((2U == (IData)(vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__state_q)) 
                  & (IData)(vlSelf->tb_mem_stage__DOT__dut__DOT__mem_req)) 
                 & (~ (IData)(vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_valid)))) {
                __Vtask_tb_mem_stage__DOT__check__224__msg 
                    = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_mem_stage__DOT__mem_op__212__tag, 
                                                        std::string{": fault must complete the request"}));
                __Vtask_tb_mem_stage__DOT__check__224__cond 
                    = vlSelf->tb_mem_stage__DOT__translation_done;
                if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_mem_stage__DOT__check__224__cond))))) {
                    vlSelf->tb_mem_stage__DOT__errors 
                        = ((IData)(1U) + vlSelf->tb_mem_stage__DOT__errors);
                    VL_WRITEF("FAIL: %@ (t=%0t)\n",
                              -1,&(__Vtask_tb_mem_stage__DOT__check__224__msg),
                              64,VL_TIME_UNITED_Q(1000),
                              -9);
                }
                __Vtask_tb_mem_stage__DOT__check__225__msg 
                    = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_mem_stage__DOT__mem_op__212__tag, 
                                                        std::string{": fault must not issue a memory request"}));
                __Vtask_tb_mem_stage__DOT__check__225__cond 
                    = (1U & (~ (IData)(vlSelf->tb_mem_stage__DOT__phys_req_valid)));
                if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_mem_stage__DOT__check__225__cond))))) {
                    vlSelf->tb_mem_stage__DOT__errors 
                        = ((IData)(1U) + vlSelf->tb_mem_stage__DOT__errors);
                    VL_WRITEF("FAIL: %@ (t=%0t)\n",
                              -1,&(__Vtask_tb_mem_stage__DOT__check__225__msg),
                              64,VL_TIME_UNITED_Q(1000),
                              -9);
                }
                __Vtask_tb_mem_stage__DOT__check__226__msg 
                    = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_mem_stage__DOT__mem_op__212__tag, 
                                                        std::string{": faulting load returned data"}));
                __Vtask_tb_mem_stage__DOT__check__226__cond 
                    = (0U == vlSelf->tb_mem_stage__DOT__mem_rdata);
                if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_mem_stage__DOT__check__226__cond))))) {
                    vlSelf->tb_mem_stage__DOT__errors 
                        = ((IData)(1U) + vlSelf->tb_mem_stage__DOT__errors);
                    VL_WRITEF("FAIL: %@ (t=%0t)\n",
                              -1,&(__Vtask_tb_mem_stage__DOT__check__226__msg),
                              64,VL_TIME_UNITED_Q(1000),
                              -9);
                }
                __Vtask_tb_mem_stage__DOT__check__227__msg 
                    = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_mem_stage__DOT__mem_op__212__tag, 
                                                        std::string{": faulting access has a physical address"}));
                __Vtask_tb_mem_stage__DOT__check__227__cond 
                    = (0U == vlSelf->tb_mem_stage__DOT__dut__DOT__physical_addr);
                if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_mem_stage__DOT__check__227__cond))))) {
                    vlSelf->tb_mem_stage__DOT__errors 
                        = ((IData)(1U) + vlSelf->tb_mem_stage__DOT__errors);
                    VL_WRITEF("FAIL: %@ (t=%0t)\n",
                              -1,&(__Vtask_tb_mem_stage__DOT__check__227__msg),
                              64,VL_TIME_UNITED_Q(1000),
                              -9);
                }
                __Vtask_tb_mem_stage__DOT__check__228__msg 
                    = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_mem_stage__DOT__mem_op__212__tag, 
                                                        std::string{": fault must not stall (even with mem_wait)"}));
                __Vtask_tb_mem_stage__DOT__check__228__cond 
                    = (1U & (~ (IData)(vlSelf->tb_mem_stage__DOT__mem_stall)));
                if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_mem_stage__DOT__check__228__cond))))) {
                    vlSelf->tb_mem_stage__DOT__errors 
                        = ((IData)(1U) + vlSelf->tb_mem_stage__DOT__errors);
                    VL_WRITEF("FAIL: %@ (t=%0t)\n",
                              -1,&(__Vtask_tb_mem_stage__DOT__check__228__msg),
                              64,VL_TIME_UNITED_Q(1000),
                              -9);
                }
            }
            if ((1U & (~ (IData)(vlSelf->tb_mem_stage__DOT__mem_stall)))) {
                vlSelf->tb_mem_stage__DOT__rd_val = vlSelf->tb_mem_stage__DOT__mem_rdata;
                vlSelf->tb_mem_stage__DOT__got_fault 
                    = (((2U == (IData)(vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__state_q)) 
                        & (IData)(vlSelf->tb_mem_stage__DOT__dut__DOT__mem_req)) 
                       & (~ (IData)(vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_valid)));
                co_await vlSelf->__VtrigSched_h3b727868__0.trigger(0U, 
                                                                   nullptr, 
                                                                   "@(negedge tb_mem_stage.clk)", 
                                                                   "tb/tb_mem_stage.sv", 
                                                                   167);
                vlSelf->__Vm_traceActivity[2U] = 1U;
                __Vtask_tb_mem_stage__DOT__check__229__msg 
                    = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_mem_stage__DOT__mem_op__212__tag, 
                                                        std::string{": store must be written exactly once"}));
                __Vtask_tb_mem_stage__DOT__check__229__cond 
                    = (1U & ((~ ((__Vtask_tb_mem_stage__DOT__mem_op__212__c 
                                  >> 0x13U) & (~ (IData)(vlSelf->tb_mem_stage__DOT__got_fault)))) 
                             | (vlSelf->tb_mem_stage__DOT__writes 
                                == ((IData)(1U) + __Vtask_tb_mem_stage__DOT__mem_op__212__w0))));
                if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_mem_stage__DOT__check__229__cond))))) {
                    vlSelf->tb_mem_stage__DOT__errors 
                        = ((IData)(1U) + vlSelf->tb_mem_stage__DOT__errors);
                    VL_WRITEF("FAIL: %@ (t=%0t)\n",
                              -1,&(__Vtask_tb_mem_stage__DOT__check__229__msg),
                              64,VL_TIME_UNITED_Q(1000),
                              -9);
                }
                __Vtask_tb_mem_stage__DOT__check__230__msg 
                    = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_mem_stage__DOT__mem_op__212__tag, 
                                                        std::string{": faulting store modified memory"}));
                __Vtask_tb_mem_stage__DOT__check__230__cond 
                    = (1U & ((~ ((__Vtask_tb_mem_stage__DOT__mem_op__212__c 
                                  >> 0x13U) & (IData)(vlSelf->tb_mem_stage__DOT__got_fault))) 
                             | (vlSelf->tb_mem_stage__DOT__writes 
                                == __Vtask_tb_mem_stage__DOT__mem_op__212__w0)));
                if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_mem_stage__DOT__check__230__cond))))) {
                    vlSelf->tb_mem_stage__DOT__errors 
                        = ((IData)(1U) + vlSelf->tb_mem_stage__DOT__errors);
                    VL_WRITEF("FAIL: %@ (t=%0t)\n",
                              -1,&(__Vtask_tb_mem_stage__DOT__check__230__msg),
                              64,VL_TIME_UNITED_Q(1000),
                              -9);
                }
                __Vtask_tb_mem_stage__DOT__check__231__msg 
                    = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_mem_stage__DOT__mem_op__212__tag, 
                                                        std::string{": load wrote memory"}));
                __Vtask_tb_mem_stage__DOT__check__231__cond 
                    = (1U & ((~ (__Vtask_tb_mem_stage__DOT__mem_op__212__c 
                                 >> 0x14U)) | (vlSelf->tb_mem_stage__DOT__writes 
                                               == __Vtask_tb_mem_stage__DOT__mem_op__212__w0)));
                if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_mem_stage__DOT__check__231__cond))))) {
                    vlSelf->tb_mem_stage__DOT__errors 
                        = ((IData)(1U) + vlSelf->tb_mem_stage__DOT__errors);
                    VL_WRITEF("FAIL: %@ (t=%0t)\n",
                              -1,&(__Vtask_tb_mem_stage__DOT__check__231__msg),
                              64,VL_TIME_UNITED_Q(1000),
                              -9);
                }
                __Vtask_tb_mem_stage__DOT__check__232__msg 
                    = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_mem_stage__DOT__mem_op__212__tag, 
                                                        std::string{": more than one walk for one request"}));
                __Vtask_tb_mem_stage__DOT__check__232__cond 
                    = VL_GTES_III(32, 1U, (vlSelf->tb_mem_stage__DOT__walks 
                                           - __Vtask_tb_mem_stage__DOT__mem_op__212__k0));
                if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_mem_stage__DOT__check__232__cond))))) {
                    vlSelf->tb_mem_stage__DOT__errors 
                        = ((IData)(1U) + vlSelf->tb_mem_stage__DOT__errors);
                    VL_WRITEF("FAIL: %@ (t=%0t)\n",
                              -1,&(__Vtask_tb_mem_stage__DOT__check__232__msg),
                              64,VL_TIME_UNITED_Q(1000),
                              -9);
                }
                vlSelf->tb_mem_stage__DOT__mem_wait = 0U;
                goto __Vlabel10;
            }
            vlSelf->tb_mem_stage__DOT__stall_cycles 
                = ((IData)(1U) + vlSelf->tb_mem_stage__DOT__stall_cycles);
            __Vtask_tb_mem_stage__DOT__check__233__msg 
                = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_mem_stage__DOT__mem_op__212__tag, 
                                                    std::string{": stuck"}));
            __Vtask_tb_mem_stage__DOT__check__233__cond 
                = VL_GTS_III(32, 0x3cU, vlSelf->tb_mem_stage__DOT__stall_cycles);
            if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_mem_stage__DOT__check__233__cond))))) {
                vlSelf->tb_mem_stage__DOT__errors = 
                    ((IData)(1U) + vlSelf->tb_mem_stage__DOT__errors);
                VL_WRITEF("FAIL: %@ (t=%0t)\n",-1,&(__Vtask_tb_mem_stage__DOT__check__233__msg),
                          64,VL_TIME_UNITED_Q(1000),
                          -9);
            }
            if (VL_LTES_III(32, 0x3cU, vlSelf->tb_mem_stage__DOT__stall_cycles)) {
                goto __Vlabel10;
            }
            co_await vlSelf->__VtrigSched_h3b727868__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(negedge tb_mem_stage.clk)", 
                                                               "tb/tb_mem_stage.sv", 
                                                               188);
            vlSelf->__Vm_traceActivity[2U] = 1U;
            vlSelf->tb_mem_stage__DOT__mem_wait = 0U;
        }
        __Vlabel10: ;
    }
    __Vtask_tb_mem_stage__DOT__mem_op__234__tag = std::string{"T5 b load hit"};
    __Vtask_tb_mem_stage__DOT__mem_op__234__extra_wait = 0U;
    __Vtask_tb_mem_stage__DOT__mem_op__234__wd = 0U;
    __Vtask_tb_mem_stage__DOT__mem_op__234__va = 0x11000U;
    __Vfunc_tb_mem_stage__DOT__mk__235__uns = 0U;
    __Vfunc_tb_mem_stage__DOT__mk__235__sz = 2U;
    __Vfunc_tb_mem_stage__DOT__mk__235__wr = 0U;
    __Vfunc_tb_mem_stage__DOT__mk__235__rd = 1U;
    __Vfunc_tb_mem_stage__DOT__mk__235__c = 0U;
    __Vfunc_tb_mem_stage__DOT__mk__235__c = ((0x20ffffU 
                                              & __Vfunc_tb_mem_stage__DOT__mk__235__c) 
                                             | (((IData)(__Vfunc_tb_mem_stage__DOT__mk__235__rd) 
                                                 << 0x14U) 
                                                | (((IData)(__Vfunc_tb_mem_stage__DOT__mk__235__wr) 
                                                    << 0x13U) 
                                                   | (((IData)(__Vfunc_tb_mem_stage__DOT__mk__235__sz) 
                                                       << 0x11U) 
                                                      | ((IData)(__Vfunc_tb_mem_stage__DOT__mk__235__uns) 
                                                         << 0x10U)))));
    __Vfunc_tb_mem_stage__DOT__mk__235__Vfuncout = __Vfunc_tb_mem_stage__DOT__mk__235__c;
    __Vtask_tb_mem_stage__DOT__mem_op__234__c = __Vfunc_tb_mem_stage__DOT__mk__235__Vfuncout;
    {
        __Vtask_tb_mem_stage__DOT__mem_op__234__w0 
            = vlSelf->tb_mem_stage__DOT__writes;
        __Vtask_tb_mem_stage__DOT__mem_op__234__k0 
            = vlSelf->tb_mem_stage__DOT__walks;
        __Vtask_tb_mem_stage__DOT__mem_op__234__wait_left 
            = __Vtask_tb_mem_stage__DOT__mem_op__234__extra_wait;
        __Vtask_tb_mem_stage__DOT__mem_op__234__a0 = 0U;
        __Vtask_tb_mem_stage__DOT__mem_op__234__seen_phys = 0U;
        vlSelf->tb_mem_stage__DOT__valid = 1U;
        vlSelf->tb_mem_stage__DOT__ctrl = __Vtask_tb_mem_stage__DOT__mem_op__234__c;
        vlSelf->tb_mem_stage__DOT__alu_result = __Vtask_tb_mem_stage__DOT__mem_op__234__va;
        vlSelf->tb_mem_stage__DOT__store_data = __Vtask_tb_mem_stage__DOT__mem_op__234__wd;
        vlSelf->tb_mem_stage__DOT__mem_wait = 0U;
        vlSelf->tb_mem_stage__DOT__stall_cycles = 0U;
        while (1U) {
            co_await vlSelf->__VdlySched.delay(0x3e8ULL, 
                                               nullptr, 
                                               "tb/tb_mem_stage.sv", 
                                               109);
            vlSelf->__Vm_traceActivity[2U] = 1U;
            if (((IData)(vlSelf->tb_mem_stage__DOT__phys_req_valid) 
                 & VL_LTS_III(32, 0U, __Vtask_tb_mem_stage__DOT__mem_op__234__wait_left))) {
                vlSelf->tb_mem_stage__DOT__mem_wait = 1U;
                __Vtask_tb_mem_stage__DOT__mem_op__234__wait_left 
                    = (__Vtask_tb_mem_stage__DOT__mem_op__234__wait_left 
                       - (IData)(1U));
                co_await vlSelf->__VdlySched.delay(0x3e8ULL, 
                                                   nullptr, 
                                                   "tb/tb_mem_stage.sv", 
                                                   114);
                vlSelf->__Vm_traceActivity[2U] = 1U;
            }
            if ((1U & (~ (IData)(vlSelf->tb_mem_stage__DOT__translation_done)))) {
                __Vtask_tb_mem_stage__DOT__check__236__msg 
                    = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_mem_stage__DOT__mem_op__234__tag, 
                                                        std::string{": phys_req_valid before translation done"}));
                __Vtask_tb_mem_stage__DOT__check__236__cond 
                    = (1U & (~ (IData)(vlSelf->tb_mem_stage__DOT__phys_req_valid)));
                if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_mem_stage__DOT__check__236__cond))))) {
                    vlSelf->tb_mem_stage__DOT__errors 
                        = ((IData)(1U) + vlSelf->tb_mem_stage__DOT__errors);
                    VL_WRITEF("FAIL: %@ (t=%0t)\n",
                              -1,&(__Vtask_tb_mem_stage__DOT__check__236__msg),
                              64,VL_TIME_UNITED_Q(1000),
                              -9);
                }
                __Vtask_tb_mem_stage__DOT__check__237__msg 
                    = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_mem_stage__DOT__mem_op__234__tag, 
                                                        std::string{": physical address driven before done"}));
                __Vtask_tb_mem_stage__DOT__check__237__cond 
                    = (0U == vlSelf->tb_mem_stage__DOT__dut__DOT__physical_addr);
                if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_mem_stage__DOT__check__237__cond))))) {
                    vlSelf->tb_mem_stage__DOT__errors 
                        = ((IData)(1U) + vlSelf->tb_mem_stage__DOT__errors);
                    VL_WRITEF("FAIL: %@ (t=%0t)\n",
                              -1,&(__Vtask_tb_mem_stage__DOT__check__237__msg),
                              64,VL_TIME_UNITED_Q(1000),
                              -9);
                }
                __Vtask_tb_mem_stage__DOT__check__238__msg 
                    = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_mem_stage__DOT__mem_op__234__tag, 
                                                        std::string{": must stall while translating"}));
                __Vtask_tb_mem_stage__DOT__check__238__cond 
                    = vlSelf->tb_mem_stage__DOT__mem_stall;
                if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_mem_stage__DOT__check__238__cond))))) {
                    vlSelf->tb_mem_stage__DOT__errors 
                        = ((IData)(1U) + vlSelf->tb_mem_stage__DOT__errors);
                    VL_WRITEF("FAIL: %@ (t=%0t)\n",
                              -1,&(__Vtask_tb_mem_stage__DOT__check__238__msg),
                              64,VL_TIME_UNITED_Q(1000),
                              -9);
                }
                __Vtask_tb_mem_stage__DOT__check__239__msg 
                    = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_mem_stage__DOT__mem_op__234__tag, 
                                                        std::string{": memory written before translation done"}));
                __Vtask_tb_mem_stage__DOT__check__239__cond 
                    = (vlSelf->tb_mem_stage__DOT__writes 
                       == __Vtask_tb_mem_stage__DOT__mem_op__234__w0);
                if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_mem_stage__DOT__check__239__cond))))) {
                    vlSelf->tb_mem_stage__DOT__errors 
                        = ((IData)(1U) + vlSelf->tb_mem_stage__DOT__errors);
                    VL_WRITEF("FAIL: %@ (t=%0t)\n",
                              -1,&(__Vtask_tb_mem_stage__DOT__check__239__msg),
                              64,VL_TIME_UNITED_Q(1000),
                              -9);
                }
            }
            if (vlSelf->tb_mem_stage__DOT__phys_req_valid) {
                __Vtask_tb_mem_stage__DOT__check__240__msg 
                    = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_mem_stage__DOT__mem_op__234__tag, 
                                                        std::string{": phys_req_we"}));
                __Vtask_tb_mem_stage__DOT__check__240__cond 
                    = ((IData)(vlSelf->tb_mem_stage__DOT__phys_req_we) 
                       == (1U & (__Vtask_tb_mem_stage__DOT__mem_op__234__c 
                                 >> 0x13U)));
                if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_mem_stage__DOT__check__240__cond))))) {
                    vlSelf->tb_mem_stage__DOT__errors 
                        = ((IData)(1U) + vlSelf->tb_mem_stage__DOT__errors);
                    VL_WRITEF("FAIL: %@ (t=%0t)\n",
                              -1,&(__Vtask_tb_mem_stage__DOT__check__240__msg),
                              64,VL_TIME_UNITED_Q(1000),
                              -9);
                }
                __Vtask_tb_mem_stage__DOT__check__241__msg 
                    = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_mem_stage__DOT__mem_op__234__tag, 
                                                        std::string{": store data not preserved"}));
                __Vtask_tb_mem_stage__DOT__check__241__cond 
                    = (vlSelf->tb_mem_stage__DOT__phys_wdata 
                       == __Vtask_tb_mem_stage__DOT__mem_op__234__wd);
                if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_mem_stage__DOT__check__241__cond))))) {
                    vlSelf->tb_mem_stage__DOT__errors 
                        = ((IData)(1U) + vlSelf->tb_mem_stage__DOT__errors);
                    VL_WRITEF("FAIL: %@ (t=%0t)\n",
                              -1,&(__Vtask_tb_mem_stage__DOT__check__241__msg),
                              64,VL_TIME_UNITED_Q(1000),
                              -9);
                }
                __Vtask_tb_mem_stage__DOT__check__242__msg 
                    = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_mem_stage__DOT__mem_op__234__tag, 
                                                        std::string{": size/byte-enables not preserved"}));
                __Vtask_tb_mem_stage__DOT__check__242__cond 
                    = ((IData)(vlSelf->tb_mem_stage__DOT__phys_size) 
                       == (3U & (__Vtask_tb_mem_stage__DOT__mem_op__234__c 
                                 >> 0x11U)));
                if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_mem_stage__DOT__check__242__cond))))) {
                    vlSelf->tb_mem_stage__DOT__errors 
                        = ((IData)(1U) + vlSelf->tb_mem_stage__DOT__errors);
                    VL_WRITEF("FAIL: %@ (t=%0t)\n",
                              -1,&(__Vtask_tb_mem_stage__DOT__check__242__msg),
                              64,VL_TIME_UNITED_Q(1000),
                              -9);
                }
                __Vtask_tb_mem_stage__DOT__check__243__msg 
                    = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_mem_stage__DOT__mem_op__234__tag, 
                                                        std::string{": unsigned flag"}));
                __Vtask_tb_mem_stage__DOT__check__243__cond 
                    = ((IData)(vlSelf->tb_mem_stage__DOT__phys_unsigned) 
                       == (1U & (__Vtask_tb_mem_stage__DOT__mem_op__234__c 
                                 >> 0x10U)));
                if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_mem_stage__DOT__check__243__cond))))) {
                    vlSelf->tb_mem_stage__DOT__errors 
                        = ((IData)(1U) + vlSelf->tb_mem_stage__DOT__errors);
                    VL_WRITEF("FAIL: %@ (t=%0t)\n",
                              -1,&(__Vtask_tb_mem_stage__DOT__check__243__msg),
                              64,VL_TIME_UNITED_Q(1000),
                              -9);
                }
                __Vtask_tb_mem_stage__DOT__check__244__msg 
                    = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_mem_stage__DOT__mem_op__234__tag, 
                                                        std::string{": page offset not preserved"}));
                __Vtask_tb_mem_stage__DOT__check__244__cond 
                    = ((0xfffU & vlSelf->tb_mem_stage__DOT__dut__DOT__physical_addr) 
                       == (0xfffU & __Vtask_tb_mem_stage__DOT__mem_op__234__va));
                if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_mem_stage__DOT__check__244__cond))))) {
                    vlSelf->tb_mem_stage__DOT__errors 
                        = ((IData)(1U) + vlSelf->tb_mem_stage__DOT__errors);
                    VL_WRITEF("FAIL: %@ (t=%0t)\n",
                              -1,&(__Vtask_tb_mem_stage__DOT__check__244__msg),
                              64,VL_TIME_UNITED_Q(1000),
                              -9);
                }
                if (__Vtask_tb_mem_stage__DOT__mem_op__234__seen_phys) {
                    __Vtask_tb_mem_stage__DOT__check__245__msg 
                        = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_mem_stage__DOT__mem_op__234__tag, 
                                                            std::string{": phys request not stable while waiting"}));
                    __Vtask_tb_mem_stage__DOT__check__245__cond 
                        = (vlSelf->tb_mem_stage__DOT__dut__DOT__physical_addr 
                           == __Vtask_tb_mem_stage__DOT__mem_op__234__a0);
                    if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_mem_stage__DOT__check__245__cond))))) {
                        vlSelf->tb_mem_stage__DOT__errors 
                            = ((IData)(1U) + vlSelf->tb_mem_stage__DOT__errors);
                        VL_WRITEF("FAIL: %@ (t=%0t)\n",
                                  -1,&(__Vtask_tb_mem_stage__DOT__check__245__msg),
                                  64,VL_TIME_UNITED_Q(1000),
                                  -9);
                    }
                }
                __Vtask_tb_mem_stage__DOT__mem_op__234__a0 
                    = vlSelf->tb_mem_stage__DOT__dut__DOT__physical_addr;
                __Vtask_tb_mem_stage__DOT__mem_op__234__seen_phys = 1U;
            }
            if ((((2U == (IData)(vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__state_q)) 
                  & (IData)(vlSelf->tb_mem_stage__DOT__dut__DOT__mem_req)) 
                 & (~ (IData)(vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_valid)))) {
                __Vtask_tb_mem_stage__DOT__check__246__msg 
                    = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_mem_stage__DOT__mem_op__234__tag, 
                                                        std::string{": fault must complete the request"}));
                __Vtask_tb_mem_stage__DOT__check__246__cond 
                    = vlSelf->tb_mem_stage__DOT__translation_done;
                if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_mem_stage__DOT__check__246__cond))))) {
                    vlSelf->tb_mem_stage__DOT__errors 
                        = ((IData)(1U) + vlSelf->tb_mem_stage__DOT__errors);
                    VL_WRITEF("FAIL: %@ (t=%0t)\n",
                              -1,&(__Vtask_tb_mem_stage__DOT__check__246__msg),
                              64,VL_TIME_UNITED_Q(1000),
                              -9);
                }
                __Vtask_tb_mem_stage__DOT__check__247__msg 
                    = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_mem_stage__DOT__mem_op__234__tag, 
                                                        std::string{": fault must not issue a memory request"}));
                __Vtask_tb_mem_stage__DOT__check__247__cond 
                    = (1U & (~ (IData)(vlSelf->tb_mem_stage__DOT__phys_req_valid)));
                if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_mem_stage__DOT__check__247__cond))))) {
                    vlSelf->tb_mem_stage__DOT__errors 
                        = ((IData)(1U) + vlSelf->tb_mem_stage__DOT__errors);
                    VL_WRITEF("FAIL: %@ (t=%0t)\n",
                              -1,&(__Vtask_tb_mem_stage__DOT__check__247__msg),
                              64,VL_TIME_UNITED_Q(1000),
                              -9);
                }
                __Vtask_tb_mem_stage__DOT__check__248__msg 
                    = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_mem_stage__DOT__mem_op__234__tag, 
                                                        std::string{": faulting load returned data"}));
                __Vtask_tb_mem_stage__DOT__check__248__cond 
                    = (0U == vlSelf->tb_mem_stage__DOT__mem_rdata);
                if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_mem_stage__DOT__check__248__cond))))) {
                    vlSelf->tb_mem_stage__DOT__errors 
                        = ((IData)(1U) + vlSelf->tb_mem_stage__DOT__errors);
                    VL_WRITEF("FAIL: %@ (t=%0t)\n",
                              -1,&(__Vtask_tb_mem_stage__DOT__check__248__msg),
                              64,VL_TIME_UNITED_Q(1000),
                              -9);
                }
                __Vtask_tb_mem_stage__DOT__check__249__msg 
                    = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_mem_stage__DOT__mem_op__234__tag, 
                                                        std::string{": faulting access has a physical address"}));
                __Vtask_tb_mem_stage__DOT__check__249__cond 
                    = (0U == vlSelf->tb_mem_stage__DOT__dut__DOT__physical_addr);
                if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_mem_stage__DOT__check__249__cond))))) {
                    vlSelf->tb_mem_stage__DOT__errors 
                        = ((IData)(1U) + vlSelf->tb_mem_stage__DOT__errors);
                    VL_WRITEF("FAIL: %@ (t=%0t)\n",
                              -1,&(__Vtask_tb_mem_stage__DOT__check__249__msg),
                              64,VL_TIME_UNITED_Q(1000),
                              -9);
                }
                __Vtask_tb_mem_stage__DOT__check__250__msg 
                    = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_mem_stage__DOT__mem_op__234__tag, 
                                                        std::string{": fault must not stall (even with mem_wait)"}));
                __Vtask_tb_mem_stage__DOT__check__250__cond 
                    = (1U & (~ (IData)(vlSelf->tb_mem_stage__DOT__mem_stall)));
                if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_mem_stage__DOT__check__250__cond))))) {
                    vlSelf->tb_mem_stage__DOT__errors 
                        = ((IData)(1U) + vlSelf->tb_mem_stage__DOT__errors);
                    VL_WRITEF("FAIL: %@ (t=%0t)\n",
                              -1,&(__Vtask_tb_mem_stage__DOT__check__250__msg),
                              64,VL_TIME_UNITED_Q(1000),
                              -9);
                }
            }
            if ((1U & (~ (IData)(vlSelf->tb_mem_stage__DOT__mem_stall)))) {
                vlSelf->tb_mem_stage__DOT__rd_val = vlSelf->tb_mem_stage__DOT__mem_rdata;
                vlSelf->tb_mem_stage__DOT__got_fault 
                    = (((2U == (IData)(vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__state_q)) 
                        & (IData)(vlSelf->tb_mem_stage__DOT__dut__DOT__mem_req)) 
                       & (~ (IData)(vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_valid)));
                co_await vlSelf->__VtrigSched_h3b727868__0.trigger(0U, 
                                                                   nullptr, 
                                                                   "@(negedge tb_mem_stage.clk)", 
                                                                   "tb/tb_mem_stage.sv", 
                                                                   167);
                vlSelf->__Vm_traceActivity[2U] = 1U;
                __Vtask_tb_mem_stage__DOT__check__251__msg 
                    = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_mem_stage__DOT__mem_op__234__tag, 
                                                        std::string{": store must be written exactly once"}));
                __Vtask_tb_mem_stage__DOT__check__251__cond 
                    = (1U & ((~ ((__Vtask_tb_mem_stage__DOT__mem_op__234__c 
                                  >> 0x13U) & (~ (IData)(vlSelf->tb_mem_stage__DOT__got_fault)))) 
                             | (vlSelf->tb_mem_stage__DOT__writes 
                                == ((IData)(1U) + __Vtask_tb_mem_stage__DOT__mem_op__234__w0))));
                if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_mem_stage__DOT__check__251__cond))))) {
                    vlSelf->tb_mem_stage__DOT__errors 
                        = ((IData)(1U) + vlSelf->tb_mem_stage__DOT__errors);
                    VL_WRITEF("FAIL: %@ (t=%0t)\n",
                              -1,&(__Vtask_tb_mem_stage__DOT__check__251__msg),
                              64,VL_TIME_UNITED_Q(1000),
                              -9);
                }
                __Vtask_tb_mem_stage__DOT__check__252__msg 
                    = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_mem_stage__DOT__mem_op__234__tag, 
                                                        std::string{": faulting store modified memory"}));
                __Vtask_tb_mem_stage__DOT__check__252__cond 
                    = (1U & ((~ ((__Vtask_tb_mem_stage__DOT__mem_op__234__c 
                                  >> 0x13U) & (IData)(vlSelf->tb_mem_stage__DOT__got_fault))) 
                             | (vlSelf->tb_mem_stage__DOT__writes 
                                == __Vtask_tb_mem_stage__DOT__mem_op__234__w0)));
                if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_mem_stage__DOT__check__252__cond))))) {
                    vlSelf->tb_mem_stage__DOT__errors 
                        = ((IData)(1U) + vlSelf->tb_mem_stage__DOT__errors);
                    VL_WRITEF("FAIL: %@ (t=%0t)\n",
                              -1,&(__Vtask_tb_mem_stage__DOT__check__252__msg),
                              64,VL_TIME_UNITED_Q(1000),
                              -9);
                }
                __Vtask_tb_mem_stage__DOT__check__253__msg 
                    = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_mem_stage__DOT__mem_op__234__tag, 
                                                        std::string{": load wrote memory"}));
                __Vtask_tb_mem_stage__DOT__check__253__cond 
                    = (1U & ((~ (__Vtask_tb_mem_stage__DOT__mem_op__234__c 
                                 >> 0x14U)) | (vlSelf->tb_mem_stage__DOT__writes 
                                               == __Vtask_tb_mem_stage__DOT__mem_op__234__w0)));
                if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_mem_stage__DOT__check__253__cond))))) {
                    vlSelf->tb_mem_stage__DOT__errors 
                        = ((IData)(1U) + vlSelf->tb_mem_stage__DOT__errors);
                    VL_WRITEF("FAIL: %@ (t=%0t)\n",
                              -1,&(__Vtask_tb_mem_stage__DOT__check__253__msg),
                              64,VL_TIME_UNITED_Q(1000),
                              -9);
                }
                __Vtask_tb_mem_stage__DOT__check__254__msg 
                    = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_mem_stage__DOT__mem_op__234__tag, 
                                                        std::string{": more than one walk for one request"}));
                __Vtask_tb_mem_stage__DOT__check__254__cond 
                    = VL_GTES_III(32, 1U, (vlSelf->tb_mem_stage__DOT__walks 
                                           - __Vtask_tb_mem_stage__DOT__mem_op__234__k0));
                if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_mem_stage__DOT__check__254__cond))))) {
                    vlSelf->tb_mem_stage__DOT__errors 
                        = ((IData)(1U) + vlSelf->tb_mem_stage__DOT__errors);
                    VL_WRITEF("FAIL: %@ (t=%0t)\n",
                              -1,&(__Vtask_tb_mem_stage__DOT__check__254__msg),
                              64,VL_TIME_UNITED_Q(1000),
                              -9);
                }
                vlSelf->tb_mem_stage__DOT__mem_wait = 0U;
                goto __Vlabel11;
            }
            vlSelf->tb_mem_stage__DOT__stall_cycles 
                = ((IData)(1U) + vlSelf->tb_mem_stage__DOT__stall_cycles);
            __Vtask_tb_mem_stage__DOT__check__255__msg 
                = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_mem_stage__DOT__mem_op__234__tag, 
                                                    std::string{": stuck"}));
            __Vtask_tb_mem_stage__DOT__check__255__cond 
                = VL_GTS_III(32, 0x3cU, vlSelf->tb_mem_stage__DOT__stall_cycles);
            if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_mem_stage__DOT__check__255__cond))))) {
                vlSelf->tb_mem_stage__DOT__errors = 
                    ((IData)(1U) + vlSelf->tb_mem_stage__DOT__errors);
                VL_WRITEF("FAIL: %@ (t=%0t)\n",-1,&(__Vtask_tb_mem_stage__DOT__check__255__msg),
                          64,VL_TIME_UNITED_Q(1000),
                          -9);
            }
            if (VL_LTES_III(32, 0x3cU, vlSelf->tb_mem_stage__DOT__stall_cycles)) {
                goto __Vlabel11;
            }
            co_await vlSelf->__VtrigSched_h3b727868__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(negedge tb_mem_stage.clk)", 
                                                               "tb/tb_mem_stage.sv", 
                                                               188);
            vlSelf->__Vm_traceActivity[2U] = 1U;
            vlSelf->tb_mem_stage__DOT__mem_wait = 0U;
        }
        __Vlabel11: ;
    }
    __Vtask_tb_mem_stage__DOT__check__256__msg = std::string{"T5 b data"};
    __Vtask_tb_mem_stage__DOT__check__256__cond = (
                                                   (0x11111111U 
                                                    == vlSelf->tb_mem_stage__DOT__rd_val) 
                                                   & (1U 
                                                      == vlSelf->tb_mem_stage__DOT__stall_cycles));
    if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_mem_stage__DOT__check__256__cond))))) {
        vlSelf->tb_mem_stage__DOT__errors = ((IData)(1U) 
                                             + vlSelf->tb_mem_stage__DOT__errors);
        VL_WRITEF("FAIL: %@ (t=%0t)\n",-1,&(__Vtask_tb_mem_stage__DOT__check__256__msg),
                  64,VL_TIME_UNITED_Q(1000),-9);
    }
    __Vtask_tb_mem_stage__DOT__mem_op__257__tag = std::string{"T5 c fault"};
    __Vtask_tb_mem_stage__DOT__mem_op__257__extra_wait = 0U;
    __Vtask_tb_mem_stage__DOT__mem_op__257__wd = 0x22222222U;
    __Vtask_tb_mem_stage__DOT__mem_op__257__va = 0x777000U;
    __Vfunc_tb_mem_stage__DOT__mk__258__uns = 0U;
    __Vfunc_tb_mem_stage__DOT__mk__258__sz = 2U;
    __Vfunc_tb_mem_stage__DOT__mk__258__wr = 1U;
    __Vfunc_tb_mem_stage__DOT__mk__258__rd = 0U;
    __Vfunc_tb_mem_stage__DOT__mk__258__c = 0U;
    __Vfunc_tb_mem_stage__DOT__mk__258__c = ((0x20ffffU 
                                              & __Vfunc_tb_mem_stage__DOT__mk__258__c) 
                                             | (((IData)(__Vfunc_tb_mem_stage__DOT__mk__258__rd) 
                                                 << 0x14U) 
                                                | (((IData)(__Vfunc_tb_mem_stage__DOT__mk__258__wr) 
                                                    << 0x13U) 
                                                   | (((IData)(__Vfunc_tb_mem_stage__DOT__mk__258__sz) 
                                                       << 0x11U) 
                                                      | ((IData)(__Vfunc_tb_mem_stage__DOT__mk__258__uns) 
                                                         << 0x10U)))));
    __Vfunc_tb_mem_stage__DOT__mk__258__Vfuncout = __Vfunc_tb_mem_stage__DOT__mk__258__c;
    __Vtask_tb_mem_stage__DOT__mem_op__257__c = __Vfunc_tb_mem_stage__DOT__mk__258__Vfuncout;
    {
        __Vtask_tb_mem_stage__DOT__mem_op__257__w0 
            = vlSelf->tb_mem_stage__DOT__writes;
        __Vtask_tb_mem_stage__DOT__mem_op__257__k0 
            = vlSelf->tb_mem_stage__DOT__walks;
        __Vtask_tb_mem_stage__DOT__mem_op__257__wait_left 
            = __Vtask_tb_mem_stage__DOT__mem_op__257__extra_wait;
        __Vtask_tb_mem_stage__DOT__mem_op__257__a0 = 0U;
        __Vtask_tb_mem_stage__DOT__mem_op__257__seen_phys = 0U;
        vlSelf->tb_mem_stage__DOT__valid = 1U;
        vlSelf->tb_mem_stage__DOT__ctrl = __Vtask_tb_mem_stage__DOT__mem_op__257__c;
        vlSelf->tb_mem_stage__DOT__alu_result = __Vtask_tb_mem_stage__DOT__mem_op__257__va;
        vlSelf->tb_mem_stage__DOT__store_data = __Vtask_tb_mem_stage__DOT__mem_op__257__wd;
        vlSelf->tb_mem_stage__DOT__mem_wait = 0U;
        vlSelf->tb_mem_stage__DOT__stall_cycles = 0U;
        while (1U) {
            co_await vlSelf->__VdlySched.delay(0x3e8ULL, 
                                               nullptr, 
                                               "tb/tb_mem_stage.sv", 
                                               109);
            vlSelf->__Vm_traceActivity[2U] = 1U;
            if (((IData)(vlSelf->tb_mem_stage__DOT__phys_req_valid) 
                 & VL_LTS_III(32, 0U, __Vtask_tb_mem_stage__DOT__mem_op__257__wait_left))) {
                vlSelf->tb_mem_stage__DOT__mem_wait = 1U;
                __Vtask_tb_mem_stage__DOT__mem_op__257__wait_left 
                    = (__Vtask_tb_mem_stage__DOT__mem_op__257__wait_left 
                       - (IData)(1U));
                co_await vlSelf->__VdlySched.delay(0x3e8ULL, 
                                                   nullptr, 
                                                   "tb/tb_mem_stage.sv", 
                                                   114);
                vlSelf->__Vm_traceActivity[2U] = 1U;
            }
            if ((1U & (~ (IData)(vlSelf->tb_mem_stage__DOT__translation_done)))) {
                __Vtask_tb_mem_stage__DOT__check__259__msg 
                    = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_mem_stage__DOT__mem_op__257__tag, 
                                                        std::string{": phys_req_valid before translation done"}));
                __Vtask_tb_mem_stage__DOT__check__259__cond 
                    = (1U & (~ (IData)(vlSelf->tb_mem_stage__DOT__phys_req_valid)));
                if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_mem_stage__DOT__check__259__cond))))) {
                    vlSelf->tb_mem_stage__DOT__errors 
                        = ((IData)(1U) + vlSelf->tb_mem_stage__DOT__errors);
                    VL_WRITEF("FAIL: %@ (t=%0t)\n",
                              -1,&(__Vtask_tb_mem_stage__DOT__check__259__msg),
                              64,VL_TIME_UNITED_Q(1000),
                              -9);
                }
                __Vtask_tb_mem_stage__DOT__check__260__msg 
                    = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_mem_stage__DOT__mem_op__257__tag, 
                                                        std::string{": physical address driven before done"}));
                __Vtask_tb_mem_stage__DOT__check__260__cond 
                    = (0U == vlSelf->tb_mem_stage__DOT__dut__DOT__physical_addr);
                if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_mem_stage__DOT__check__260__cond))))) {
                    vlSelf->tb_mem_stage__DOT__errors 
                        = ((IData)(1U) + vlSelf->tb_mem_stage__DOT__errors);
                    VL_WRITEF("FAIL: %@ (t=%0t)\n",
                              -1,&(__Vtask_tb_mem_stage__DOT__check__260__msg),
                              64,VL_TIME_UNITED_Q(1000),
                              -9);
                }
                __Vtask_tb_mem_stage__DOT__check__261__msg 
                    = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_mem_stage__DOT__mem_op__257__tag, 
                                                        std::string{": must stall while translating"}));
                __Vtask_tb_mem_stage__DOT__check__261__cond 
                    = vlSelf->tb_mem_stage__DOT__mem_stall;
                if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_mem_stage__DOT__check__261__cond))))) {
                    vlSelf->tb_mem_stage__DOT__errors 
                        = ((IData)(1U) + vlSelf->tb_mem_stage__DOT__errors);
                    VL_WRITEF("FAIL: %@ (t=%0t)\n",
                              -1,&(__Vtask_tb_mem_stage__DOT__check__261__msg),
                              64,VL_TIME_UNITED_Q(1000),
                              -9);
                }
                __Vtask_tb_mem_stage__DOT__check__262__msg 
                    = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_mem_stage__DOT__mem_op__257__tag, 
                                                        std::string{": memory written before translation done"}));
                __Vtask_tb_mem_stage__DOT__check__262__cond 
                    = (vlSelf->tb_mem_stage__DOT__writes 
                       == __Vtask_tb_mem_stage__DOT__mem_op__257__w0);
                if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_mem_stage__DOT__check__262__cond))))) {
                    vlSelf->tb_mem_stage__DOT__errors 
                        = ((IData)(1U) + vlSelf->tb_mem_stage__DOT__errors);
                    VL_WRITEF("FAIL: %@ (t=%0t)\n",
                              -1,&(__Vtask_tb_mem_stage__DOT__check__262__msg),
                              64,VL_TIME_UNITED_Q(1000),
                              -9);
                }
            }
            if (vlSelf->tb_mem_stage__DOT__phys_req_valid) {
                __Vtask_tb_mem_stage__DOT__check__263__msg 
                    = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_mem_stage__DOT__mem_op__257__tag, 
                                                        std::string{": phys_req_we"}));
                __Vtask_tb_mem_stage__DOT__check__263__cond 
                    = ((IData)(vlSelf->tb_mem_stage__DOT__phys_req_we) 
                       == (1U & (__Vtask_tb_mem_stage__DOT__mem_op__257__c 
                                 >> 0x13U)));
                if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_mem_stage__DOT__check__263__cond))))) {
                    vlSelf->tb_mem_stage__DOT__errors 
                        = ((IData)(1U) + vlSelf->tb_mem_stage__DOT__errors);
                    VL_WRITEF("FAIL: %@ (t=%0t)\n",
                              -1,&(__Vtask_tb_mem_stage__DOT__check__263__msg),
                              64,VL_TIME_UNITED_Q(1000),
                              -9);
                }
                __Vtask_tb_mem_stage__DOT__check__264__msg 
                    = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_mem_stage__DOT__mem_op__257__tag, 
                                                        std::string{": store data not preserved"}));
                __Vtask_tb_mem_stage__DOT__check__264__cond 
                    = (vlSelf->tb_mem_stage__DOT__phys_wdata 
                       == __Vtask_tb_mem_stage__DOT__mem_op__257__wd);
                if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_mem_stage__DOT__check__264__cond))))) {
                    vlSelf->tb_mem_stage__DOT__errors 
                        = ((IData)(1U) + vlSelf->tb_mem_stage__DOT__errors);
                    VL_WRITEF("FAIL: %@ (t=%0t)\n",
                              -1,&(__Vtask_tb_mem_stage__DOT__check__264__msg),
                              64,VL_TIME_UNITED_Q(1000),
                              -9);
                }
                __Vtask_tb_mem_stage__DOT__check__265__msg 
                    = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_mem_stage__DOT__mem_op__257__tag, 
                                                        std::string{": size/byte-enables not preserved"}));
                __Vtask_tb_mem_stage__DOT__check__265__cond 
                    = ((IData)(vlSelf->tb_mem_stage__DOT__phys_size) 
                       == (3U & (__Vtask_tb_mem_stage__DOT__mem_op__257__c 
                                 >> 0x11U)));
                if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_mem_stage__DOT__check__265__cond))))) {
                    vlSelf->tb_mem_stage__DOT__errors 
                        = ((IData)(1U) + vlSelf->tb_mem_stage__DOT__errors);
                    VL_WRITEF("FAIL: %@ (t=%0t)\n",
                              -1,&(__Vtask_tb_mem_stage__DOT__check__265__msg),
                              64,VL_TIME_UNITED_Q(1000),
                              -9);
                }
                __Vtask_tb_mem_stage__DOT__check__266__msg 
                    = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_mem_stage__DOT__mem_op__257__tag, 
                                                        std::string{": unsigned flag"}));
                __Vtask_tb_mem_stage__DOT__check__266__cond 
                    = ((IData)(vlSelf->tb_mem_stage__DOT__phys_unsigned) 
                       == (1U & (__Vtask_tb_mem_stage__DOT__mem_op__257__c 
                                 >> 0x10U)));
                if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_mem_stage__DOT__check__266__cond))))) {
                    vlSelf->tb_mem_stage__DOT__errors 
                        = ((IData)(1U) + vlSelf->tb_mem_stage__DOT__errors);
                    VL_WRITEF("FAIL: %@ (t=%0t)\n",
                              -1,&(__Vtask_tb_mem_stage__DOT__check__266__msg),
                              64,VL_TIME_UNITED_Q(1000),
                              -9);
                }
                __Vtask_tb_mem_stage__DOT__check__267__msg 
                    = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_mem_stage__DOT__mem_op__257__tag, 
                                                        std::string{": page offset not preserved"}));
                __Vtask_tb_mem_stage__DOT__check__267__cond 
                    = ((0xfffU & vlSelf->tb_mem_stage__DOT__dut__DOT__physical_addr) 
                       == (0xfffU & __Vtask_tb_mem_stage__DOT__mem_op__257__va));
                if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_mem_stage__DOT__check__267__cond))))) {
                    vlSelf->tb_mem_stage__DOT__errors 
                        = ((IData)(1U) + vlSelf->tb_mem_stage__DOT__errors);
                    VL_WRITEF("FAIL: %@ (t=%0t)\n",
                              -1,&(__Vtask_tb_mem_stage__DOT__check__267__msg),
                              64,VL_TIME_UNITED_Q(1000),
                              -9);
                }
                if (__Vtask_tb_mem_stage__DOT__mem_op__257__seen_phys) {
                    __Vtask_tb_mem_stage__DOT__check__268__msg 
                        = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_mem_stage__DOT__mem_op__257__tag, 
                                                            std::string{": phys request not stable while waiting"}));
                    __Vtask_tb_mem_stage__DOT__check__268__cond 
                        = (vlSelf->tb_mem_stage__DOT__dut__DOT__physical_addr 
                           == __Vtask_tb_mem_stage__DOT__mem_op__257__a0);
                    if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_mem_stage__DOT__check__268__cond))))) {
                        vlSelf->tb_mem_stage__DOT__errors 
                            = ((IData)(1U) + vlSelf->tb_mem_stage__DOT__errors);
                        VL_WRITEF("FAIL: %@ (t=%0t)\n",
                                  -1,&(__Vtask_tb_mem_stage__DOT__check__268__msg),
                                  64,VL_TIME_UNITED_Q(1000),
                                  -9);
                    }
                }
                __Vtask_tb_mem_stage__DOT__mem_op__257__a0 
                    = vlSelf->tb_mem_stage__DOT__dut__DOT__physical_addr;
                __Vtask_tb_mem_stage__DOT__mem_op__257__seen_phys = 1U;
            }
            if ((((2U == (IData)(vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__state_q)) 
                  & (IData)(vlSelf->tb_mem_stage__DOT__dut__DOT__mem_req)) 
                 & (~ (IData)(vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_valid)))) {
                __Vtask_tb_mem_stage__DOT__check__269__msg 
                    = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_mem_stage__DOT__mem_op__257__tag, 
                                                        std::string{": fault must complete the request"}));
                __Vtask_tb_mem_stage__DOT__check__269__cond 
                    = vlSelf->tb_mem_stage__DOT__translation_done;
                if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_mem_stage__DOT__check__269__cond))))) {
                    vlSelf->tb_mem_stage__DOT__errors 
                        = ((IData)(1U) + vlSelf->tb_mem_stage__DOT__errors);
                    VL_WRITEF("FAIL: %@ (t=%0t)\n",
                              -1,&(__Vtask_tb_mem_stage__DOT__check__269__msg),
                              64,VL_TIME_UNITED_Q(1000),
                              -9);
                }
                __Vtask_tb_mem_stage__DOT__check__270__msg 
                    = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_mem_stage__DOT__mem_op__257__tag, 
                                                        std::string{": fault must not issue a memory request"}));
                __Vtask_tb_mem_stage__DOT__check__270__cond 
                    = (1U & (~ (IData)(vlSelf->tb_mem_stage__DOT__phys_req_valid)));
                if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_mem_stage__DOT__check__270__cond))))) {
                    vlSelf->tb_mem_stage__DOT__errors 
                        = ((IData)(1U) + vlSelf->tb_mem_stage__DOT__errors);
                    VL_WRITEF("FAIL: %@ (t=%0t)\n",
                              -1,&(__Vtask_tb_mem_stage__DOT__check__270__msg),
                              64,VL_TIME_UNITED_Q(1000),
                              -9);
                }
                __Vtask_tb_mem_stage__DOT__check__271__msg 
                    = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_mem_stage__DOT__mem_op__257__tag, 
                                                        std::string{": faulting load returned data"}));
                __Vtask_tb_mem_stage__DOT__check__271__cond 
                    = (0U == vlSelf->tb_mem_stage__DOT__mem_rdata);
                if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_mem_stage__DOT__check__271__cond))))) {
                    vlSelf->tb_mem_stage__DOT__errors 
                        = ((IData)(1U) + vlSelf->tb_mem_stage__DOT__errors);
                    VL_WRITEF("FAIL: %@ (t=%0t)\n",
                              -1,&(__Vtask_tb_mem_stage__DOT__check__271__msg),
                              64,VL_TIME_UNITED_Q(1000),
                              -9);
                }
                __Vtask_tb_mem_stage__DOT__check__272__msg 
                    = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_mem_stage__DOT__mem_op__257__tag, 
                                                        std::string{": faulting access has a physical address"}));
                __Vtask_tb_mem_stage__DOT__check__272__cond 
                    = (0U == vlSelf->tb_mem_stage__DOT__dut__DOT__physical_addr);
                if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_mem_stage__DOT__check__272__cond))))) {
                    vlSelf->tb_mem_stage__DOT__errors 
                        = ((IData)(1U) + vlSelf->tb_mem_stage__DOT__errors);
                    VL_WRITEF("FAIL: %@ (t=%0t)\n",
                              -1,&(__Vtask_tb_mem_stage__DOT__check__272__msg),
                              64,VL_TIME_UNITED_Q(1000),
                              -9);
                }
                __Vtask_tb_mem_stage__DOT__check__273__msg 
                    = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_mem_stage__DOT__mem_op__257__tag, 
                                                        std::string{": fault must not stall (even with mem_wait)"}));
                __Vtask_tb_mem_stage__DOT__check__273__cond 
                    = (1U & (~ (IData)(vlSelf->tb_mem_stage__DOT__mem_stall)));
                if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_mem_stage__DOT__check__273__cond))))) {
                    vlSelf->tb_mem_stage__DOT__errors 
                        = ((IData)(1U) + vlSelf->tb_mem_stage__DOT__errors);
                    VL_WRITEF("FAIL: %@ (t=%0t)\n",
                              -1,&(__Vtask_tb_mem_stage__DOT__check__273__msg),
                              64,VL_TIME_UNITED_Q(1000),
                              -9);
                }
            }
            if ((1U & (~ (IData)(vlSelf->tb_mem_stage__DOT__mem_stall)))) {
                vlSelf->tb_mem_stage__DOT__rd_val = vlSelf->tb_mem_stage__DOT__mem_rdata;
                vlSelf->tb_mem_stage__DOT__got_fault 
                    = (((2U == (IData)(vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__state_q)) 
                        & (IData)(vlSelf->tb_mem_stage__DOT__dut__DOT__mem_req)) 
                       & (~ (IData)(vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_valid)));
                co_await vlSelf->__VtrigSched_h3b727868__0.trigger(0U, 
                                                                   nullptr, 
                                                                   "@(negedge tb_mem_stage.clk)", 
                                                                   "tb/tb_mem_stage.sv", 
                                                                   167);
                vlSelf->__Vm_traceActivity[2U] = 1U;
                __Vtask_tb_mem_stage__DOT__check__274__msg 
                    = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_mem_stage__DOT__mem_op__257__tag, 
                                                        std::string{": store must be written exactly once"}));
                __Vtask_tb_mem_stage__DOT__check__274__cond 
                    = (1U & ((~ ((__Vtask_tb_mem_stage__DOT__mem_op__257__c 
                                  >> 0x13U) & (~ (IData)(vlSelf->tb_mem_stage__DOT__got_fault)))) 
                             | (vlSelf->tb_mem_stage__DOT__writes 
                                == ((IData)(1U) + __Vtask_tb_mem_stage__DOT__mem_op__257__w0))));
                if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_mem_stage__DOT__check__274__cond))))) {
                    vlSelf->tb_mem_stage__DOT__errors 
                        = ((IData)(1U) + vlSelf->tb_mem_stage__DOT__errors);
                    VL_WRITEF("FAIL: %@ (t=%0t)\n",
                              -1,&(__Vtask_tb_mem_stage__DOT__check__274__msg),
                              64,VL_TIME_UNITED_Q(1000),
                              -9);
                }
                __Vtask_tb_mem_stage__DOT__check__275__msg 
                    = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_mem_stage__DOT__mem_op__257__tag, 
                                                        std::string{": faulting store modified memory"}));
                __Vtask_tb_mem_stage__DOT__check__275__cond 
                    = (1U & ((~ ((__Vtask_tb_mem_stage__DOT__mem_op__257__c 
                                  >> 0x13U) & (IData)(vlSelf->tb_mem_stage__DOT__got_fault))) 
                             | (vlSelf->tb_mem_stage__DOT__writes 
                                == __Vtask_tb_mem_stage__DOT__mem_op__257__w0)));
                if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_mem_stage__DOT__check__275__cond))))) {
                    vlSelf->tb_mem_stage__DOT__errors 
                        = ((IData)(1U) + vlSelf->tb_mem_stage__DOT__errors);
                    VL_WRITEF("FAIL: %@ (t=%0t)\n",
                              -1,&(__Vtask_tb_mem_stage__DOT__check__275__msg),
                              64,VL_TIME_UNITED_Q(1000),
                              -9);
                }
                __Vtask_tb_mem_stage__DOT__check__276__msg 
                    = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_mem_stage__DOT__mem_op__257__tag, 
                                                        std::string{": load wrote memory"}));
                __Vtask_tb_mem_stage__DOT__check__276__cond 
                    = (1U & ((~ (__Vtask_tb_mem_stage__DOT__mem_op__257__c 
                                 >> 0x14U)) | (vlSelf->tb_mem_stage__DOT__writes 
                                               == __Vtask_tb_mem_stage__DOT__mem_op__257__w0)));
                if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_mem_stage__DOT__check__276__cond))))) {
                    vlSelf->tb_mem_stage__DOT__errors 
                        = ((IData)(1U) + vlSelf->tb_mem_stage__DOT__errors);
                    VL_WRITEF("FAIL: %@ (t=%0t)\n",
                              -1,&(__Vtask_tb_mem_stage__DOT__check__276__msg),
                              64,VL_TIME_UNITED_Q(1000),
                              -9);
                }
                __Vtask_tb_mem_stage__DOT__check__277__msg 
                    = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_mem_stage__DOT__mem_op__257__tag, 
                                                        std::string{": more than one walk for one request"}));
                __Vtask_tb_mem_stage__DOT__check__277__cond 
                    = VL_GTES_III(32, 1U, (vlSelf->tb_mem_stage__DOT__walks 
                                           - __Vtask_tb_mem_stage__DOT__mem_op__257__k0));
                if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_mem_stage__DOT__check__277__cond))))) {
                    vlSelf->tb_mem_stage__DOT__errors 
                        = ((IData)(1U) + vlSelf->tb_mem_stage__DOT__errors);
                    VL_WRITEF("FAIL: %@ (t=%0t)\n",
                              -1,&(__Vtask_tb_mem_stage__DOT__check__277__msg),
                              64,VL_TIME_UNITED_Q(1000),
                              -9);
                }
                vlSelf->tb_mem_stage__DOT__mem_wait = 0U;
                goto __Vlabel12;
            }
            vlSelf->tb_mem_stage__DOT__stall_cycles 
                = ((IData)(1U) + vlSelf->tb_mem_stage__DOT__stall_cycles);
            __Vtask_tb_mem_stage__DOT__check__278__msg 
                = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_mem_stage__DOT__mem_op__257__tag, 
                                                    std::string{": stuck"}));
            __Vtask_tb_mem_stage__DOT__check__278__cond 
                = VL_GTS_III(32, 0x3cU, vlSelf->tb_mem_stage__DOT__stall_cycles);
            if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_mem_stage__DOT__check__278__cond))))) {
                vlSelf->tb_mem_stage__DOT__errors = 
                    ((IData)(1U) + vlSelf->tb_mem_stage__DOT__errors);
                VL_WRITEF("FAIL: %@ (t=%0t)\n",-1,&(__Vtask_tb_mem_stage__DOT__check__278__msg),
                          64,VL_TIME_UNITED_Q(1000),
                          -9);
            }
            if (VL_LTES_III(32, 0x3cU, vlSelf->tb_mem_stage__DOT__stall_cycles)) {
                goto __Vlabel12;
            }
            co_await vlSelf->__VtrigSched_h3b727868__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(negedge tb_mem_stage.clk)", 
                                                               "tb/tb_mem_stage.sv", 
                                                               188);
            vlSelf->__Vm_traceActivity[2U] = 1U;
            vlSelf->tb_mem_stage__DOT__mem_wait = 0U;
        }
        __Vlabel12: ;
    }
    __Vtask_tb_mem_stage__DOT__mem_op__279__tag = std::string{"T5 d load after fault"};
    __Vtask_tb_mem_stage__DOT__mem_op__279__extra_wait = 0U;
    __Vtask_tb_mem_stage__DOT__mem_op__279__wd = 0U;
    __Vtask_tb_mem_stage__DOT__mem_op__279__va = 0x10abcU;
    __Vfunc_tb_mem_stage__DOT__mk__280__uns = 0U;
    __Vfunc_tb_mem_stage__DOT__mk__280__sz = 2U;
    __Vfunc_tb_mem_stage__DOT__mk__280__wr = 0U;
    __Vfunc_tb_mem_stage__DOT__mk__280__rd = 1U;
    __Vfunc_tb_mem_stage__DOT__mk__280__c = 0U;
    __Vfunc_tb_mem_stage__DOT__mk__280__c = ((0x20ffffU 
                                              & __Vfunc_tb_mem_stage__DOT__mk__280__c) 
                                             | (((IData)(__Vfunc_tb_mem_stage__DOT__mk__280__rd) 
                                                 << 0x14U) 
                                                | (((IData)(__Vfunc_tb_mem_stage__DOT__mk__280__wr) 
                                                    << 0x13U) 
                                                   | (((IData)(__Vfunc_tb_mem_stage__DOT__mk__280__sz) 
                                                       << 0x11U) 
                                                      | ((IData)(__Vfunc_tb_mem_stage__DOT__mk__280__uns) 
                                                         << 0x10U)))));
    __Vfunc_tb_mem_stage__DOT__mk__280__Vfuncout = __Vfunc_tb_mem_stage__DOT__mk__280__c;
    __Vtask_tb_mem_stage__DOT__mem_op__279__c = __Vfunc_tb_mem_stage__DOT__mk__280__Vfuncout;
    {
        __Vtask_tb_mem_stage__DOT__mem_op__279__w0 
            = vlSelf->tb_mem_stage__DOT__writes;
        __Vtask_tb_mem_stage__DOT__mem_op__279__k0 
            = vlSelf->tb_mem_stage__DOT__walks;
        __Vtask_tb_mem_stage__DOT__mem_op__279__wait_left 
            = __Vtask_tb_mem_stage__DOT__mem_op__279__extra_wait;
        __Vtask_tb_mem_stage__DOT__mem_op__279__a0 = 0U;
        __Vtask_tb_mem_stage__DOT__mem_op__279__seen_phys = 0U;
        vlSelf->tb_mem_stage__DOT__valid = 1U;
        vlSelf->tb_mem_stage__DOT__ctrl = __Vtask_tb_mem_stage__DOT__mem_op__279__c;
        vlSelf->tb_mem_stage__DOT__alu_result = __Vtask_tb_mem_stage__DOT__mem_op__279__va;
        vlSelf->tb_mem_stage__DOT__store_data = __Vtask_tb_mem_stage__DOT__mem_op__279__wd;
        vlSelf->tb_mem_stage__DOT__mem_wait = 0U;
        vlSelf->tb_mem_stage__DOT__stall_cycles = 0U;
        while (1U) {
            co_await vlSelf->__VdlySched.delay(0x3e8ULL, 
                                               nullptr, 
                                               "tb/tb_mem_stage.sv", 
                                               109);
            vlSelf->__Vm_traceActivity[2U] = 1U;
            if (((IData)(vlSelf->tb_mem_stage__DOT__phys_req_valid) 
                 & VL_LTS_III(32, 0U, __Vtask_tb_mem_stage__DOT__mem_op__279__wait_left))) {
                vlSelf->tb_mem_stage__DOT__mem_wait = 1U;
                __Vtask_tb_mem_stage__DOT__mem_op__279__wait_left 
                    = (__Vtask_tb_mem_stage__DOT__mem_op__279__wait_left 
                       - (IData)(1U));
                co_await vlSelf->__VdlySched.delay(0x3e8ULL, 
                                                   nullptr, 
                                                   "tb/tb_mem_stage.sv", 
                                                   114);
                vlSelf->__Vm_traceActivity[2U] = 1U;
            }
            if ((1U & (~ (IData)(vlSelf->tb_mem_stage__DOT__translation_done)))) {
                __Vtask_tb_mem_stage__DOT__check__281__msg 
                    = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_mem_stage__DOT__mem_op__279__tag, 
                                                        std::string{": phys_req_valid before translation done"}));
                __Vtask_tb_mem_stage__DOT__check__281__cond 
                    = (1U & (~ (IData)(vlSelf->tb_mem_stage__DOT__phys_req_valid)));
                if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_mem_stage__DOT__check__281__cond))))) {
                    vlSelf->tb_mem_stage__DOT__errors 
                        = ((IData)(1U) + vlSelf->tb_mem_stage__DOT__errors);
                    VL_WRITEF("FAIL: %@ (t=%0t)\n",
                              -1,&(__Vtask_tb_mem_stage__DOT__check__281__msg),
                              64,VL_TIME_UNITED_Q(1000),
                              -9);
                }
                __Vtask_tb_mem_stage__DOT__check__282__msg 
                    = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_mem_stage__DOT__mem_op__279__tag, 
                                                        std::string{": physical address driven before done"}));
                __Vtask_tb_mem_stage__DOT__check__282__cond 
                    = (0U == vlSelf->tb_mem_stage__DOT__dut__DOT__physical_addr);
                if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_mem_stage__DOT__check__282__cond))))) {
                    vlSelf->tb_mem_stage__DOT__errors 
                        = ((IData)(1U) + vlSelf->tb_mem_stage__DOT__errors);
                    VL_WRITEF("FAIL: %@ (t=%0t)\n",
                              -1,&(__Vtask_tb_mem_stage__DOT__check__282__msg),
                              64,VL_TIME_UNITED_Q(1000),
                              -9);
                }
                __Vtask_tb_mem_stage__DOT__check__283__msg 
                    = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_mem_stage__DOT__mem_op__279__tag, 
                                                        std::string{": must stall while translating"}));
                __Vtask_tb_mem_stage__DOT__check__283__cond 
                    = vlSelf->tb_mem_stage__DOT__mem_stall;
                if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_mem_stage__DOT__check__283__cond))))) {
                    vlSelf->tb_mem_stage__DOT__errors 
                        = ((IData)(1U) + vlSelf->tb_mem_stage__DOT__errors);
                    VL_WRITEF("FAIL: %@ (t=%0t)\n",
                              -1,&(__Vtask_tb_mem_stage__DOT__check__283__msg),
                              64,VL_TIME_UNITED_Q(1000),
                              -9);
                }
                __Vtask_tb_mem_stage__DOT__check__284__msg 
                    = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_mem_stage__DOT__mem_op__279__tag, 
                                                        std::string{": memory written before translation done"}));
                __Vtask_tb_mem_stage__DOT__check__284__cond 
                    = (vlSelf->tb_mem_stage__DOT__writes 
                       == __Vtask_tb_mem_stage__DOT__mem_op__279__w0);
                if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_mem_stage__DOT__check__284__cond))))) {
                    vlSelf->tb_mem_stage__DOT__errors 
                        = ((IData)(1U) + vlSelf->tb_mem_stage__DOT__errors);
                    VL_WRITEF("FAIL: %@ (t=%0t)\n",
                              -1,&(__Vtask_tb_mem_stage__DOT__check__284__msg),
                              64,VL_TIME_UNITED_Q(1000),
                              -9);
                }
            }
            if (vlSelf->tb_mem_stage__DOT__phys_req_valid) {
                __Vtask_tb_mem_stage__DOT__check__285__msg 
                    = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_mem_stage__DOT__mem_op__279__tag, 
                                                        std::string{": phys_req_we"}));
                __Vtask_tb_mem_stage__DOT__check__285__cond 
                    = ((IData)(vlSelf->tb_mem_stage__DOT__phys_req_we) 
                       == (1U & (__Vtask_tb_mem_stage__DOT__mem_op__279__c 
                                 >> 0x13U)));
                if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_mem_stage__DOT__check__285__cond))))) {
                    vlSelf->tb_mem_stage__DOT__errors 
                        = ((IData)(1U) + vlSelf->tb_mem_stage__DOT__errors);
                    VL_WRITEF("FAIL: %@ (t=%0t)\n",
                              -1,&(__Vtask_tb_mem_stage__DOT__check__285__msg),
                              64,VL_TIME_UNITED_Q(1000),
                              -9);
                }
                __Vtask_tb_mem_stage__DOT__check__286__msg 
                    = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_mem_stage__DOT__mem_op__279__tag, 
                                                        std::string{": store data not preserved"}));
                __Vtask_tb_mem_stage__DOT__check__286__cond 
                    = (vlSelf->tb_mem_stage__DOT__phys_wdata 
                       == __Vtask_tb_mem_stage__DOT__mem_op__279__wd);
                if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_mem_stage__DOT__check__286__cond))))) {
                    vlSelf->tb_mem_stage__DOT__errors 
                        = ((IData)(1U) + vlSelf->tb_mem_stage__DOT__errors);
                    VL_WRITEF("FAIL: %@ (t=%0t)\n",
                              -1,&(__Vtask_tb_mem_stage__DOT__check__286__msg),
                              64,VL_TIME_UNITED_Q(1000),
                              -9);
                }
                __Vtask_tb_mem_stage__DOT__check__287__msg 
                    = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_mem_stage__DOT__mem_op__279__tag, 
                                                        std::string{": size/byte-enables not preserved"}));
                __Vtask_tb_mem_stage__DOT__check__287__cond 
                    = ((IData)(vlSelf->tb_mem_stage__DOT__phys_size) 
                       == (3U & (__Vtask_tb_mem_stage__DOT__mem_op__279__c 
                                 >> 0x11U)));
                if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_mem_stage__DOT__check__287__cond))))) {
                    vlSelf->tb_mem_stage__DOT__errors 
                        = ((IData)(1U) + vlSelf->tb_mem_stage__DOT__errors);
                    VL_WRITEF("FAIL: %@ (t=%0t)\n",
                              -1,&(__Vtask_tb_mem_stage__DOT__check__287__msg),
                              64,VL_TIME_UNITED_Q(1000),
                              -9);
                }
                __Vtask_tb_mem_stage__DOT__check__288__msg 
                    = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_mem_stage__DOT__mem_op__279__tag, 
                                                        std::string{": unsigned flag"}));
                __Vtask_tb_mem_stage__DOT__check__288__cond 
                    = ((IData)(vlSelf->tb_mem_stage__DOT__phys_unsigned) 
                       == (1U & (__Vtask_tb_mem_stage__DOT__mem_op__279__c 
                                 >> 0x10U)));
                if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_mem_stage__DOT__check__288__cond))))) {
                    vlSelf->tb_mem_stage__DOT__errors 
                        = ((IData)(1U) + vlSelf->tb_mem_stage__DOT__errors);
                    VL_WRITEF("FAIL: %@ (t=%0t)\n",
                              -1,&(__Vtask_tb_mem_stage__DOT__check__288__msg),
                              64,VL_TIME_UNITED_Q(1000),
                              -9);
                }
                __Vtask_tb_mem_stage__DOT__check__289__msg 
                    = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_mem_stage__DOT__mem_op__279__tag, 
                                                        std::string{": page offset not preserved"}));
                __Vtask_tb_mem_stage__DOT__check__289__cond 
                    = ((0xfffU & vlSelf->tb_mem_stage__DOT__dut__DOT__physical_addr) 
                       == (0xfffU & __Vtask_tb_mem_stage__DOT__mem_op__279__va));
                if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_mem_stage__DOT__check__289__cond))))) {
                    vlSelf->tb_mem_stage__DOT__errors 
                        = ((IData)(1U) + vlSelf->tb_mem_stage__DOT__errors);
                    VL_WRITEF("FAIL: %@ (t=%0t)\n",
                              -1,&(__Vtask_tb_mem_stage__DOT__check__289__msg),
                              64,VL_TIME_UNITED_Q(1000),
                              -9);
                }
                if (__Vtask_tb_mem_stage__DOT__mem_op__279__seen_phys) {
                    __Vtask_tb_mem_stage__DOT__check__290__msg 
                        = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_mem_stage__DOT__mem_op__279__tag, 
                                                            std::string{": phys request not stable while waiting"}));
                    __Vtask_tb_mem_stage__DOT__check__290__cond 
                        = (vlSelf->tb_mem_stage__DOT__dut__DOT__physical_addr 
                           == __Vtask_tb_mem_stage__DOT__mem_op__279__a0);
                    if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_mem_stage__DOT__check__290__cond))))) {
                        vlSelf->tb_mem_stage__DOT__errors 
                            = ((IData)(1U) + vlSelf->tb_mem_stage__DOT__errors);
                        VL_WRITEF("FAIL: %@ (t=%0t)\n",
                                  -1,&(__Vtask_tb_mem_stage__DOT__check__290__msg),
                                  64,VL_TIME_UNITED_Q(1000),
                                  -9);
                    }
                }
                __Vtask_tb_mem_stage__DOT__mem_op__279__a0 
                    = vlSelf->tb_mem_stage__DOT__dut__DOT__physical_addr;
                __Vtask_tb_mem_stage__DOT__mem_op__279__seen_phys = 1U;
            }
            if ((((2U == (IData)(vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__state_q)) 
                  & (IData)(vlSelf->tb_mem_stage__DOT__dut__DOT__mem_req)) 
                 & (~ (IData)(vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_valid)))) {
                __Vtask_tb_mem_stage__DOT__check__291__msg 
                    = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_mem_stage__DOT__mem_op__279__tag, 
                                                        std::string{": fault must complete the request"}));
                __Vtask_tb_mem_stage__DOT__check__291__cond 
                    = vlSelf->tb_mem_stage__DOT__translation_done;
                if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_mem_stage__DOT__check__291__cond))))) {
                    vlSelf->tb_mem_stage__DOT__errors 
                        = ((IData)(1U) + vlSelf->tb_mem_stage__DOT__errors);
                    VL_WRITEF("FAIL: %@ (t=%0t)\n",
                              -1,&(__Vtask_tb_mem_stage__DOT__check__291__msg),
                              64,VL_TIME_UNITED_Q(1000),
                              -9);
                }
                __Vtask_tb_mem_stage__DOT__check__292__msg 
                    = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_mem_stage__DOT__mem_op__279__tag, 
                                                        std::string{": fault must not issue a memory request"}));
                __Vtask_tb_mem_stage__DOT__check__292__cond 
                    = (1U & (~ (IData)(vlSelf->tb_mem_stage__DOT__phys_req_valid)));
                if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_mem_stage__DOT__check__292__cond))))) {
                    vlSelf->tb_mem_stage__DOT__errors 
                        = ((IData)(1U) + vlSelf->tb_mem_stage__DOT__errors);
                    VL_WRITEF("FAIL: %@ (t=%0t)\n",
                              -1,&(__Vtask_tb_mem_stage__DOT__check__292__msg),
                              64,VL_TIME_UNITED_Q(1000),
                              -9);
                }
                __Vtask_tb_mem_stage__DOT__check__293__msg 
                    = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_mem_stage__DOT__mem_op__279__tag, 
                                                        std::string{": faulting load returned data"}));
                __Vtask_tb_mem_stage__DOT__check__293__cond 
                    = (0U == vlSelf->tb_mem_stage__DOT__mem_rdata);
                if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_mem_stage__DOT__check__293__cond))))) {
                    vlSelf->tb_mem_stage__DOT__errors 
                        = ((IData)(1U) + vlSelf->tb_mem_stage__DOT__errors);
                    VL_WRITEF("FAIL: %@ (t=%0t)\n",
                              -1,&(__Vtask_tb_mem_stage__DOT__check__293__msg),
                              64,VL_TIME_UNITED_Q(1000),
                              -9);
                }
                __Vtask_tb_mem_stage__DOT__check__294__msg 
                    = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_mem_stage__DOT__mem_op__279__tag, 
                                                        std::string{": faulting access has a physical address"}));
                __Vtask_tb_mem_stage__DOT__check__294__cond 
                    = (0U == vlSelf->tb_mem_stage__DOT__dut__DOT__physical_addr);
                if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_mem_stage__DOT__check__294__cond))))) {
                    vlSelf->tb_mem_stage__DOT__errors 
                        = ((IData)(1U) + vlSelf->tb_mem_stage__DOT__errors);
                    VL_WRITEF("FAIL: %@ (t=%0t)\n",
                              -1,&(__Vtask_tb_mem_stage__DOT__check__294__msg),
                              64,VL_TIME_UNITED_Q(1000),
                              -9);
                }
                __Vtask_tb_mem_stage__DOT__check__295__msg 
                    = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_mem_stage__DOT__mem_op__279__tag, 
                                                        std::string{": fault must not stall (even with mem_wait)"}));
                __Vtask_tb_mem_stage__DOT__check__295__cond 
                    = (1U & (~ (IData)(vlSelf->tb_mem_stage__DOT__mem_stall)));
                if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_mem_stage__DOT__check__295__cond))))) {
                    vlSelf->tb_mem_stage__DOT__errors 
                        = ((IData)(1U) + vlSelf->tb_mem_stage__DOT__errors);
                    VL_WRITEF("FAIL: %@ (t=%0t)\n",
                              -1,&(__Vtask_tb_mem_stage__DOT__check__295__msg),
                              64,VL_TIME_UNITED_Q(1000),
                              -9);
                }
            }
            if ((1U & (~ (IData)(vlSelf->tb_mem_stage__DOT__mem_stall)))) {
                vlSelf->tb_mem_stage__DOT__rd_val = vlSelf->tb_mem_stage__DOT__mem_rdata;
                vlSelf->tb_mem_stage__DOT__got_fault 
                    = (((2U == (IData)(vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__state_q)) 
                        & (IData)(vlSelf->tb_mem_stage__DOT__dut__DOT__mem_req)) 
                       & (~ (IData)(vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_valid)));
                co_await vlSelf->__VtrigSched_h3b727868__0.trigger(0U, 
                                                                   nullptr, 
                                                                   "@(negedge tb_mem_stage.clk)", 
                                                                   "tb/tb_mem_stage.sv", 
                                                                   167);
                vlSelf->__Vm_traceActivity[2U] = 1U;
                __Vtask_tb_mem_stage__DOT__check__296__msg 
                    = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_mem_stage__DOT__mem_op__279__tag, 
                                                        std::string{": store must be written exactly once"}));
                __Vtask_tb_mem_stage__DOT__check__296__cond 
                    = (1U & ((~ ((__Vtask_tb_mem_stage__DOT__mem_op__279__c 
                                  >> 0x13U) & (~ (IData)(vlSelf->tb_mem_stage__DOT__got_fault)))) 
                             | (vlSelf->tb_mem_stage__DOT__writes 
                                == ((IData)(1U) + __Vtask_tb_mem_stage__DOT__mem_op__279__w0))));
                if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_mem_stage__DOT__check__296__cond))))) {
                    vlSelf->tb_mem_stage__DOT__errors 
                        = ((IData)(1U) + vlSelf->tb_mem_stage__DOT__errors);
                    VL_WRITEF("FAIL: %@ (t=%0t)\n",
                              -1,&(__Vtask_tb_mem_stage__DOT__check__296__msg),
                              64,VL_TIME_UNITED_Q(1000),
                              -9);
                }
                __Vtask_tb_mem_stage__DOT__check__297__msg 
                    = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_mem_stage__DOT__mem_op__279__tag, 
                                                        std::string{": faulting store modified memory"}));
                __Vtask_tb_mem_stage__DOT__check__297__cond 
                    = (1U & ((~ ((__Vtask_tb_mem_stage__DOT__mem_op__279__c 
                                  >> 0x13U) & (IData)(vlSelf->tb_mem_stage__DOT__got_fault))) 
                             | (vlSelf->tb_mem_stage__DOT__writes 
                                == __Vtask_tb_mem_stage__DOT__mem_op__279__w0)));
                if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_mem_stage__DOT__check__297__cond))))) {
                    vlSelf->tb_mem_stage__DOT__errors 
                        = ((IData)(1U) + vlSelf->tb_mem_stage__DOT__errors);
                    VL_WRITEF("FAIL: %@ (t=%0t)\n",
                              -1,&(__Vtask_tb_mem_stage__DOT__check__297__msg),
                              64,VL_TIME_UNITED_Q(1000),
                              -9);
                }
                __Vtask_tb_mem_stage__DOT__check__298__msg 
                    = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_mem_stage__DOT__mem_op__279__tag, 
                                                        std::string{": load wrote memory"}));
                __Vtask_tb_mem_stage__DOT__check__298__cond 
                    = (1U & ((~ (__Vtask_tb_mem_stage__DOT__mem_op__279__c 
                                 >> 0x14U)) | (vlSelf->tb_mem_stage__DOT__writes 
                                               == __Vtask_tb_mem_stage__DOT__mem_op__279__w0)));
                if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_mem_stage__DOT__check__298__cond))))) {
                    vlSelf->tb_mem_stage__DOT__errors 
                        = ((IData)(1U) + vlSelf->tb_mem_stage__DOT__errors);
                    VL_WRITEF("FAIL: %@ (t=%0t)\n",
                              -1,&(__Vtask_tb_mem_stage__DOT__check__298__msg),
                              64,VL_TIME_UNITED_Q(1000),
                              -9);
                }
                __Vtask_tb_mem_stage__DOT__check__299__msg 
                    = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_mem_stage__DOT__mem_op__279__tag, 
                                                        std::string{": more than one walk for one request"}));
                __Vtask_tb_mem_stage__DOT__check__299__cond 
                    = VL_GTES_III(32, 1U, (vlSelf->tb_mem_stage__DOT__walks 
                                           - __Vtask_tb_mem_stage__DOT__mem_op__279__k0));
                if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_mem_stage__DOT__check__299__cond))))) {
                    vlSelf->tb_mem_stage__DOT__errors 
                        = ((IData)(1U) + vlSelf->tb_mem_stage__DOT__errors);
                    VL_WRITEF("FAIL: %@ (t=%0t)\n",
                              -1,&(__Vtask_tb_mem_stage__DOT__check__299__msg),
                              64,VL_TIME_UNITED_Q(1000),
                              -9);
                }
                vlSelf->tb_mem_stage__DOT__mem_wait = 0U;
                goto __Vlabel13;
            }
            vlSelf->tb_mem_stage__DOT__stall_cycles 
                = ((IData)(1U) + vlSelf->tb_mem_stage__DOT__stall_cycles);
            __Vtask_tb_mem_stage__DOT__check__300__msg 
                = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_mem_stage__DOT__mem_op__279__tag, 
                                                    std::string{": stuck"}));
            __Vtask_tb_mem_stage__DOT__check__300__cond 
                = VL_GTS_III(32, 0x3cU, vlSelf->tb_mem_stage__DOT__stall_cycles);
            if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_mem_stage__DOT__check__300__cond))))) {
                vlSelf->tb_mem_stage__DOT__errors = 
                    ((IData)(1U) + vlSelf->tb_mem_stage__DOT__errors);
                VL_WRITEF("FAIL: %@ (t=%0t)\n",-1,&(__Vtask_tb_mem_stage__DOT__check__300__msg),
                          64,VL_TIME_UNITED_Q(1000),
                          -9);
            }
            if (VL_LTES_III(32, 0x3cU, vlSelf->tb_mem_stage__DOT__stall_cycles)) {
                goto __Vlabel13;
            }
            co_await vlSelf->__VtrigSched_h3b727868__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(negedge tb_mem_stage.clk)", 
                                                               "tb/tb_mem_stage.sv", 
                                                               188);
            vlSelf->__Vm_traceActivity[2U] = 1U;
            vlSelf->tb_mem_stage__DOT__mem_wait = 0U;
        }
        __Vlabel13: ;
    }
    __Vtask_tb_mem_stage__DOT__check__301__msg = std::string{"T5 d data"};
    __Vtask_tb_mem_stage__DOT__check__301__cond = (0xdead78efU 
                                                   == vlSelf->tb_mem_stage__DOT__rd_val);
    if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_mem_stage__DOT__check__301__cond))))) {
        vlSelf->tb_mem_stage__DOT__errors = ((IData)(1U) 
                                             + vlSelf->tb_mem_stage__DOT__errors);
        VL_WRITEF("FAIL: %@ (t=%0t)\n",-1,&(__Vtask_tb_mem_stage__DOT__check__301__msg),
                  64,VL_TIME_UNITED_Q(1000),-9);
    }
    vlSelf->tb_mem_stage__DOT__valid = 1U;
    vlSelf->tb_mem_stage__DOT__ctrl = 0U;
    vlSelf->tb_mem_stage__DOT__alu_result = 0x999000U;
    co_await vlSelf->__VdlySched.delay(0x3e8ULL, nullptr, 
                                       "tb/tb_mem_stage.sv", 
                                       312);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    __Vtask_tb_mem_stage__DOT__check__302__msg = std::string{"T6 ALU op must not translate"};
    __Vtask_tb_mem_stage__DOT__check__302__cond = (1U 
                                                   & (((~ (IData)(vlSelf->tb_mem_stage__DOT__mem_stall)) 
                                                       & (~ (IData)(vlSelf->tb_mem_stage__DOT__translation_done))) 
                                                      & (~ (IData)(vlSelf->tb_mem_stage__DOT__phys_req_valid))));
    if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_mem_stage__DOT__check__302__cond))))) {
        vlSelf->tb_mem_stage__DOT__errors = ((IData)(1U) 
                                             + vlSelf->tb_mem_stage__DOT__errors);
        VL_WRITEF("FAIL: %@ (t=%0t)\n",-1,&(__Vtask_tb_mem_stage__DOT__check__302__msg),
                  64,VL_TIME_UNITED_Q(1000),-9);
    }
    vlSelf->tb_mem_stage__DOT__valid = 1U;
    __Vfunc_tb_mem_stage__DOT__mk__303__uns = 0U;
    __Vfunc_tb_mem_stage__DOT__mk__303__sz = 2U;
    __Vfunc_tb_mem_stage__DOT__mk__303__wr = 0U;
    __Vfunc_tb_mem_stage__DOT__mk__303__rd = 1U;
    __Vfunc_tb_mem_stage__DOT__mk__303__c = 0U;
    __Vfunc_tb_mem_stage__DOT__mk__303__c = ((0x20ffffU 
                                              & __Vfunc_tb_mem_stage__DOT__mk__303__c) 
                                             | (((IData)(__Vfunc_tb_mem_stage__DOT__mk__303__rd) 
                                                 << 0x14U) 
                                                | (((IData)(__Vfunc_tb_mem_stage__DOT__mk__303__wr) 
                                                    << 0x13U) 
                                                   | (((IData)(__Vfunc_tb_mem_stage__DOT__mk__303__sz) 
                                                       << 0x11U) 
                                                      | ((IData)(__Vfunc_tb_mem_stage__DOT__mk__303__uns) 
                                                         << 0x10U)))));
    __Vfunc_tb_mem_stage__DOT__mk__303__Vfuncout = __Vfunc_tb_mem_stage__DOT__mk__303__c;
    vlSelf->tb_mem_stage__DOT__ctrl = __Vfunc_tb_mem_stage__DOT__mk__303__Vfuncout;
    vlSelf->tb_mem_stage__DOT__alu_result = 0x999000U;
    vlSelf->tb_mem_stage__DOT__valid = 0U;
    co_await vlSelf->__VdlySched.delay(0x3e8ULL, nullptr, 
                                       "tb/tb_mem_stage.sv", 
                                       323);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    __Vtask_tb_mem_stage__DOT__check__304__msg = std::string{"T6 invalid slot must be ignored"};
    __Vtask_tb_mem_stage__DOT__check__304__cond = (1U 
                                                   & ((~ (IData)(vlSelf->tb_mem_stage__DOT__mem_stall)) 
                                                      & (~ (IData)(vlSelf->tb_mem_stage__DOT__phys_req_valid))));
    if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_mem_stage__DOT__check__304__cond))))) {
        vlSelf->tb_mem_stage__DOT__errors = ((IData)(1U) 
                                             + vlSelf->tb_mem_stage__DOT__errors);
        VL_WRITEF("FAIL: %@ (t=%0t)\n",-1,&(__Vtask_tb_mem_stage__DOT__check__304__msg),
                  64,VL_TIME_UNITED_Q(1000),-9);
    }
    co_await vlSelf->__VtrigSched_h3b727868__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_mem_stage.clk)", 
                                                       "tb/tb_mem_stage.sv", 
                                                       330);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_mem_stage__DOT__valid = 0U;
    co_await vlSelf->__VtrigSched_h3b727868__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_mem_stage.clk)", 
                                                       "tb/tb_mem_stage.sv", 
                                                       400);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_mem_stage__DOT__tlb_flush = 1U;
    co_await vlSelf->__VtrigSched_h3b727868__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_mem_stage.clk)", 
                                                       "tb/tb_mem_stage.sv", 
                                                       402);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_mem_stage__DOT__tlb_flush = 0U;
    vlSelf->tb_mem_stage__DOT__unnamedblk2__DOT__w0 
        = vlSelf->tb_mem_stage__DOT__writes;
    vlSelf->tb_mem_stage__DOT__unnamedblk2__DOT__k0 
        = vlSelf->tb_mem_stage__DOT__walks;
    __Vtask_tb_mem_stage__DOT__mem_op__306__tag = std::string{"T7 store, mem_wait 4"};
    __Vtask_tb_mem_stage__DOT__mem_op__306__extra_wait = 4U;
    __Vtask_tb_mem_stage__DOT__mem_op__306__wd = 0xa5a5a5a5U;
    __Vtask_tb_mem_stage__DOT__mem_op__306__va = 0x11010U;
    __Vfunc_tb_mem_stage__DOT__mk__307__uns = 0U;
    __Vfunc_tb_mem_stage__DOT__mk__307__sz = 2U;
    __Vfunc_tb_mem_stage__DOT__mk__307__wr = 1U;
    __Vfunc_tb_mem_stage__DOT__mk__307__rd = 0U;
    __Vfunc_tb_mem_stage__DOT__mk__307__c = 0U;
    __Vfunc_tb_mem_stage__DOT__mk__307__c = ((0x20ffffU 
                                              & __Vfunc_tb_mem_stage__DOT__mk__307__c) 
                                             | (((IData)(__Vfunc_tb_mem_stage__DOT__mk__307__rd) 
                                                 << 0x14U) 
                                                | (((IData)(__Vfunc_tb_mem_stage__DOT__mk__307__wr) 
                                                    << 0x13U) 
                                                   | (((IData)(__Vfunc_tb_mem_stage__DOT__mk__307__sz) 
                                                       << 0x11U) 
                                                      | ((IData)(__Vfunc_tb_mem_stage__DOT__mk__307__uns) 
                                                         << 0x10U)))));
    __Vfunc_tb_mem_stage__DOT__mk__307__Vfuncout = __Vfunc_tb_mem_stage__DOT__mk__307__c;
    __Vtask_tb_mem_stage__DOT__mem_op__306__c = __Vfunc_tb_mem_stage__DOT__mk__307__Vfuncout;
    {
        __Vtask_tb_mem_stage__DOT__mem_op__306__w0 
            = vlSelf->tb_mem_stage__DOT__writes;
        __Vtask_tb_mem_stage__DOT__mem_op__306__k0 
            = vlSelf->tb_mem_stage__DOT__walks;
        __Vtask_tb_mem_stage__DOT__mem_op__306__wait_left 
            = __Vtask_tb_mem_stage__DOT__mem_op__306__extra_wait;
        __Vtask_tb_mem_stage__DOT__mem_op__306__a0 = 0U;
        __Vtask_tb_mem_stage__DOT__mem_op__306__seen_phys = 0U;
        vlSelf->tb_mem_stage__DOT__valid = 1U;
        vlSelf->tb_mem_stage__DOT__ctrl = __Vtask_tb_mem_stage__DOT__mem_op__306__c;
        vlSelf->tb_mem_stage__DOT__alu_result = __Vtask_tb_mem_stage__DOT__mem_op__306__va;
        vlSelf->tb_mem_stage__DOT__store_data = __Vtask_tb_mem_stage__DOT__mem_op__306__wd;
        vlSelf->tb_mem_stage__DOT__mem_wait = 0U;
        vlSelf->tb_mem_stage__DOT__stall_cycles = 0U;
        while (1U) {
            co_await vlSelf->__VdlySched.delay(0x3e8ULL, 
                                               nullptr, 
                                               "tb/tb_mem_stage.sv", 
                                               109);
            vlSelf->__Vm_traceActivity[2U] = 1U;
            if (((IData)(vlSelf->tb_mem_stage__DOT__phys_req_valid) 
                 & VL_LTS_III(32, 0U, __Vtask_tb_mem_stage__DOT__mem_op__306__wait_left))) {
                vlSelf->tb_mem_stage__DOT__mem_wait = 1U;
                __Vtask_tb_mem_stage__DOT__mem_op__306__wait_left 
                    = (__Vtask_tb_mem_stage__DOT__mem_op__306__wait_left 
                       - (IData)(1U));
                co_await vlSelf->__VdlySched.delay(0x3e8ULL, 
                                                   nullptr, 
                                                   "tb/tb_mem_stage.sv", 
                                                   114);
                vlSelf->__Vm_traceActivity[2U] = 1U;
            }
            if ((1U & (~ (IData)(vlSelf->tb_mem_stage__DOT__translation_done)))) {
                __Vtask_tb_mem_stage__DOT__check__308__msg 
                    = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_mem_stage__DOT__mem_op__306__tag, 
                                                        std::string{": phys_req_valid before translation done"}));
                __Vtask_tb_mem_stage__DOT__check__308__cond 
                    = (1U & (~ (IData)(vlSelf->tb_mem_stage__DOT__phys_req_valid)));
                if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_mem_stage__DOT__check__308__cond))))) {
                    vlSelf->tb_mem_stage__DOT__errors 
                        = ((IData)(1U) + vlSelf->tb_mem_stage__DOT__errors);
                    VL_WRITEF("FAIL: %@ (t=%0t)\n",
                              -1,&(__Vtask_tb_mem_stage__DOT__check__308__msg),
                              64,VL_TIME_UNITED_Q(1000),
                              -9);
                }
                __Vtask_tb_mem_stage__DOT__check__309__msg 
                    = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_mem_stage__DOT__mem_op__306__tag, 
                                                        std::string{": physical address driven before done"}));
                __Vtask_tb_mem_stage__DOT__check__309__cond 
                    = (0U == vlSelf->tb_mem_stage__DOT__dut__DOT__physical_addr);
                if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_mem_stage__DOT__check__309__cond))))) {
                    vlSelf->tb_mem_stage__DOT__errors 
                        = ((IData)(1U) + vlSelf->tb_mem_stage__DOT__errors);
                    VL_WRITEF("FAIL: %@ (t=%0t)\n",
                              -1,&(__Vtask_tb_mem_stage__DOT__check__309__msg),
                              64,VL_TIME_UNITED_Q(1000),
                              -9);
                }
                __Vtask_tb_mem_stage__DOT__check__310__msg 
                    = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_mem_stage__DOT__mem_op__306__tag, 
                                                        std::string{": must stall while translating"}));
                __Vtask_tb_mem_stage__DOT__check__310__cond 
                    = vlSelf->tb_mem_stage__DOT__mem_stall;
                if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_mem_stage__DOT__check__310__cond))))) {
                    vlSelf->tb_mem_stage__DOT__errors 
                        = ((IData)(1U) + vlSelf->tb_mem_stage__DOT__errors);
                    VL_WRITEF("FAIL: %@ (t=%0t)\n",
                              -1,&(__Vtask_tb_mem_stage__DOT__check__310__msg),
                              64,VL_TIME_UNITED_Q(1000),
                              -9);
                }
                __Vtask_tb_mem_stage__DOT__check__311__msg 
                    = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_mem_stage__DOT__mem_op__306__tag, 
                                                        std::string{": memory written before translation done"}));
                __Vtask_tb_mem_stage__DOT__check__311__cond 
                    = (vlSelf->tb_mem_stage__DOT__writes 
                       == __Vtask_tb_mem_stage__DOT__mem_op__306__w0);
                if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_mem_stage__DOT__check__311__cond))))) {
                    vlSelf->tb_mem_stage__DOT__errors 
                        = ((IData)(1U) + vlSelf->tb_mem_stage__DOT__errors);
                    VL_WRITEF("FAIL: %@ (t=%0t)\n",
                              -1,&(__Vtask_tb_mem_stage__DOT__check__311__msg),
                              64,VL_TIME_UNITED_Q(1000),
                              -9);
                }
            }
            if (vlSelf->tb_mem_stage__DOT__phys_req_valid) {
                __Vtask_tb_mem_stage__DOT__check__312__msg 
                    = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_mem_stage__DOT__mem_op__306__tag, 
                                                        std::string{": phys_req_we"}));
                __Vtask_tb_mem_stage__DOT__check__312__cond 
                    = ((IData)(vlSelf->tb_mem_stage__DOT__phys_req_we) 
                       == (1U & (__Vtask_tb_mem_stage__DOT__mem_op__306__c 
                                 >> 0x13U)));
                if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_mem_stage__DOT__check__312__cond))))) {
                    vlSelf->tb_mem_stage__DOT__errors 
                        = ((IData)(1U) + vlSelf->tb_mem_stage__DOT__errors);
                    VL_WRITEF("FAIL: %@ (t=%0t)\n",
                              -1,&(__Vtask_tb_mem_stage__DOT__check__312__msg),
                              64,VL_TIME_UNITED_Q(1000),
                              -9);
                }
                __Vtask_tb_mem_stage__DOT__check__313__msg 
                    = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_mem_stage__DOT__mem_op__306__tag, 
                                                        std::string{": store data not preserved"}));
                __Vtask_tb_mem_stage__DOT__check__313__cond 
                    = (vlSelf->tb_mem_stage__DOT__phys_wdata 
                       == __Vtask_tb_mem_stage__DOT__mem_op__306__wd);
                if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_mem_stage__DOT__check__313__cond))))) {
                    vlSelf->tb_mem_stage__DOT__errors 
                        = ((IData)(1U) + vlSelf->tb_mem_stage__DOT__errors);
                    VL_WRITEF("FAIL: %@ (t=%0t)\n",
                              -1,&(__Vtask_tb_mem_stage__DOT__check__313__msg),
                              64,VL_TIME_UNITED_Q(1000),
                              -9);
                }
                __Vtask_tb_mem_stage__DOT__check__314__msg 
                    = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_mem_stage__DOT__mem_op__306__tag, 
                                                        std::string{": size/byte-enables not preserved"}));
                __Vtask_tb_mem_stage__DOT__check__314__cond 
                    = ((IData)(vlSelf->tb_mem_stage__DOT__phys_size) 
                       == (3U & (__Vtask_tb_mem_stage__DOT__mem_op__306__c 
                                 >> 0x11U)));
                if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_mem_stage__DOT__check__314__cond))))) {
                    vlSelf->tb_mem_stage__DOT__errors 
                        = ((IData)(1U) + vlSelf->tb_mem_stage__DOT__errors);
                    VL_WRITEF("FAIL: %@ (t=%0t)\n",
                              -1,&(__Vtask_tb_mem_stage__DOT__check__314__msg),
                              64,VL_TIME_UNITED_Q(1000),
                              -9);
                }
                __Vtask_tb_mem_stage__DOT__check__315__msg 
                    = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_mem_stage__DOT__mem_op__306__tag, 
                                                        std::string{": unsigned flag"}));
                __Vtask_tb_mem_stage__DOT__check__315__cond 
                    = ((IData)(vlSelf->tb_mem_stage__DOT__phys_unsigned) 
                       == (1U & (__Vtask_tb_mem_stage__DOT__mem_op__306__c 
                                 >> 0x10U)));
                if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_mem_stage__DOT__check__315__cond))))) {
                    vlSelf->tb_mem_stage__DOT__errors 
                        = ((IData)(1U) + vlSelf->tb_mem_stage__DOT__errors);
                    VL_WRITEF("FAIL: %@ (t=%0t)\n",
                              -1,&(__Vtask_tb_mem_stage__DOT__check__315__msg),
                              64,VL_TIME_UNITED_Q(1000),
                              -9);
                }
                __Vtask_tb_mem_stage__DOT__check__316__msg 
                    = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_mem_stage__DOT__mem_op__306__tag, 
                                                        std::string{": page offset not preserved"}));
                __Vtask_tb_mem_stage__DOT__check__316__cond 
                    = ((0xfffU & vlSelf->tb_mem_stage__DOT__dut__DOT__physical_addr) 
                       == (0xfffU & __Vtask_tb_mem_stage__DOT__mem_op__306__va));
                if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_mem_stage__DOT__check__316__cond))))) {
                    vlSelf->tb_mem_stage__DOT__errors 
                        = ((IData)(1U) + vlSelf->tb_mem_stage__DOT__errors);
                    VL_WRITEF("FAIL: %@ (t=%0t)\n",
                              -1,&(__Vtask_tb_mem_stage__DOT__check__316__msg),
                              64,VL_TIME_UNITED_Q(1000),
                              -9);
                }
                if (__Vtask_tb_mem_stage__DOT__mem_op__306__seen_phys) {
                    __Vtask_tb_mem_stage__DOT__check__317__msg 
                        = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_mem_stage__DOT__mem_op__306__tag, 
                                                            std::string{": phys request not stable while waiting"}));
                    __Vtask_tb_mem_stage__DOT__check__317__cond 
                        = (vlSelf->tb_mem_stage__DOT__dut__DOT__physical_addr 
                           == __Vtask_tb_mem_stage__DOT__mem_op__306__a0);
                    if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_mem_stage__DOT__check__317__cond))))) {
                        vlSelf->tb_mem_stage__DOT__errors 
                            = ((IData)(1U) + vlSelf->tb_mem_stage__DOT__errors);
                        VL_WRITEF("FAIL: %@ (t=%0t)\n",
                                  -1,&(__Vtask_tb_mem_stage__DOT__check__317__msg),
                                  64,VL_TIME_UNITED_Q(1000),
                                  -9);
                    }
                }
                __Vtask_tb_mem_stage__DOT__mem_op__306__a0 
                    = vlSelf->tb_mem_stage__DOT__dut__DOT__physical_addr;
                __Vtask_tb_mem_stage__DOT__mem_op__306__seen_phys = 1U;
            }
            if ((((2U == (IData)(vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__state_q)) 
                  & (IData)(vlSelf->tb_mem_stage__DOT__dut__DOT__mem_req)) 
                 & (~ (IData)(vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_valid)))) {
                __Vtask_tb_mem_stage__DOT__check__318__msg 
                    = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_mem_stage__DOT__mem_op__306__tag, 
                                                        std::string{": fault must complete the request"}));
                __Vtask_tb_mem_stage__DOT__check__318__cond 
                    = vlSelf->tb_mem_stage__DOT__translation_done;
                if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_mem_stage__DOT__check__318__cond))))) {
                    vlSelf->tb_mem_stage__DOT__errors 
                        = ((IData)(1U) + vlSelf->tb_mem_stage__DOT__errors);
                    VL_WRITEF("FAIL: %@ (t=%0t)\n",
                              -1,&(__Vtask_tb_mem_stage__DOT__check__318__msg),
                              64,VL_TIME_UNITED_Q(1000),
                              -9);
                }
                __Vtask_tb_mem_stage__DOT__check__319__msg 
                    = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_mem_stage__DOT__mem_op__306__tag, 
                                                        std::string{": fault must not issue a memory request"}));
                __Vtask_tb_mem_stage__DOT__check__319__cond 
                    = (1U & (~ (IData)(vlSelf->tb_mem_stage__DOT__phys_req_valid)));
                if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_mem_stage__DOT__check__319__cond))))) {
                    vlSelf->tb_mem_stage__DOT__errors 
                        = ((IData)(1U) + vlSelf->tb_mem_stage__DOT__errors);
                    VL_WRITEF("FAIL: %@ (t=%0t)\n",
                              -1,&(__Vtask_tb_mem_stage__DOT__check__319__msg),
                              64,VL_TIME_UNITED_Q(1000),
                              -9);
                }
                __Vtask_tb_mem_stage__DOT__check__320__msg 
                    = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_mem_stage__DOT__mem_op__306__tag, 
                                                        std::string{": faulting load returned data"}));
                __Vtask_tb_mem_stage__DOT__check__320__cond 
                    = (0U == vlSelf->tb_mem_stage__DOT__mem_rdata);
                if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_mem_stage__DOT__check__320__cond))))) {
                    vlSelf->tb_mem_stage__DOT__errors 
                        = ((IData)(1U) + vlSelf->tb_mem_stage__DOT__errors);
                    VL_WRITEF("FAIL: %@ (t=%0t)\n",
                              -1,&(__Vtask_tb_mem_stage__DOT__check__320__msg),
                              64,VL_TIME_UNITED_Q(1000),
                              -9);
                }
                __Vtask_tb_mem_stage__DOT__check__321__msg 
                    = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_mem_stage__DOT__mem_op__306__tag, 
                                                        std::string{": faulting access has a physical address"}));
                __Vtask_tb_mem_stage__DOT__check__321__cond 
                    = (0U == vlSelf->tb_mem_stage__DOT__dut__DOT__physical_addr);
                if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_mem_stage__DOT__check__321__cond))))) {
                    vlSelf->tb_mem_stage__DOT__errors 
                        = ((IData)(1U) + vlSelf->tb_mem_stage__DOT__errors);
                    VL_WRITEF("FAIL: %@ (t=%0t)\n",
                              -1,&(__Vtask_tb_mem_stage__DOT__check__321__msg),
                              64,VL_TIME_UNITED_Q(1000),
                              -9);
                }
                __Vtask_tb_mem_stage__DOT__check__322__msg 
                    = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_mem_stage__DOT__mem_op__306__tag, 
                                                        std::string{": fault must not stall (even with mem_wait)"}));
                __Vtask_tb_mem_stage__DOT__check__322__cond 
                    = (1U & (~ (IData)(vlSelf->tb_mem_stage__DOT__mem_stall)));
                if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_mem_stage__DOT__check__322__cond))))) {
                    vlSelf->tb_mem_stage__DOT__errors 
                        = ((IData)(1U) + vlSelf->tb_mem_stage__DOT__errors);
                    VL_WRITEF("FAIL: %@ (t=%0t)\n",
                              -1,&(__Vtask_tb_mem_stage__DOT__check__322__msg),
                              64,VL_TIME_UNITED_Q(1000),
                              -9);
                }
            }
            if ((1U & (~ (IData)(vlSelf->tb_mem_stage__DOT__mem_stall)))) {
                vlSelf->tb_mem_stage__DOT__rd_val = vlSelf->tb_mem_stage__DOT__mem_rdata;
                vlSelf->tb_mem_stage__DOT__got_fault 
                    = (((2U == (IData)(vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__state_q)) 
                        & (IData)(vlSelf->tb_mem_stage__DOT__dut__DOT__mem_req)) 
                       & (~ (IData)(vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_valid)));
                co_await vlSelf->__VtrigSched_h3b727868__0.trigger(0U, 
                                                                   nullptr, 
                                                                   "@(negedge tb_mem_stage.clk)", 
                                                                   "tb/tb_mem_stage.sv", 
                                                                   167);
                vlSelf->__Vm_traceActivity[2U] = 1U;
                __Vtask_tb_mem_stage__DOT__check__323__msg 
                    = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_mem_stage__DOT__mem_op__306__tag, 
                                                        std::string{": store must be written exactly once"}));
                __Vtask_tb_mem_stage__DOT__check__323__cond 
                    = (1U & ((~ ((__Vtask_tb_mem_stage__DOT__mem_op__306__c 
                                  >> 0x13U) & (~ (IData)(vlSelf->tb_mem_stage__DOT__got_fault)))) 
                             | (vlSelf->tb_mem_stage__DOT__writes 
                                == ((IData)(1U) + __Vtask_tb_mem_stage__DOT__mem_op__306__w0))));
                if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_mem_stage__DOT__check__323__cond))))) {
                    vlSelf->tb_mem_stage__DOT__errors 
                        = ((IData)(1U) + vlSelf->tb_mem_stage__DOT__errors);
                    VL_WRITEF("FAIL: %@ (t=%0t)\n",
                              -1,&(__Vtask_tb_mem_stage__DOT__check__323__msg),
                              64,VL_TIME_UNITED_Q(1000),
                              -9);
                }
                __Vtask_tb_mem_stage__DOT__check__324__msg 
                    = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_mem_stage__DOT__mem_op__306__tag, 
                                                        std::string{": faulting store modified memory"}));
                __Vtask_tb_mem_stage__DOT__check__324__cond 
                    = (1U & ((~ ((__Vtask_tb_mem_stage__DOT__mem_op__306__c 
                                  >> 0x13U) & (IData)(vlSelf->tb_mem_stage__DOT__got_fault))) 
                             | (vlSelf->tb_mem_stage__DOT__writes 
                                == __Vtask_tb_mem_stage__DOT__mem_op__306__w0)));
                if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_mem_stage__DOT__check__324__cond))))) {
                    vlSelf->tb_mem_stage__DOT__errors 
                        = ((IData)(1U) + vlSelf->tb_mem_stage__DOT__errors);
                    VL_WRITEF("FAIL: %@ (t=%0t)\n",
                              -1,&(__Vtask_tb_mem_stage__DOT__check__324__msg),
                              64,VL_TIME_UNITED_Q(1000),
                              -9);
                }
                __Vtask_tb_mem_stage__DOT__check__325__msg 
                    = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_mem_stage__DOT__mem_op__306__tag, 
                                                        std::string{": load wrote memory"}));
                __Vtask_tb_mem_stage__DOT__check__325__cond 
                    = (1U & ((~ (__Vtask_tb_mem_stage__DOT__mem_op__306__c 
                                 >> 0x14U)) | (vlSelf->tb_mem_stage__DOT__writes 
                                               == __Vtask_tb_mem_stage__DOT__mem_op__306__w0)));
                if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_mem_stage__DOT__check__325__cond))))) {
                    vlSelf->tb_mem_stage__DOT__errors 
                        = ((IData)(1U) + vlSelf->tb_mem_stage__DOT__errors);
                    VL_WRITEF("FAIL: %@ (t=%0t)\n",
                              -1,&(__Vtask_tb_mem_stage__DOT__check__325__msg),
                              64,VL_TIME_UNITED_Q(1000),
                              -9);
                }
                __Vtask_tb_mem_stage__DOT__check__326__msg 
                    = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_mem_stage__DOT__mem_op__306__tag, 
                                                        std::string{": more than one walk for one request"}));
                __Vtask_tb_mem_stage__DOT__check__326__cond 
                    = VL_GTES_III(32, 1U, (vlSelf->tb_mem_stage__DOT__walks 
                                           - __Vtask_tb_mem_stage__DOT__mem_op__306__k0));
                if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_mem_stage__DOT__check__326__cond))))) {
                    vlSelf->tb_mem_stage__DOT__errors 
                        = ((IData)(1U) + vlSelf->tb_mem_stage__DOT__errors);
                    VL_WRITEF("FAIL: %@ (t=%0t)\n",
                              -1,&(__Vtask_tb_mem_stage__DOT__check__326__msg),
                              64,VL_TIME_UNITED_Q(1000),
                              -9);
                }
                vlSelf->tb_mem_stage__DOT__mem_wait = 0U;
                goto __Vlabel14;
            }
            vlSelf->tb_mem_stage__DOT__stall_cycles 
                = ((IData)(1U) + vlSelf->tb_mem_stage__DOT__stall_cycles);
            __Vtask_tb_mem_stage__DOT__check__327__msg 
                = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_mem_stage__DOT__mem_op__306__tag, 
                                                    std::string{": stuck"}));
            __Vtask_tb_mem_stage__DOT__check__327__cond 
                = VL_GTS_III(32, 0x3cU, vlSelf->tb_mem_stage__DOT__stall_cycles);
            if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_mem_stage__DOT__check__327__cond))))) {
                vlSelf->tb_mem_stage__DOT__errors = 
                    ((IData)(1U) + vlSelf->tb_mem_stage__DOT__errors);
                VL_WRITEF("FAIL: %@ (t=%0t)\n",-1,&(__Vtask_tb_mem_stage__DOT__check__327__msg),
                          64,VL_TIME_UNITED_Q(1000),
                          -9);
            }
            if (VL_LTES_III(32, 0x3cU, vlSelf->tb_mem_stage__DOT__stall_cycles)) {
                goto __Vlabel14;
            }
            co_await vlSelf->__VtrigSched_h3b727868__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(negedge tb_mem_stage.clk)", 
                                                               "tb/tb_mem_stage.sv", 
                                                               188);
            vlSelf->__Vm_traceActivity[2U] = 1U;
            vlSelf->tb_mem_stage__DOT__mem_wait = 0U;
        }
        __Vlabel14: ;
    }
    __Vtask_tb_mem_stage__DOT__check__328__msg = std::string{"T7 store written once despite 4 wait cycles"};
    __Vtask_tb_mem_stage__DOT__check__328__cond = (vlSelf->tb_mem_stage__DOT__writes 
                                                   == 
                                                   ((IData)(1U) 
                                                    + vlSelf->tb_mem_stage__DOT__unnamedblk2__DOT__w0));
    if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_mem_stage__DOT__check__328__cond))))) {
        vlSelf->tb_mem_stage__DOT__errors = ((IData)(1U) 
                                             + vlSelf->tb_mem_stage__DOT__errors);
        VL_WRITEF("FAIL: %@ (t=%0t)\n",-1,&(__Vtask_tb_mem_stage__DOT__check__328__msg),
                  64,VL_TIME_UNITED_Q(1000),-9);
    }
    __Vtask_tb_mem_stage__DOT__check__329__msg = std::string{"T7 translation not repeated while memory busy"};
    __Vtask_tb_mem_stage__DOT__check__329__cond = (vlSelf->tb_mem_stage__DOT__walks 
                                                   == 
                                                   ((IData)(1U) 
                                                    + vlSelf->tb_mem_stage__DOT__unnamedblk2__DOT__k0));
    if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_mem_stage__DOT__check__329__cond))))) {
        vlSelf->tb_mem_stage__DOT__errors = ((IData)(1U) 
                                             + vlSelf->tb_mem_stage__DOT__errors);
        VL_WRITEF("FAIL: %@ (t=%0t)\n",-1,&(__Vtask_tb_mem_stage__DOT__check__329__msg),
                  64,VL_TIME_UNITED_Q(1000),-9);
    }
    __Vtask_tb_mem_stage__DOT__check__330__msg = std::string{"T7 MEM must stall while memory busy"};
    __Vtask_tb_mem_stage__DOT__check__330__cond = VL_LTES_III(32, 4U, vlSelf->tb_mem_stage__DOT__stall_cycles);
    if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_mem_stage__DOT__check__330__cond))))) {
        vlSelf->tb_mem_stage__DOT__errors = ((IData)(1U) 
                                             + vlSelf->tb_mem_stage__DOT__errors);
        VL_WRITEF("FAIL: %@ (t=%0t)\n",-1,&(__Vtask_tb_mem_stage__DOT__check__330__msg),
                  64,VL_TIME_UNITED_Q(1000),-9);
    }
    __Vtask_tb_mem_stage__DOT__mem_op__331__tag = std::string{"T7 load hit, mem_wait 3"};
    __Vtask_tb_mem_stage__DOT__mem_op__331__extra_wait = 3U;
    __Vtask_tb_mem_stage__DOT__mem_op__331__wd = 0U;
    __Vtask_tb_mem_stage__DOT__mem_op__331__va = 0x11010U;
    __Vfunc_tb_mem_stage__DOT__mk__332__uns = 0U;
    __Vfunc_tb_mem_stage__DOT__mk__332__sz = 2U;
    __Vfunc_tb_mem_stage__DOT__mk__332__wr = 0U;
    __Vfunc_tb_mem_stage__DOT__mk__332__rd = 1U;
    __Vfunc_tb_mem_stage__DOT__mk__332__c = 0U;
    __Vfunc_tb_mem_stage__DOT__mk__332__c = ((0x20ffffU 
                                              & __Vfunc_tb_mem_stage__DOT__mk__332__c) 
                                             | (((IData)(__Vfunc_tb_mem_stage__DOT__mk__332__rd) 
                                                 << 0x14U) 
                                                | (((IData)(__Vfunc_tb_mem_stage__DOT__mk__332__wr) 
                                                    << 0x13U) 
                                                   | (((IData)(__Vfunc_tb_mem_stage__DOT__mk__332__sz) 
                                                       << 0x11U) 
                                                      | ((IData)(__Vfunc_tb_mem_stage__DOT__mk__332__uns) 
                                                         << 0x10U)))));
    __Vfunc_tb_mem_stage__DOT__mk__332__Vfuncout = __Vfunc_tb_mem_stage__DOT__mk__332__c;
    __Vtask_tb_mem_stage__DOT__mem_op__331__c = __Vfunc_tb_mem_stage__DOT__mk__332__Vfuncout;
    {
        __Vtask_tb_mem_stage__DOT__mem_op__331__w0 
            = vlSelf->tb_mem_stage__DOT__writes;
        __Vtask_tb_mem_stage__DOT__mem_op__331__k0 
            = vlSelf->tb_mem_stage__DOT__walks;
        __Vtask_tb_mem_stage__DOT__mem_op__331__wait_left 
            = __Vtask_tb_mem_stage__DOT__mem_op__331__extra_wait;
        __Vtask_tb_mem_stage__DOT__mem_op__331__a0 = 0U;
        __Vtask_tb_mem_stage__DOT__mem_op__331__seen_phys = 0U;
        vlSelf->tb_mem_stage__DOT__valid = 1U;
        vlSelf->tb_mem_stage__DOT__ctrl = __Vtask_tb_mem_stage__DOT__mem_op__331__c;
        vlSelf->tb_mem_stage__DOT__alu_result = __Vtask_tb_mem_stage__DOT__mem_op__331__va;
        vlSelf->tb_mem_stage__DOT__store_data = __Vtask_tb_mem_stage__DOT__mem_op__331__wd;
        vlSelf->tb_mem_stage__DOT__mem_wait = 0U;
        vlSelf->tb_mem_stage__DOT__stall_cycles = 0U;
        while (1U) {
            co_await vlSelf->__VdlySched.delay(0x3e8ULL, 
                                               nullptr, 
                                               "tb/tb_mem_stage.sv", 
                                               109);
            vlSelf->__Vm_traceActivity[2U] = 1U;
            if (((IData)(vlSelf->tb_mem_stage__DOT__phys_req_valid) 
                 & VL_LTS_III(32, 0U, __Vtask_tb_mem_stage__DOT__mem_op__331__wait_left))) {
                vlSelf->tb_mem_stage__DOT__mem_wait = 1U;
                __Vtask_tb_mem_stage__DOT__mem_op__331__wait_left 
                    = (__Vtask_tb_mem_stage__DOT__mem_op__331__wait_left 
                       - (IData)(1U));
                co_await vlSelf->__VdlySched.delay(0x3e8ULL, 
                                                   nullptr, 
                                                   "tb/tb_mem_stage.sv", 
                                                   114);
                vlSelf->__Vm_traceActivity[2U] = 1U;
            }
            if ((1U & (~ (IData)(vlSelf->tb_mem_stage__DOT__translation_done)))) {
                __Vtask_tb_mem_stage__DOT__check__333__msg 
                    = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_mem_stage__DOT__mem_op__331__tag, 
                                                        std::string{": phys_req_valid before translation done"}));
                __Vtask_tb_mem_stage__DOT__check__333__cond 
                    = (1U & (~ (IData)(vlSelf->tb_mem_stage__DOT__phys_req_valid)));
                if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_mem_stage__DOT__check__333__cond))))) {
                    vlSelf->tb_mem_stage__DOT__errors 
                        = ((IData)(1U) + vlSelf->tb_mem_stage__DOT__errors);
                    VL_WRITEF("FAIL: %@ (t=%0t)\n",
                              -1,&(__Vtask_tb_mem_stage__DOT__check__333__msg),
                              64,VL_TIME_UNITED_Q(1000),
                              -9);
                }
                __Vtask_tb_mem_stage__DOT__check__334__msg 
                    = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_mem_stage__DOT__mem_op__331__tag, 
                                                        std::string{": physical address driven before done"}));
                __Vtask_tb_mem_stage__DOT__check__334__cond 
                    = (0U == vlSelf->tb_mem_stage__DOT__dut__DOT__physical_addr);
                if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_mem_stage__DOT__check__334__cond))))) {
                    vlSelf->tb_mem_stage__DOT__errors 
                        = ((IData)(1U) + vlSelf->tb_mem_stage__DOT__errors);
                    VL_WRITEF("FAIL: %@ (t=%0t)\n",
                              -1,&(__Vtask_tb_mem_stage__DOT__check__334__msg),
                              64,VL_TIME_UNITED_Q(1000),
                              -9);
                }
                __Vtask_tb_mem_stage__DOT__check__335__msg 
                    = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_mem_stage__DOT__mem_op__331__tag, 
                                                        std::string{": must stall while translating"}));
                __Vtask_tb_mem_stage__DOT__check__335__cond 
                    = vlSelf->tb_mem_stage__DOT__mem_stall;
                if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_mem_stage__DOT__check__335__cond))))) {
                    vlSelf->tb_mem_stage__DOT__errors 
                        = ((IData)(1U) + vlSelf->tb_mem_stage__DOT__errors);
                    VL_WRITEF("FAIL: %@ (t=%0t)\n",
                              -1,&(__Vtask_tb_mem_stage__DOT__check__335__msg),
                              64,VL_TIME_UNITED_Q(1000),
                              -9);
                }
                __Vtask_tb_mem_stage__DOT__check__336__msg 
                    = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_mem_stage__DOT__mem_op__331__tag, 
                                                        std::string{": memory written before translation done"}));
                __Vtask_tb_mem_stage__DOT__check__336__cond 
                    = (vlSelf->tb_mem_stage__DOT__writes 
                       == __Vtask_tb_mem_stage__DOT__mem_op__331__w0);
                if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_mem_stage__DOT__check__336__cond))))) {
                    vlSelf->tb_mem_stage__DOT__errors 
                        = ((IData)(1U) + vlSelf->tb_mem_stage__DOT__errors);
                    VL_WRITEF("FAIL: %@ (t=%0t)\n",
                              -1,&(__Vtask_tb_mem_stage__DOT__check__336__msg),
                              64,VL_TIME_UNITED_Q(1000),
                              -9);
                }
            }
            if (vlSelf->tb_mem_stage__DOT__phys_req_valid) {
                __Vtask_tb_mem_stage__DOT__check__337__msg 
                    = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_mem_stage__DOT__mem_op__331__tag, 
                                                        std::string{": phys_req_we"}));
                __Vtask_tb_mem_stage__DOT__check__337__cond 
                    = ((IData)(vlSelf->tb_mem_stage__DOT__phys_req_we) 
                       == (1U & (__Vtask_tb_mem_stage__DOT__mem_op__331__c 
                                 >> 0x13U)));
                if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_mem_stage__DOT__check__337__cond))))) {
                    vlSelf->tb_mem_stage__DOT__errors 
                        = ((IData)(1U) + vlSelf->tb_mem_stage__DOT__errors);
                    VL_WRITEF("FAIL: %@ (t=%0t)\n",
                              -1,&(__Vtask_tb_mem_stage__DOT__check__337__msg),
                              64,VL_TIME_UNITED_Q(1000),
                              -9);
                }
                __Vtask_tb_mem_stage__DOT__check__338__msg 
                    = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_mem_stage__DOT__mem_op__331__tag, 
                                                        std::string{": store data not preserved"}));
                __Vtask_tb_mem_stage__DOT__check__338__cond 
                    = (vlSelf->tb_mem_stage__DOT__phys_wdata 
                       == __Vtask_tb_mem_stage__DOT__mem_op__331__wd);
                if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_mem_stage__DOT__check__338__cond))))) {
                    vlSelf->tb_mem_stage__DOT__errors 
                        = ((IData)(1U) + vlSelf->tb_mem_stage__DOT__errors);
                    VL_WRITEF("FAIL: %@ (t=%0t)\n",
                              -1,&(__Vtask_tb_mem_stage__DOT__check__338__msg),
                              64,VL_TIME_UNITED_Q(1000),
                              -9);
                }
                __Vtask_tb_mem_stage__DOT__check__339__msg 
                    = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_mem_stage__DOT__mem_op__331__tag, 
                                                        std::string{": size/byte-enables not preserved"}));
                __Vtask_tb_mem_stage__DOT__check__339__cond 
                    = ((IData)(vlSelf->tb_mem_stage__DOT__phys_size) 
                       == (3U & (__Vtask_tb_mem_stage__DOT__mem_op__331__c 
                                 >> 0x11U)));
                if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_mem_stage__DOT__check__339__cond))))) {
                    vlSelf->tb_mem_stage__DOT__errors 
                        = ((IData)(1U) + vlSelf->tb_mem_stage__DOT__errors);
                    VL_WRITEF("FAIL: %@ (t=%0t)\n",
                              -1,&(__Vtask_tb_mem_stage__DOT__check__339__msg),
                              64,VL_TIME_UNITED_Q(1000),
                              -9);
                }
                __Vtask_tb_mem_stage__DOT__check__340__msg 
                    = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_mem_stage__DOT__mem_op__331__tag, 
                                                        std::string{": unsigned flag"}));
                __Vtask_tb_mem_stage__DOT__check__340__cond 
                    = ((IData)(vlSelf->tb_mem_stage__DOT__phys_unsigned) 
                       == (1U & (__Vtask_tb_mem_stage__DOT__mem_op__331__c 
                                 >> 0x10U)));
                if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_mem_stage__DOT__check__340__cond))))) {
                    vlSelf->tb_mem_stage__DOT__errors 
                        = ((IData)(1U) + vlSelf->tb_mem_stage__DOT__errors);
                    VL_WRITEF("FAIL: %@ (t=%0t)\n",
                              -1,&(__Vtask_tb_mem_stage__DOT__check__340__msg),
                              64,VL_TIME_UNITED_Q(1000),
                              -9);
                }
                __Vtask_tb_mem_stage__DOT__check__341__msg 
                    = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_mem_stage__DOT__mem_op__331__tag, 
                                                        std::string{": page offset not preserved"}));
                __Vtask_tb_mem_stage__DOT__check__341__cond 
                    = ((0xfffU & vlSelf->tb_mem_stage__DOT__dut__DOT__physical_addr) 
                       == (0xfffU & __Vtask_tb_mem_stage__DOT__mem_op__331__va));
                if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_mem_stage__DOT__check__341__cond))))) {
                    vlSelf->tb_mem_stage__DOT__errors 
                        = ((IData)(1U) + vlSelf->tb_mem_stage__DOT__errors);
                    VL_WRITEF("FAIL: %@ (t=%0t)\n",
                              -1,&(__Vtask_tb_mem_stage__DOT__check__341__msg),
                              64,VL_TIME_UNITED_Q(1000),
                              -9);
                }
                if (__Vtask_tb_mem_stage__DOT__mem_op__331__seen_phys) {
                    __Vtask_tb_mem_stage__DOT__check__342__msg 
                        = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_mem_stage__DOT__mem_op__331__tag, 
                                                            std::string{": phys request not stable while waiting"}));
                    __Vtask_tb_mem_stage__DOT__check__342__cond 
                        = (vlSelf->tb_mem_stage__DOT__dut__DOT__physical_addr 
                           == __Vtask_tb_mem_stage__DOT__mem_op__331__a0);
                    if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_mem_stage__DOT__check__342__cond))))) {
                        vlSelf->tb_mem_stage__DOT__errors 
                            = ((IData)(1U) + vlSelf->tb_mem_stage__DOT__errors);
                        VL_WRITEF("FAIL: %@ (t=%0t)\n",
                                  -1,&(__Vtask_tb_mem_stage__DOT__check__342__msg),
                                  64,VL_TIME_UNITED_Q(1000),
                                  -9);
                    }
                }
                __Vtask_tb_mem_stage__DOT__mem_op__331__a0 
                    = vlSelf->tb_mem_stage__DOT__dut__DOT__physical_addr;
                __Vtask_tb_mem_stage__DOT__mem_op__331__seen_phys = 1U;
            }
            if ((((2U == (IData)(vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__state_q)) 
                  & (IData)(vlSelf->tb_mem_stage__DOT__dut__DOT__mem_req)) 
                 & (~ (IData)(vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_valid)))) {
                __Vtask_tb_mem_stage__DOT__check__343__msg 
                    = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_mem_stage__DOT__mem_op__331__tag, 
                                                        std::string{": fault must complete the request"}));
                __Vtask_tb_mem_stage__DOT__check__343__cond 
                    = vlSelf->tb_mem_stage__DOT__translation_done;
                if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_mem_stage__DOT__check__343__cond))))) {
                    vlSelf->tb_mem_stage__DOT__errors 
                        = ((IData)(1U) + vlSelf->tb_mem_stage__DOT__errors);
                    VL_WRITEF("FAIL: %@ (t=%0t)\n",
                              -1,&(__Vtask_tb_mem_stage__DOT__check__343__msg),
                              64,VL_TIME_UNITED_Q(1000),
                              -9);
                }
                __Vtask_tb_mem_stage__DOT__check__344__msg 
                    = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_mem_stage__DOT__mem_op__331__tag, 
                                                        std::string{": fault must not issue a memory request"}));
                __Vtask_tb_mem_stage__DOT__check__344__cond 
                    = (1U & (~ (IData)(vlSelf->tb_mem_stage__DOT__phys_req_valid)));
                if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_mem_stage__DOT__check__344__cond))))) {
                    vlSelf->tb_mem_stage__DOT__errors 
                        = ((IData)(1U) + vlSelf->tb_mem_stage__DOT__errors);
                    VL_WRITEF("FAIL: %@ (t=%0t)\n",
                              -1,&(__Vtask_tb_mem_stage__DOT__check__344__msg),
                              64,VL_TIME_UNITED_Q(1000),
                              -9);
                }
                __Vtask_tb_mem_stage__DOT__check__345__msg 
                    = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_mem_stage__DOT__mem_op__331__tag, 
                                                        std::string{": faulting load returned data"}));
                __Vtask_tb_mem_stage__DOT__check__345__cond 
                    = (0U == vlSelf->tb_mem_stage__DOT__mem_rdata);
                if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_mem_stage__DOT__check__345__cond))))) {
                    vlSelf->tb_mem_stage__DOT__errors 
                        = ((IData)(1U) + vlSelf->tb_mem_stage__DOT__errors);
                    VL_WRITEF("FAIL: %@ (t=%0t)\n",
                              -1,&(__Vtask_tb_mem_stage__DOT__check__345__msg),
                              64,VL_TIME_UNITED_Q(1000),
                              -9);
                }
                __Vtask_tb_mem_stage__DOT__check__346__msg 
                    = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_mem_stage__DOT__mem_op__331__tag, 
                                                        std::string{": faulting access has a physical address"}));
                __Vtask_tb_mem_stage__DOT__check__346__cond 
                    = (0U == vlSelf->tb_mem_stage__DOT__dut__DOT__physical_addr);
                if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_mem_stage__DOT__check__346__cond))))) {
                    vlSelf->tb_mem_stage__DOT__errors 
                        = ((IData)(1U) + vlSelf->tb_mem_stage__DOT__errors);
                    VL_WRITEF("FAIL: %@ (t=%0t)\n",
                              -1,&(__Vtask_tb_mem_stage__DOT__check__346__msg),
                              64,VL_TIME_UNITED_Q(1000),
                              -9);
                }
                __Vtask_tb_mem_stage__DOT__check__347__msg 
                    = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_mem_stage__DOT__mem_op__331__tag, 
                                                        std::string{": fault must not stall (even with mem_wait)"}));
                __Vtask_tb_mem_stage__DOT__check__347__cond 
                    = (1U & (~ (IData)(vlSelf->tb_mem_stage__DOT__mem_stall)));
                if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_mem_stage__DOT__check__347__cond))))) {
                    vlSelf->tb_mem_stage__DOT__errors 
                        = ((IData)(1U) + vlSelf->tb_mem_stage__DOT__errors);
                    VL_WRITEF("FAIL: %@ (t=%0t)\n",
                              -1,&(__Vtask_tb_mem_stage__DOT__check__347__msg),
                              64,VL_TIME_UNITED_Q(1000),
                              -9);
                }
            }
            if ((1U & (~ (IData)(vlSelf->tb_mem_stage__DOT__mem_stall)))) {
                vlSelf->tb_mem_stage__DOT__rd_val = vlSelf->tb_mem_stage__DOT__mem_rdata;
                vlSelf->tb_mem_stage__DOT__got_fault 
                    = (((2U == (IData)(vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__state_q)) 
                        & (IData)(vlSelf->tb_mem_stage__DOT__dut__DOT__mem_req)) 
                       & (~ (IData)(vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_valid)));
                co_await vlSelf->__VtrigSched_h3b727868__0.trigger(0U, 
                                                                   nullptr, 
                                                                   "@(negedge tb_mem_stage.clk)", 
                                                                   "tb/tb_mem_stage.sv", 
                                                                   167);
                vlSelf->__Vm_traceActivity[2U] = 1U;
                __Vtask_tb_mem_stage__DOT__check__348__msg 
                    = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_mem_stage__DOT__mem_op__331__tag, 
                                                        std::string{": store must be written exactly once"}));
                __Vtask_tb_mem_stage__DOT__check__348__cond 
                    = (1U & ((~ ((__Vtask_tb_mem_stage__DOT__mem_op__331__c 
                                  >> 0x13U) & (~ (IData)(vlSelf->tb_mem_stage__DOT__got_fault)))) 
                             | (vlSelf->tb_mem_stage__DOT__writes 
                                == ((IData)(1U) + __Vtask_tb_mem_stage__DOT__mem_op__331__w0))));
                if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_mem_stage__DOT__check__348__cond))))) {
                    vlSelf->tb_mem_stage__DOT__errors 
                        = ((IData)(1U) + vlSelf->tb_mem_stage__DOT__errors);
                    VL_WRITEF("FAIL: %@ (t=%0t)\n",
                              -1,&(__Vtask_tb_mem_stage__DOT__check__348__msg),
                              64,VL_TIME_UNITED_Q(1000),
                              -9);
                }
                __Vtask_tb_mem_stage__DOT__check__349__msg 
                    = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_mem_stage__DOT__mem_op__331__tag, 
                                                        std::string{": faulting store modified memory"}));
                __Vtask_tb_mem_stage__DOT__check__349__cond 
                    = (1U & ((~ ((__Vtask_tb_mem_stage__DOT__mem_op__331__c 
                                  >> 0x13U) & (IData)(vlSelf->tb_mem_stage__DOT__got_fault))) 
                             | (vlSelf->tb_mem_stage__DOT__writes 
                                == __Vtask_tb_mem_stage__DOT__mem_op__331__w0)));
                if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_mem_stage__DOT__check__349__cond))))) {
                    vlSelf->tb_mem_stage__DOT__errors 
                        = ((IData)(1U) + vlSelf->tb_mem_stage__DOT__errors);
                    VL_WRITEF("FAIL: %@ (t=%0t)\n",
                              -1,&(__Vtask_tb_mem_stage__DOT__check__349__msg),
                              64,VL_TIME_UNITED_Q(1000),
                              -9);
                }
                __Vtask_tb_mem_stage__DOT__check__350__msg 
                    = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_mem_stage__DOT__mem_op__331__tag, 
                                                        std::string{": load wrote memory"}));
                __Vtask_tb_mem_stage__DOT__check__350__cond 
                    = (1U & ((~ (__Vtask_tb_mem_stage__DOT__mem_op__331__c 
                                 >> 0x14U)) | (vlSelf->tb_mem_stage__DOT__writes 
                                               == __Vtask_tb_mem_stage__DOT__mem_op__331__w0)));
                if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_mem_stage__DOT__check__350__cond))))) {
                    vlSelf->tb_mem_stage__DOT__errors 
                        = ((IData)(1U) + vlSelf->tb_mem_stage__DOT__errors);
                    VL_WRITEF("FAIL: %@ (t=%0t)\n",
                              -1,&(__Vtask_tb_mem_stage__DOT__check__350__msg),
                              64,VL_TIME_UNITED_Q(1000),
                              -9);
                }
                __Vtask_tb_mem_stage__DOT__check__351__msg 
                    = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_mem_stage__DOT__mem_op__331__tag, 
                                                        std::string{": more than one walk for one request"}));
                __Vtask_tb_mem_stage__DOT__check__351__cond 
                    = VL_GTES_III(32, 1U, (vlSelf->tb_mem_stage__DOT__walks 
                                           - __Vtask_tb_mem_stage__DOT__mem_op__331__k0));
                if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_mem_stage__DOT__check__351__cond))))) {
                    vlSelf->tb_mem_stage__DOT__errors 
                        = ((IData)(1U) + vlSelf->tb_mem_stage__DOT__errors);
                    VL_WRITEF("FAIL: %@ (t=%0t)\n",
                              -1,&(__Vtask_tb_mem_stage__DOT__check__351__msg),
                              64,VL_TIME_UNITED_Q(1000),
                              -9);
                }
                vlSelf->tb_mem_stage__DOT__mem_wait = 0U;
                goto __Vlabel15;
            }
            vlSelf->tb_mem_stage__DOT__stall_cycles 
                = ((IData)(1U) + vlSelf->tb_mem_stage__DOT__stall_cycles);
            __Vtask_tb_mem_stage__DOT__check__352__msg 
                = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_mem_stage__DOT__mem_op__331__tag, 
                                                    std::string{": stuck"}));
            __Vtask_tb_mem_stage__DOT__check__352__cond 
                = VL_GTS_III(32, 0x3cU, vlSelf->tb_mem_stage__DOT__stall_cycles);
            if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_mem_stage__DOT__check__352__cond))))) {
                vlSelf->tb_mem_stage__DOT__errors = 
                    ((IData)(1U) + vlSelf->tb_mem_stage__DOT__errors);
                VL_WRITEF("FAIL: %@ (t=%0t)\n",-1,&(__Vtask_tb_mem_stage__DOT__check__352__msg),
                          64,VL_TIME_UNITED_Q(1000),
                          -9);
            }
            if (VL_LTES_III(32, 0x3cU, vlSelf->tb_mem_stage__DOT__stall_cycles)) {
                goto __Vlabel15;
            }
            co_await vlSelf->__VtrigSched_h3b727868__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(negedge tb_mem_stage.clk)", 
                                                               "tb/tb_mem_stage.sv", 
                                                               188);
            vlSelf->__Vm_traceActivity[2U] = 1U;
            vlSelf->tb_mem_stage__DOT__mem_wait = 0U;
        }
        __Vlabel15: ;
    }
    __Vtask_tb_mem_stage__DOT__check__353__msg = std::string{"T7 load data"};
    __Vtask_tb_mem_stage__DOT__check__353__cond = (0xa5a5a5a5U 
                                                   == vlSelf->tb_mem_stage__DOT__rd_val);
    if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_mem_stage__DOT__check__353__cond))))) {
        vlSelf->tb_mem_stage__DOT__errors = ((IData)(1U) 
                                             + vlSelf->tb_mem_stage__DOT__errors);
        VL_WRITEF("FAIL: %@ (t=%0t)\n",-1,&(__Vtask_tb_mem_stage__DOT__check__353__msg),
                  64,VL_TIME_UNITED_Q(1000),-9);
    }
    __Vtask_tb_mem_stage__DOT__check__354__msg = std::string{"T7 hit does not walk"};
    __Vtask_tb_mem_stage__DOT__check__354__cond = (vlSelf->tb_mem_stage__DOT__walks 
                                                   == 
                                                   ((IData)(1U) 
                                                    + vlSelf->tb_mem_stage__DOT__unnamedblk2__DOT__k0));
    if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_mem_stage__DOT__check__354__cond))))) {
        vlSelf->tb_mem_stage__DOT__errors = ((IData)(1U) 
                                             + vlSelf->tb_mem_stage__DOT__errors);
        VL_WRITEF("FAIL: %@ (t=%0t)\n",-1,&(__Vtask_tb_mem_stage__DOT__check__354__msg),
                  64,VL_TIME_UNITED_Q(1000),-9);
    }
    __Vtask_tb_mem_stage__DOT__mem_op__355__tag = std::string{"T7 fault ignores mem_wait"};
    __Vtask_tb_mem_stage__DOT__mem_op__355__extra_wait = 5U;
    __Vtask_tb_mem_stage__DOT__mem_op__355__wd = 0U;
    __Vtask_tb_mem_stage__DOT__mem_op__355__va = 0x888000U;
    __Vfunc_tb_mem_stage__DOT__mk__356__uns = 0U;
    __Vfunc_tb_mem_stage__DOT__mk__356__sz = 2U;
    __Vfunc_tb_mem_stage__DOT__mk__356__wr = 0U;
    __Vfunc_tb_mem_stage__DOT__mk__356__rd = 1U;
    __Vfunc_tb_mem_stage__DOT__mk__356__c = 0U;
    __Vfunc_tb_mem_stage__DOT__mk__356__c = ((0x20ffffU 
                                              & __Vfunc_tb_mem_stage__DOT__mk__356__c) 
                                             | (((IData)(__Vfunc_tb_mem_stage__DOT__mk__356__rd) 
                                                 << 0x14U) 
                                                | (((IData)(__Vfunc_tb_mem_stage__DOT__mk__356__wr) 
                                                    << 0x13U) 
                                                   | (((IData)(__Vfunc_tb_mem_stage__DOT__mk__356__sz) 
                                                       << 0x11U) 
                                                      | ((IData)(__Vfunc_tb_mem_stage__DOT__mk__356__uns) 
                                                         << 0x10U)))));
    __Vfunc_tb_mem_stage__DOT__mk__356__Vfuncout = __Vfunc_tb_mem_stage__DOT__mk__356__c;
    __Vtask_tb_mem_stage__DOT__mem_op__355__c = __Vfunc_tb_mem_stage__DOT__mk__356__Vfuncout;
    {
        __Vtask_tb_mem_stage__DOT__mem_op__355__w0 
            = vlSelf->tb_mem_stage__DOT__writes;
        __Vtask_tb_mem_stage__DOT__mem_op__355__k0 
            = vlSelf->tb_mem_stage__DOT__walks;
        __Vtask_tb_mem_stage__DOT__mem_op__355__wait_left 
            = __Vtask_tb_mem_stage__DOT__mem_op__355__extra_wait;
        __Vtask_tb_mem_stage__DOT__mem_op__355__a0 = 0U;
        __Vtask_tb_mem_stage__DOT__mem_op__355__seen_phys = 0U;
        vlSelf->tb_mem_stage__DOT__valid = 1U;
        vlSelf->tb_mem_stage__DOT__ctrl = __Vtask_tb_mem_stage__DOT__mem_op__355__c;
        vlSelf->tb_mem_stage__DOT__alu_result = __Vtask_tb_mem_stage__DOT__mem_op__355__va;
        vlSelf->tb_mem_stage__DOT__store_data = __Vtask_tb_mem_stage__DOT__mem_op__355__wd;
        vlSelf->tb_mem_stage__DOT__mem_wait = 0U;
        vlSelf->tb_mem_stage__DOT__stall_cycles = 0U;
        while (1U) {
            co_await vlSelf->__VdlySched.delay(0x3e8ULL, 
                                               nullptr, 
                                               "tb/tb_mem_stage.sv", 
                                               109);
            vlSelf->__Vm_traceActivity[2U] = 1U;
            if (((IData)(vlSelf->tb_mem_stage__DOT__phys_req_valid) 
                 & VL_LTS_III(32, 0U, __Vtask_tb_mem_stage__DOT__mem_op__355__wait_left))) {
                vlSelf->tb_mem_stage__DOT__mem_wait = 1U;
                __Vtask_tb_mem_stage__DOT__mem_op__355__wait_left 
                    = (__Vtask_tb_mem_stage__DOT__mem_op__355__wait_left 
                       - (IData)(1U));
                co_await vlSelf->__VdlySched.delay(0x3e8ULL, 
                                                   nullptr, 
                                                   "tb/tb_mem_stage.sv", 
                                                   114);
                vlSelf->__Vm_traceActivity[2U] = 1U;
            }
            if ((1U & (~ (IData)(vlSelf->tb_mem_stage__DOT__translation_done)))) {
                __Vtask_tb_mem_stage__DOT__check__357__msg 
                    = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_mem_stage__DOT__mem_op__355__tag, 
                                                        std::string{": phys_req_valid before translation done"}));
                __Vtask_tb_mem_stage__DOT__check__357__cond 
                    = (1U & (~ (IData)(vlSelf->tb_mem_stage__DOT__phys_req_valid)));
                if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_mem_stage__DOT__check__357__cond))))) {
                    vlSelf->tb_mem_stage__DOT__errors 
                        = ((IData)(1U) + vlSelf->tb_mem_stage__DOT__errors);
                    VL_WRITEF("FAIL: %@ (t=%0t)\n",
                              -1,&(__Vtask_tb_mem_stage__DOT__check__357__msg),
                              64,VL_TIME_UNITED_Q(1000),
                              -9);
                }
                __Vtask_tb_mem_stage__DOT__check__358__msg 
                    = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_mem_stage__DOT__mem_op__355__tag, 
                                                        std::string{": physical address driven before done"}));
                __Vtask_tb_mem_stage__DOT__check__358__cond 
                    = (0U == vlSelf->tb_mem_stage__DOT__dut__DOT__physical_addr);
                if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_mem_stage__DOT__check__358__cond))))) {
                    vlSelf->tb_mem_stage__DOT__errors 
                        = ((IData)(1U) + vlSelf->tb_mem_stage__DOT__errors);
                    VL_WRITEF("FAIL: %@ (t=%0t)\n",
                              -1,&(__Vtask_tb_mem_stage__DOT__check__358__msg),
                              64,VL_TIME_UNITED_Q(1000),
                              -9);
                }
                __Vtask_tb_mem_stage__DOT__check__359__msg 
                    = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_mem_stage__DOT__mem_op__355__tag, 
                                                        std::string{": must stall while translating"}));
                __Vtask_tb_mem_stage__DOT__check__359__cond 
                    = vlSelf->tb_mem_stage__DOT__mem_stall;
                if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_mem_stage__DOT__check__359__cond))))) {
                    vlSelf->tb_mem_stage__DOT__errors 
                        = ((IData)(1U) + vlSelf->tb_mem_stage__DOT__errors);
                    VL_WRITEF("FAIL: %@ (t=%0t)\n",
                              -1,&(__Vtask_tb_mem_stage__DOT__check__359__msg),
                              64,VL_TIME_UNITED_Q(1000),
                              -9);
                }
                __Vtask_tb_mem_stage__DOT__check__360__msg 
                    = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_mem_stage__DOT__mem_op__355__tag, 
                                                        std::string{": memory written before translation done"}));
                __Vtask_tb_mem_stage__DOT__check__360__cond 
                    = (vlSelf->tb_mem_stage__DOT__writes 
                       == __Vtask_tb_mem_stage__DOT__mem_op__355__w0);
                if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_mem_stage__DOT__check__360__cond))))) {
                    vlSelf->tb_mem_stage__DOT__errors 
                        = ((IData)(1U) + vlSelf->tb_mem_stage__DOT__errors);
                    VL_WRITEF("FAIL: %@ (t=%0t)\n",
                              -1,&(__Vtask_tb_mem_stage__DOT__check__360__msg),
                              64,VL_TIME_UNITED_Q(1000),
                              -9);
                }
            }
            if (vlSelf->tb_mem_stage__DOT__phys_req_valid) {
                __Vtask_tb_mem_stage__DOT__check__361__msg 
                    = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_mem_stage__DOT__mem_op__355__tag, 
                                                        std::string{": phys_req_we"}));
                __Vtask_tb_mem_stage__DOT__check__361__cond 
                    = ((IData)(vlSelf->tb_mem_stage__DOT__phys_req_we) 
                       == (1U & (__Vtask_tb_mem_stage__DOT__mem_op__355__c 
                                 >> 0x13U)));
                if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_mem_stage__DOT__check__361__cond))))) {
                    vlSelf->tb_mem_stage__DOT__errors 
                        = ((IData)(1U) + vlSelf->tb_mem_stage__DOT__errors);
                    VL_WRITEF("FAIL: %@ (t=%0t)\n",
                              -1,&(__Vtask_tb_mem_stage__DOT__check__361__msg),
                              64,VL_TIME_UNITED_Q(1000),
                              -9);
                }
                __Vtask_tb_mem_stage__DOT__check__362__msg 
                    = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_mem_stage__DOT__mem_op__355__tag, 
                                                        std::string{": store data not preserved"}));
                __Vtask_tb_mem_stage__DOT__check__362__cond 
                    = (vlSelf->tb_mem_stage__DOT__phys_wdata 
                       == __Vtask_tb_mem_stage__DOT__mem_op__355__wd);
                if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_mem_stage__DOT__check__362__cond))))) {
                    vlSelf->tb_mem_stage__DOT__errors 
                        = ((IData)(1U) + vlSelf->tb_mem_stage__DOT__errors);
                    VL_WRITEF("FAIL: %@ (t=%0t)\n",
                              -1,&(__Vtask_tb_mem_stage__DOT__check__362__msg),
                              64,VL_TIME_UNITED_Q(1000),
                              -9);
                }
                __Vtask_tb_mem_stage__DOT__check__363__msg 
                    = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_mem_stage__DOT__mem_op__355__tag, 
                                                        std::string{": size/byte-enables not preserved"}));
                __Vtask_tb_mem_stage__DOT__check__363__cond 
                    = ((IData)(vlSelf->tb_mem_stage__DOT__phys_size) 
                       == (3U & (__Vtask_tb_mem_stage__DOT__mem_op__355__c 
                                 >> 0x11U)));
                if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_mem_stage__DOT__check__363__cond))))) {
                    vlSelf->tb_mem_stage__DOT__errors 
                        = ((IData)(1U) + vlSelf->tb_mem_stage__DOT__errors);
                    VL_WRITEF("FAIL: %@ (t=%0t)\n",
                              -1,&(__Vtask_tb_mem_stage__DOT__check__363__msg),
                              64,VL_TIME_UNITED_Q(1000),
                              -9);
                }
                __Vtask_tb_mem_stage__DOT__check__364__msg 
                    = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_mem_stage__DOT__mem_op__355__tag, 
                                                        std::string{": unsigned flag"}));
                __Vtask_tb_mem_stage__DOT__check__364__cond 
                    = ((IData)(vlSelf->tb_mem_stage__DOT__phys_unsigned) 
                       == (1U & (__Vtask_tb_mem_stage__DOT__mem_op__355__c 
                                 >> 0x10U)));
                if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_mem_stage__DOT__check__364__cond))))) {
                    vlSelf->tb_mem_stage__DOT__errors 
                        = ((IData)(1U) + vlSelf->tb_mem_stage__DOT__errors);
                    VL_WRITEF("FAIL: %@ (t=%0t)\n",
                              -1,&(__Vtask_tb_mem_stage__DOT__check__364__msg),
                              64,VL_TIME_UNITED_Q(1000),
                              -9);
                }
                __Vtask_tb_mem_stage__DOT__check__365__msg 
                    = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_mem_stage__DOT__mem_op__355__tag, 
                                                        std::string{": page offset not preserved"}));
                __Vtask_tb_mem_stage__DOT__check__365__cond 
                    = ((0xfffU & vlSelf->tb_mem_stage__DOT__dut__DOT__physical_addr) 
                       == (0xfffU & __Vtask_tb_mem_stage__DOT__mem_op__355__va));
                if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_mem_stage__DOT__check__365__cond))))) {
                    vlSelf->tb_mem_stage__DOT__errors 
                        = ((IData)(1U) + vlSelf->tb_mem_stage__DOT__errors);
                    VL_WRITEF("FAIL: %@ (t=%0t)\n",
                              -1,&(__Vtask_tb_mem_stage__DOT__check__365__msg),
                              64,VL_TIME_UNITED_Q(1000),
                              -9);
                }
                if (__Vtask_tb_mem_stage__DOT__mem_op__355__seen_phys) {
                    __Vtask_tb_mem_stage__DOT__check__366__msg 
                        = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_mem_stage__DOT__mem_op__355__tag, 
                                                            std::string{": phys request not stable while waiting"}));
                    __Vtask_tb_mem_stage__DOT__check__366__cond 
                        = (vlSelf->tb_mem_stage__DOT__dut__DOT__physical_addr 
                           == __Vtask_tb_mem_stage__DOT__mem_op__355__a0);
                    if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_mem_stage__DOT__check__366__cond))))) {
                        vlSelf->tb_mem_stage__DOT__errors 
                            = ((IData)(1U) + vlSelf->tb_mem_stage__DOT__errors);
                        VL_WRITEF("FAIL: %@ (t=%0t)\n",
                                  -1,&(__Vtask_tb_mem_stage__DOT__check__366__msg),
                                  64,VL_TIME_UNITED_Q(1000),
                                  -9);
                    }
                }
                __Vtask_tb_mem_stage__DOT__mem_op__355__a0 
                    = vlSelf->tb_mem_stage__DOT__dut__DOT__physical_addr;
                __Vtask_tb_mem_stage__DOT__mem_op__355__seen_phys = 1U;
            }
            if ((((2U == (IData)(vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__state_q)) 
                  & (IData)(vlSelf->tb_mem_stage__DOT__dut__DOT__mem_req)) 
                 & (~ (IData)(vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_valid)))) {
                __Vtask_tb_mem_stage__DOT__check__367__msg 
                    = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_mem_stage__DOT__mem_op__355__tag, 
                                                        std::string{": fault must complete the request"}));
                __Vtask_tb_mem_stage__DOT__check__367__cond 
                    = vlSelf->tb_mem_stage__DOT__translation_done;
                if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_mem_stage__DOT__check__367__cond))))) {
                    vlSelf->tb_mem_stage__DOT__errors 
                        = ((IData)(1U) + vlSelf->tb_mem_stage__DOT__errors);
                    VL_WRITEF("FAIL: %@ (t=%0t)\n",
                              -1,&(__Vtask_tb_mem_stage__DOT__check__367__msg),
                              64,VL_TIME_UNITED_Q(1000),
                              -9);
                }
                __Vtask_tb_mem_stage__DOT__check__368__msg 
                    = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_mem_stage__DOT__mem_op__355__tag, 
                                                        std::string{": fault must not issue a memory request"}));
                __Vtask_tb_mem_stage__DOT__check__368__cond 
                    = (1U & (~ (IData)(vlSelf->tb_mem_stage__DOT__phys_req_valid)));
                if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_mem_stage__DOT__check__368__cond))))) {
                    vlSelf->tb_mem_stage__DOT__errors 
                        = ((IData)(1U) + vlSelf->tb_mem_stage__DOT__errors);
                    VL_WRITEF("FAIL: %@ (t=%0t)\n",
                              -1,&(__Vtask_tb_mem_stage__DOT__check__368__msg),
                              64,VL_TIME_UNITED_Q(1000),
                              -9);
                }
                __Vtask_tb_mem_stage__DOT__check__369__msg 
                    = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_mem_stage__DOT__mem_op__355__tag, 
                                                        std::string{": faulting load returned data"}));
                __Vtask_tb_mem_stage__DOT__check__369__cond 
                    = (0U == vlSelf->tb_mem_stage__DOT__mem_rdata);
                if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_mem_stage__DOT__check__369__cond))))) {
                    vlSelf->tb_mem_stage__DOT__errors 
                        = ((IData)(1U) + vlSelf->tb_mem_stage__DOT__errors);
                    VL_WRITEF("FAIL: %@ (t=%0t)\n",
                              -1,&(__Vtask_tb_mem_stage__DOT__check__369__msg),
                              64,VL_TIME_UNITED_Q(1000),
                              -9);
                }
                __Vtask_tb_mem_stage__DOT__check__370__msg 
                    = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_mem_stage__DOT__mem_op__355__tag, 
                                                        std::string{": faulting access has a physical address"}));
                __Vtask_tb_mem_stage__DOT__check__370__cond 
                    = (0U == vlSelf->tb_mem_stage__DOT__dut__DOT__physical_addr);
                if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_mem_stage__DOT__check__370__cond))))) {
                    vlSelf->tb_mem_stage__DOT__errors 
                        = ((IData)(1U) + vlSelf->tb_mem_stage__DOT__errors);
                    VL_WRITEF("FAIL: %@ (t=%0t)\n",
                              -1,&(__Vtask_tb_mem_stage__DOT__check__370__msg),
                              64,VL_TIME_UNITED_Q(1000),
                              -9);
                }
                __Vtask_tb_mem_stage__DOT__check__371__msg 
                    = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_mem_stage__DOT__mem_op__355__tag, 
                                                        std::string{": fault must not stall (even with mem_wait)"}));
                __Vtask_tb_mem_stage__DOT__check__371__cond 
                    = (1U & (~ (IData)(vlSelf->tb_mem_stage__DOT__mem_stall)));
                if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_mem_stage__DOT__check__371__cond))))) {
                    vlSelf->tb_mem_stage__DOT__errors 
                        = ((IData)(1U) + vlSelf->tb_mem_stage__DOT__errors);
                    VL_WRITEF("FAIL: %@ (t=%0t)\n",
                              -1,&(__Vtask_tb_mem_stage__DOT__check__371__msg),
                              64,VL_TIME_UNITED_Q(1000),
                              -9);
                }
            }
            if ((1U & (~ (IData)(vlSelf->tb_mem_stage__DOT__mem_stall)))) {
                vlSelf->tb_mem_stage__DOT__rd_val = vlSelf->tb_mem_stage__DOT__mem_rdata;
                vlSelf->tb_mem_stage__DOT__got_fault 
                    = (((2U == (IData)(vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__state_q)) 
                        & (IData)(vlSelf->tb_mem_stage__DOT__dut__DOT__mem_req)) 
                       & (~ (IData)(vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_valid)));
                co_await vlSelf->__VtrigSched_h3b727868__0.trigger(0U, 
                                                                   nullptr, 
                                                                   "@(negedge tb_mem_stage.clk)", 
                                                                   "tb/tb_mem_stage.sv", 
                                                                   167);
                vlSelf->__Vm_traceActivity[2U] = 1U;
                __Vtask_tb_mem_stage__DOT__check__372__msg 
                    = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_mem_stage__DOT__mem_op__355__tag, 
                                                        std::string{": store must be written exactly once"}));
                __Vtask_tb_mem_stage__DOT__check__372__cond 
                    = (1U & ((~ ((__Vtask_tb_mem_stage__DOT__mem_op__355__c 
                                  >> 0x13U) & (~ (IData)(vlSelf->tb_mem_stage__DOT__got_fault)))) 
                             | (vlSelf->tb_mem_stage__DOT__writes 
                                == ((IData)(1U) + __Vtask_tb_mem_stage__DOT__mem_op__355__w0))));
                if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_mem_stage__DOT__check__372__cond))))) {
                    vlSelf->tb_mem_stage__DOT__errors 
                        = ((IData)(1U) + vlSelf->tb_mem_stage__DOT__errors);
                    VL_WRITEF("FAIL: %@ (t=%0t)\n",
                              -1,&(__Vtask_tb_mem_stage__DOT__check__372__msg),
                              64,VL_TIME_UNITED_Q(1000),
                              -9);
                }
                __Vtask_tb_mem_stage__DOT__check__373__msg 
                    = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_mem_stage__DOT__mem_op__355__tag, 
                                                        std::string{": faulting store modified memory"}));
                __Vtask_tb_mem_stage__DOT__check__373__cond 
                    = (1U & ((~ ((__Vtask_tb_mem_stage__DOT__mem_op__355__c 
                                  >> 0x13U) & (IData)(vlSelf->tb_mem_stage__DOT__got_fault))) 
                             | (vlSelf->tb_mem_stage__DOT__writes 
                                == __Vtask_tb_mem_stage__DOT__mem_op__355__w0)));
                if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_mem_stage__DOT__check__373__cond))))) {
                    vlSelf->tb_mem_stage__DOT__errors 
                        = ((IData)(1U) + vlSelf->tb_mem_stage__DOT__errors);
                    VL_WRITEF("FAIL: %@ (t=%0t)\n",
                              -1,&(__Vtask_tb_mem_stage__DOT__check__373__msg),
                              64,VL_TIME_UNITED_Q(1000),
                              -9);
                }
                __Vtask_tb_mem_stage__DOT__check__374__msg 
                    = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_mem_stage__DOT__mem_op__355__tag, 
                                                        std::string{": load wrote memory"}));
                __Vtask_tb_mem_stage__DOT__check__374__cond 
                    = (1U & ((~ (__Vtask_tb_mem_stage__DOT__mem_op__355__c 
                                 >> 0x14U)) | (vlSelf->tb_mem_stage__DOT__writes 
                                               == __Vtask_tb_mem_stage__DOT__mem_op__355__w0)));
                if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_mem_stage__DOT__check__374__cond))))) {
                    vlSelf->tb_mem_stage__DOT__errors 
                        = ((IData)(1U) + vlSelf->tb_mem_stage__DOT__errors);
                    VL_WRITEF("FAIL: %@ (t=%0t)\n",
                              -1,&(__Vtask_tb_mem_stage__DOT__check__374__msg),
                              64,VL_TIME_UNITED_Q(1000),
                              -9);
                }
                __Vtask_tb_mem_stage__DOT__check__375__msg 
                    = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_mem_stage__DOT__mem_op__355__tag, 
                                                        std::string{": more than one walk for one request"}));
                __Vtask_tb_mem_stage__DOT__check__375__cond 
                    = VL_GTES_III(32, 1U, (vlSelf->tb_mem_stage__DOT__walks 
                                           - __Vtask_tb_mem_stage__DOT__mem_op__355__k0));
                if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_mem_stage__DOT__check__375__cond))))) {
                    vlSelf->tb_mem_stage__DOT__errors 
                        = ((IData)(1U) + vlSelf->tb_mem_stage__DOT__errors);
                    VL_WRITEF("FAIL: %@ (t=%0t)\n",
                              -1,&(__Vtask_tb_mem_stage__DOT__check__375__msg),
                              64,VL_TIME_UNITED_Q(1000),
                              -9);
                }
                vlSelf->tb_mem_stage__DOT__mem_wait = 0U;
                goto __Vlabel16;
            }
            vlSelf->tb_mem_stage__DOT__stall_cycles 
                = ((IData)(1U) + vlSelf->tb_mem_stage__DOT__stall_cycles);
            __Vtask_tb_mem_stage__DOT__check__376__msg 
                = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_mem_stage__DOT__mem_op__355__tag, 
                                                    std::string{": stuck"}));
            __Vtask_tb_mem_stage__DOT__check__376__cond 
                = VL_GTS_III(32, 0x3cU, vlSelf->tb_mem_stage__DOT__stall_cycles);
            if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_mem_stage__DOT__check__376__cond))))) {
                vlSelf->tb_mem_stage__DOT__errors = 
                    ((IData)(1U) + vlSelf->tb_mem_stage__DOT__errors);
                VL_WRITEF("FAIL: %@ (t=%0t)\n",-1,&(__Vtask_tb_mem_stage__DOT__check__376__msg),
                          64,VL_TIME_UNITED_Q(1000),
                          -9);
            }
            if (VL_LTES_III(32, 0x3cU, vlSelf->tb_mem_stage__DOT__stall_cycles)) {
                goto __Vlabel16;
            }
            co_await vlSelf->__VtrigSched_h3b727868__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(negedge tb_mem_stage.clk)", 
                                                               "tb/tb_mem_stage.sv", 
                                                               188);
            vlSelf->__Vm_traceActivity[2U] = 1U;
            vlSelf->tb_mem_stage__DOT__mem_wait = 0U;
        }
        __Vlabel16: ;
    }
    __Vtask_tb_mem_stage__DOT__check__377__msg = std::string{"T7 fault completes"};
    __Vtask_tb_mem_stage__DOT__check__377__cond = ((IData)(vlSelf->tb_mem_stage__DOT__got_fault) 
                                                   & VL_GTES_III(32, 0x28U, vlSelf->tb_mem_stage__DOT__stall_cycles));
    if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_mem_stage__DOT__check__377__cond))))) {
        vlSelf->tb_mem_stage__DOT__errors = ((IData)(1U) 
                                             + vlSelf->tb_mem_stage__DOT__errors);
        VL_WRITEF("FAIL: %@ (t=%0t)\n",-1,&(__Vtask_tb_mem_stage__DOT__check__377__msg),
                  64,VL_TIME_UNITED_Q(1000),-9);
    }
    co_await vlSelf->__VtrigSched_h3b727868__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_mem_stage.clk)", 
                                                       "tb/tb_mem_stage.sv", 
                                                       378);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_mem_stage__DOT__map_we = 1U;
    vlSelf->tb_mem_stage__DOT__map_valid = 1U;
    vlSelf->tb_mem_stage__DOT__map_vpn = 0x33U;
    vlSelf->tb_mem_stage__DOT__map_ppn = 1U;
    co_await vlSelf->__VtrigSched_h3b727868__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_mem_stage.clk)", 
                                                       "tb/tb_mem_stage.sv", 
                                                       384);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_mem_stage__DOT__map_we = 0U;
    vlSelf->tb_mem_stage__DOT__valid = 0U;
    if (VL_LIKELY((0U == vlSelf->tb_mem_stage__DOT__errors))) {
        VL_WRITEF("PASS: tb_mem_stage - all MEM stage tests passed\n");
    } else {
        VL_WRITEF("[%0t] %%Fatal: tb_mem_stage.sv:393: Assertion failed in %Ntb_mem_stage: FAIL: tb_mem_stage - %0d error(s)\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  32,vlSelf->tb_mem_stage__DOT__errors);
        VL_STOP_MT("tb/tb_mem_stage.sv", 393, "");
    }
    VL_FINISH_MT("tb/tb_mem_stage.sv", 395, "");
    vlSelf->__Vm_traceActivity[2U] = 1U;
}

VL_INLINE_OPT VlCoroutine Vtb_mem_stage___024root___eval_initial__TOP__Vtiming__1(Vtb_mem_stage___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_mem_stage__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_mem_stage___024root___eval_initial__TOP__Vtiming__1\n"); );
    // Body
    co_await vlSelf->__VdlySched.delay(0x1dcd6500ULL, 
                                       nullptr, "tb/tb_mem_stage.sv", 
                                       407);
    VL_WRITEF("[%0t] %%Fatal: tb_mem_stage.sv:408: Assertion failed in %Ntb_mem_stage: FAIL: tb_mem_stage timeout\n",
              64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
    VL_STOP_MT("tb/tb_mem_stage.sv", 408, "");
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_mem_stage___024root___dump_triggers__act(Vtb_mem_stage___024root* vlSelf);
#endif  // VL_DEBUG

void Vtb_mem_stage___024root___eval_triggers__act(Vtb_mem_stage___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_mem_stage__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_mem_stage___024root___eval_triggers__act\n"); );
    // Body
    vlSelf->__VactTriggered.set(0U, ((IData)(vlSelf->tb_mem_stage__DOT__clk) 
                                     & (~ (IData)(vlSelf->__Vtrigprevexpr___TOP__tb_mem_stage__DOT__clk__0))));
    vlSelf->__VactTriggered.set(1U, (((IData)(vlSelf->tb_mem_stage__DOT__clk) 
                                      & (~ (IData)(vlSelf->__Vtrigprevexpr___TOP__tb_mem_stage__DOT__clk__0))) 
                                     | ((~ (IData)(vlSelf->tb_mem_stage__DOT__rst_n)) 
                                        & (IData)(vlSelf->__Vtrigprevexpr___TOP__tb_mem_stage__DOT__rst_n__0))));
    vlSelf->__VactTriggered.set(2U, vlSelf->__VdlySched.awaitingCurrentTime());
    vlSelf->__VactTriggered.set(3U, ((~ (IData)(vlSelf->tb_mem_stage__DOT__clk)) 
                                     & (IData)(vlSelf->__Vtrigprevexpr___TOP__tb_mem_stage__DOT__clk__0)));
    vlSelf->__Vtrigprevexpr___TOP__tb_mem_stage__DOT__clk__0 
        = vlSelf->tb_mem_stage__DOT__clk;
    vlSelf->__Vtrigprevexpr___TOP__tb_mem_stage__DOT__rst_n__0 
        = vlSelf->tb_mem_stage__DOT__rst_n;
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vtb_mem_stage___024root___dump_triggers__act(vlSelf);
    }
#endif
}

VL_INLINE_OPT void Vtb_mem_stage___024root___nba_sequent__TOP__0(Vtb_mem_stage___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_mem_stage__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_mem_stage___024root___nba_sequent__TOP__0\n"); );
    // Init
    SData/*13:0*/ __Vdlyvdim0__tb_mem_stage__DOT__dut__DOT__backing_memory__DOT__dmem_inst__DOT__mem__v0;
    __Vdlyvdim0__tb_mem_stage__DOT__dut__DOT__backing_memory__DOT__dmem_inst__DOT__mem__v0 = 0;
    CData/*7:0*/ __Vdlyvval__tb_mem_stage__DOT__dut__DOT__backing_memory__DOT__dmem_inst__DOT__mem__v0;
    __Vdlyvval__tb_mem_stage__DOT__dut__DOT__backing_memory__DOT__dmem_inst__DOT__mem__v0 = 0;
    CData/*0:0*/ __Vdlyvset__tb_mem_stage__DOT__dut__DOT__backing_memory__DOT__dmem_inst__DOT__mem__v0;
    __Vdlyvset__tb_mem_stage__DOT__dut__DOT__backing_memory__DOT__dmem_inst__DOT__mem__v0 = 0;
    SData/*13:0*/ __Vdlyvdim0__tb_mem_stage__DOT__dut__DOT__backing_memory__DOT__dmem_inst__DOT__mem__v1;
    __Vdlyvdim0__tb_mem_stage__DOT__dut__DOT__backing_memory__DOT__dmem_inst__DOT__mem__v1 = 0;
    CData/*7:0*/ __Vdlyvval__tb_mem_stage__DOT__dut__DOT__backing_memory__DOT__dmem_inst__DOT__mem__v1;
    __Vdlyvval__tb_mem_stage__DOT__dut__DOT__backing_memory__DOT__dmem_inst__DOT__mem__v1 = 0;
    CData/*0:0*/ __Vdlyvset__tb_mem_stage__DOT__dut__DOT__backing_memory__DOT__dmem_inst__DOT__mem__v1;
    __Vdlyvset__tb_mem_stage__DOT__dut__DOT__backing_memory__DOT__dmem_inst__DOT__mem__v1 = 0;
    SData/*13:0*/ __Vdlyvdim0__tb_mem_stage__DOT__dut__DOT__backing_memory__DOT__dmem_inst__DOT__mem__v2;
    __Vdlyvdim0__tb_mem_stage__DOT__dut__DOT__backing_memory__DOT__dmem_inst__DOT__mem__v2 = 0;
    CData/*7:0*/ __Vdlyvval__tb_mem_stage__DOT__dut__DOT__backing_memory__DOT__dmem_inst__DOT__mem__v2;
    __Vdlyvval__tb_mem_stage__DOT__dut__DOT__backing_memory__DOT__dmem_inst__DOT__mem__v2 = 0;
    SData/*13:0*/ __Vdlyvdim0__tb_mem_stage__DOT__dut__DOT__backing_memory__DOT__dmem_inst__DOT__mem__v3;
    __Vdlyvdim0__tb_mem_stage__DOT__dut__DOT__backing_memory__DOT__dmem_inst__DOT__mem__v3 = 0;
    CData/*7:0*/ __Vdlyvval__tb_mem_stage__DOT__dut__DOT__backing_memory__DOT__dmem_inst__DOT__mem__v3;
    __Vdlyvval__tb_mem_stage__DOT__dut__DOT__backing_memory__DOT__dmem_inst__DOT__mem__v3 = 0;
    CData/*0:0*/ __Vdlyvset__tb_mem_stage__DOT__dut__DOT__backing_memory__DOT__dmem_inst__DOT__mem__v3;
    __Vdlyvset__tb_mem_stage__DOT__dut__DOT__backing_memory__DOT__dmem_inst__DOT__mem__v3 = 0;
    SData/*13:0*/ __Vdlyvdim0__tb_mem_stage__DOT__dut__DOT__backing_memory__DOT__dmem_inst__DOT__mem__v4;
    __Vdlyvdim0__tb_mem_stage__DOT__dut__DOT__backing_memory__DOT__dmem_inst__DOT__mem__v4 = 0;
    CData/*7:0*/ __Vdlyvval__tb_mem_stage__DOT__dut__DOT__backing_memory__DOT__dmem_inst__DOT__mem__v4;
    __Vdlyvval__tb_mem_stage__DOT__dut__DOT__backing_memory__DOT__dmem_inst__DOT__mem__v4 = 0;
    SData/*13:0*/ __Vdlyvdim0__tb_mem_stage__DOT__dut__DOT__backing_memory__DOT__dmem_inst__DOT__mem__v5;
    __Vdlyvdim0__tb_mem_stage__DOT__dut__DOT__backing_memory__DOT__dmem_inst__DOT__mem__v5 = 0;
    CData/*7:0*/ __Vdlyvval__tb_mem_stage__DOT__dut__DOT__backing_memory__DOT__dmem_inst__DOT__mem__v5;
    __Vdlyvval__tb_mem_stage__DOT__dut__DOT__backing_memory__DOT__dmem_inst__DOT__mem__v5 = 0;
    SData/*13:0*/ __Vdlyvdim0__tb_mem_stage__DOT__dut__DOT__backing_memory__DOT__dmem_inst__DOT__mem__v6;
    __Vdlyvdim0__tb_mem_stage__DOT__dut__DOT__backing_memory__DOT__dmem_inst__DOT__mem__v6 = 0;
    CData/*7:0*/ __Vdlyvval__tb_mem_stage__DOT__dut__DOT__backing_memory__DOT__dmem_inst__DOT__mem__v6;
    __Vdlyvval__tb_mem_stage__DOT__dut__DOT__backing_memory__DOT__dmem_inst__DOT__mem__v6 = 0;
    // Body
    __Vdlyvset__tb_mem_stage__DOT__dut__DOT__backing_memory__DOT__dmem_inst__DOT__mem__v0 = 0U;
    __Vdlyvset__tb_mem_stage__DOT__dut__DOT__backing_memory__DOT__dmem_inst__DOT__mem__v1 = 0U;
    __Vdlyvset__tb_mem_stage__DOT__dut__DOT__backing_memory__DOT__dmem_inst__DOT__mem__v3 = 0U;
    if (vlSelf->tb_mem_stage__DOT__dut__DOT__walk_start) {
        vlSelf->tb_mem_stage__DOT__walks = ((IData)(1U) 
                                            + vlSelf->tb_mem_stage__DOT__walks);
    }
    if ((((IData)(vlSelf->tb_mem_stage__DOT__dut__DOT__backing_req_valid) 
          & (IData)(vlSelf->tb_mem_stage__DOT__dut__DOT__backing_ready)) 
         & (IData)(vlSelf->tb_mem_stage__DOT__dut__DOT__backing_req_we))) {
        vlSelf->tb_mem_stage__DOT__writes = ((IData)(1U) 
                                             + vlSelf->tb_mem_stage__DOT__writes);
    }
    if (((IData)(vlSelf->tb_mem_stage__DOT__dut__DOT__backing_memory__DOT__active) 
         & ((IData)(vlSelf->tb_mem_stage__DOT__dut__DOT__backing_memory__DOT__we_q) 
            & (IData)(vlSelf->tb_mem_stage__DOT__dut__DOT__backing_ready)))) {
        if ((1U & (~ VL_ONEHOT0_I((((1U == (IData)(vlSelf->tb_mem_stage__DOT__dut__DOT__backing_memory__DOT__size_q)) 
                                    << 1U) | (0U == (IData)(vlSelf->tb_mem_stage__DOT__dut__DOT__backing_memory__DOT__size_q))))))) {
            if (VL_UNLIKELY(vlSymsp->_vm_contextp__->assertOn())) {
                VL_WRITEF("[%0t] %%Error: dmem.sv:54: Assertion failed in %Ntb_mem_stage.dut.backing_memory.dmem_inst: synthesis parallel_case, but multiple matches found\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name());
                VL_STOP_MT("rtl/dmem.sv", 54, "");
            }
        }
        if ((0U == (IData)(vlSelf->tb_mem_stage__DOT__dut__DOT__backing_memory__DOT__size_q))) {
            __Vdlyvval__tb_mem_stage__DOT__dut__DOT__backing_memory__DOT__dmem_inst__DOT__mem__v0 
                = (0xffU & vlSelf->tb_mem_stage__DOT__dut__DOT__backing_memory__DOT__wdata_q);
            __Vdlyvset__tb_mem_stage__DOT__dut__DOT__backing_memory__DOT__dmem_inst__DOT__mem__v0 = 1U;
            __Vdlyvdim0__tb_mem_stage__DOT__dut__DOT__backing_memory__DOT__dmem_inst__DOT__mem__v0 
                = (0x3fffU & vlSelf->tb_mem_stage__DOT__dut__DOT__backing_memory__DOT__addr_q);
        } else if ((1U == (IData)(vlSelf->tb_mem_stage__DOT__dut__DOT__backing_memory__DOT__size_q))) {
            __Vdlyvval__tb_mem_stage__DOT__dut__DOT__backing_memory__DOT__dmem_inst__DOT__mem__v1 
                = (0xffU & vlSelf->tb_mem_stage__DOT__dut__DOT__backing_memory__DOT__wdata_q);
            __Vdlyvset__tb_mem_stage__DOT__dut__DOT__backing_memory__DOT__dmem_inst__DOT__mem__v1 = 1U;
            __Vdlyvdim0__tb_mem_stage__DOT__dut__DOT__backing_memory__DOT__dmem_inst__DOT__mem__v1 
                = (0x3fffU & vlSelf->tb_mem_stage__DOT__dut__DOT__backing_memory__DOT__addr_q);
            __Vdlyvval__tb_mem_stage__DOT__dut__DOT__backing_memory__DOT__dmem_inst__DOT__mem__v2 
                = (0xffU & (vlSelf->tb_mem_stage__DOT__dut__DOT__backing_memory__DOT__wdata_q 
                            >> 8U));
            __Vdlyvdim0__tb_mem_stage__DOT__dut__DOT__backing_memory__DOT__dmem_inst__DOT__mem__v2 
                = (0x3fffU & ((IData)(1U) + vlSelf->tb_mem_stage__DOT__dut__DOT__backing_memory__DOT__addr_q));
        } else {
            __Vdlyvval__tb_mem_stage__DOT__dut__DOT__backing_memory__DOT__dmem_inst__DOT__mem__v3 
                = (0xffU & vlSelf->tb_mem_stage__DOT__dut__DOT__backing_memory__DOT__wdata_q);
            __Vdlyvset__tb_mem_stage__DOT__dut__DOT__backing_memory__DOT__dmem_inst__DOT__mem__v3 = 1U;
            __Vdlyvdim0__tb_mem_stage__DOT__dut__DOT__backing_memory__DOT__dmem_inst__DOT__mem__v3 
                = (0x3fffU & vlSelf->tb_mem_stage__DOT__dut__DOT__backing_memory__DOT__addr_q);
            __Vdlyvval__tb_mem_stage__DOT__dut__DOT__backing_memory__DOT__dmem_inst__DOT__mem__v4 
                = (0xffU & (vlSelf->tb_mem_stage__DOT__dut__DOT__backing_memory__DOT__wdata_q 
                            >> 8U));
            __Vdlyvdim0__tb_mem_stage__DOT__dut__DOT__backing_memory__DOT__dmem_inst__DOT__mem__v4 
                = (0x3fffU & ((IData)(1U) + vlSelf->tb_mem_stage__DOT__dut__DOT__backing_memory__DOT__addr_q));
            __Vdlyvval__tb_mem_stage__DOT__dut__DOT__backing_memory__DOT__dmem_inst__DOT__mem__v5 
                = (0xffU & (vlSelf->tb_mem_stage__DOT__dut__DOT__backing_memory__DOT__wdata_q 
                            >> 0x10U));
            __Vdlyvdim0__tb_mem_stage__DOT__dut__DOT__backing_memory__DOT__dmem_inst__DOT__mem__v5 
                = (0x3fffU & ((IData)(2U) + vlSelf->tb_mem_stage__DOT__dut__DOT__backing_memory__DOT__addr_q));
            __Vdlyvval__tb_mem_stage__DOT__dut__DOT__backing_memory__DOT__dmem_inst__DOT__mem__v6 
                = (vlSelf->tb_mem_stage__DOT__dut__DOT__backing_memory__DOT__wdata_q 
                   >> 0x18U);
            __Vdlyvdim0__tb_mem_stage__DOT__dut__DOT__backing_memory__DOT__dmem_inst__DOT__mem__v6 
                = (0x3fffU & ((IData)(3U) + vlSelf->tb_mem_stage__DOT__dut__DOT__backing_memory__DOT__addr_q));
        }
    }
    if (__Vdlyvset__tb_mem_stage__DOT__dut__DOT__backing_memory__DOT__dmem_inst__DOT__mem__v0) {
        vlSelf->tb_mem_stage__DOT__dut__DOT__backing_memory__DOT__dmem_inst__DOT__mem[__Vdlyvdim0__tb_mem_stage__DOT__dut__DOT__backing_memory__DOT__dmem_inst__DOT__mem__v0] 
            = __Vdlyvval__tb_mem_stage__DOT__dut__DOT__backing_memory__DOT__dmem_inst__DOT__mem__v0;
    }
    if (__Vdlyvset__tb_mem_stage__DOT__dut__DOT__backing_memory__DOT__dmem_inst__DOT__mem__v1) {
        vlSelf->tb_mem_stage__DOT__dut__DOT__backing_memory__DOT__dmem_inst__DOT__mem[__Vdlyvdim0__tb_mem_stage__DOT__dut__DOT__backing_memory__DOT__dmem_inst__DOT__mem__v1] 
            = __Vdlyvval__tb_mem_stage__DOT__dut__DOT__backing_memory__DOT__dmem_inst__DOT__mem__v1;
        vlSelf->tb_mem_stage__DOT__dut__DOT__backing_memory__DOT__dmem_inst__DOT__mem[__Vdlyvdim0__tb_mem_stage__DOT__dut__DOT__backing_memory__DOT__dmem_inst__DOT__mem__v2] 
            = __Vdlyvval__tb_mem_stage__DOT__dut__DOT__backing_memory__DOT__dmem_inst__DOT__mem__v2;
    }
    if (__Vdlyvset__tb_mem_stage__DOT__dut__DOT__backing_memory__DOT__dmem_inst__DOT__mem__v3) {
        vlSelf->tb_mem_stage__DOT__dut__DOT__backing_memory__DOT__dmem_inst__DOT__mem[__Vdlyvdim0__tb_mem_stage__DOT__dut__DOT__backing_memory__DOT__dmem_inst__DOT__mem__v3] 
            = __Vdlyvval__tb_mem_stage__DOT__dut__DOT__backing_memory__DOT__dmem_inst__DOT__mem__v3;
        vlSelf->tb_mem_stage__DOT__dut__DOT__backing_memory__DOT__dmem_inst__DOT__mem[__Vdlyvdim0__tb_mem_stage__DOT__dut__DOT__backing_memory__DOT__dmem_inst__DOT__mem__v4] 
            = __Vdlyvval__tb_mem_stage__DOT__dut__DOT__backing_memory__DOT__dmem_inst__DOT__mem__v4;
        vlSelf->tb_mem_stage__DOT__dut__DOT__backing_memory__DOT__dmem_inst__DOT__mem[__Vdlyvdim0__tb_mem_stage__DOT__dut__DOT__backing_memory__DOT__dmem_inst__DOT__mem__v5] 
            = __Vdlyvval__tb_mem_stage__DOT__dut__DOT__backing_memory__DOT__dmem_inst__DOT__mem__v5;
        vlSelf->tb_mem_stage__DOT__dut__DOT__backing_memory__DOT__dmem_inst__DOT__mem[__Vdlyvdim0__tb_mem_stage__DOT__dut__DOT__backing_memory__DOT__dmem_inst__DOT__mem__v6] 
            = __Vdlyvval__tb_mem_stage__DOT__dut__DOT__backing_memory__DOT__dmem_inst__DOT__mem__v6;
    }
}

VL_INLINE_OPT void Vtb_mem_stage___024root___nba_sequent__TOP__1(Vtb_mem_stage___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_mem_stage__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_mem_stage___024root___nba_sequent__TOP__1\n"); );
    // Init
    IData/*31:0*/ __Vfunc_tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__merge_store__378__Vfuncout;
    __Vfunc_tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__merge_store__378__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__merge_store__378__old_word;
    __Vfunc_tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__merge_store__378__old_word = 0;
    IData/*31:0*/ __Vfunc_tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__merge_store__378__new_data;
    __Vfunc_tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__merge_store__378__new_data = 0;
    CData/*1:0*/ __Vfunc_tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__merge_store__378__size;
    __Vfunc_tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__merge_store__378__size = 0;
    CData/*1:0*/ __Vfunc_tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__merge_store__378__lane;
    __Vfunc_tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__merge_store__378__lane = 0;
    IData/*31:0*/ __Vfunc_tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__merge_store__378__v;
    __Vfunc_tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__merge_store__378__v = 0;
    IData/*31:0*/ __Vfunc_tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__extend_load__379__Vfuncout;
    __Vfunc_tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__extend_load__379__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__extend_load__379__word;
    __Vfunc_tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__extend_load__379__word = 0;
    CData/*1:0*/ __Vfunc_tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__extend_load__379__size;
    __Vfunc_tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__extend_load__379__size = 0;
    CData/*0:0*/ __Vfunc_tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__extend_load__379__uns;
    __Vfunc_tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__extend_load__379__uns = 0;
    CData/*1:0*/ __Vfunc_tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__extend_load__379__lane;
    __Vfunc_tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__extend_load__379__lane = 0;
    CData/*7:0*/ __Vfunc_tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__extend_load__379__b;
    __Vfunc_tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__extend_load__379__b = 0;
    SData/*15:0*/ __Vfunc_tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__extend_load__379__h;
    __Vfunc_tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__extend_load__379__h = 0;
    IData/*31:0*/ __Vfunc_tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__merge_store__380__Vfuncout;
    __Vfunc_tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__merge_store__380__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__merge_store__380__old_word;
    __Vfunc_tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__merge_store__380__old_word = 0;
    IData/*31:0*/ __Vfunc_tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__merge_store__380__new_data;
    __Vfunc_tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__merge_store__380__new_data = 0;
    CData/*1:0*/ __Vfunc_tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__merge_store__380__size;
    __Vfunc_tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__merge_store__380__size = 0;
    CData/*1:0*/ __Vfunc_tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__merge_store__380__lane;
    __Vfunc_tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__merge_store__380__lane = 0;
    IData/*31:0*/ __Vfunc_tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__merge_store__380__v;
    __Vfunc_tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__merge_store__380__v = 0;
    IData/*31:0*/ __Vfunc_tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__extend_load__381__Vfuncout;
    __Vfunc_tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__extend_load__381__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__extend_load__381__word;
    __Vfunc_tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__extend_load__381__word = 0;
    CData/*1:0*/ __Vfunc_tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__extend_load__381__size;
    __Vfunc_tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__extend_load__381__size = 0;
    CData/*0:0*/ __Vfunc_tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__extend_load__381__uns;
    __Vfunc_tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__extend_load__381__uns = 0;
    CData/*1:0*/ __Vfunc_tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__extend_load__381__lane;
    __Vfunc_tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__extend_load__381__lane = 0;
    CData/*7:0*/ __Vfunc_tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__extend_load__381__b;
    __Vfunc_tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__extend_load__381__b = 0;
    SData/*15:0*/ __Vfunc_tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__extend_load__381__h;
    __Vfunc_tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__extend_load__381__h = 0;
    CData/*1:0*/ __Vdly__tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__state_q;
    __Vdly__tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__state_q = 0;
    CData/*2:0*/ __Vdlyvdim0__tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__vpn_array__v0;
    __Vdlyvdim0__tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__vpn_array__v0 = 0;
    IData/*19:0*/ __Vdlyvval__tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__vpn_array__v0;
    __Vdlyvval__tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__vpn_array__v0 = 0;
    CData/*0:0*/ __Vdlyvset__tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__vpn_array__v0;
    __Vdlyvset__tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__vpn_array__v0 = 0;
    CData/*2:0*/ __Vdlyvdim0__tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__vpn_array__v1;
    __Vdlyvdim0__tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__vpn_array__v1 = 0;
    IData/*19:0*/ __Vdlyvval__tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__vpn_array__v1;
    __Vdlyvval__tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__vpn_array__v1 = 0;
    CData/*0:0*/ __Vdlyvset__tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__vpn_array__v1;
    __Vdlyvset__tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__vpn_array__v1 = 0;
    CData/*0:0*/ __Vdlyvset__tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__vpn_array__v2;
    __Vdlyvset__tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__vpn_array__v2 = 0;
    CData/*2:0*/ __Vdlyvdim0__tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__ppn_array__v0;
    __Vdlyvdim0__tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__ppn_array__v0 = 0;
    IData/*19:0*/ __Vdlyvval__tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__ppn_array__v0;
    __Vdlyvval__tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__ppn_array__v0 = 0;
    CData/*0:0*/ __Vdlyvset__tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__ppn_array__v0;
    __Vdlyvset__tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__ppn_array__v0 = 0;
    CData/*2:0*/ __Vdlyvdim0__tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__ppn_array__v1;
    __Vdlyvdim0__tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__ppn_array__v1 = 0;
    IData/*19:0*/ __Vdlyvval__tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__ppn_array__v1;
    __Vdlyvval__tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__ppn_array__v1 = 0;
    CData/*0:0*/ __Vdlyvset__tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__ppn_array__v1;
    __Vdlyvset__tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__ppn_array__v1 = 0;
    CData/*2:0*/ __Vdlyvdim0__tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__ppn_array__v2;
    __Vdlyvdim0__tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__ppn_array__v2 = 0;
    IData/*19:0*/ __Vdlyvval__tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__ppn_array__v2;
    __Vdlyvval__tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__ppn_array__v2 = 0;
    CData/*0:0*/ __Vdlyvset__tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__ppn_array__v2;
    __Vdlyvset__tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__ppn_array__v2 = 0;
    CData/*0:0*/ __Vdlyvset__tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__ppn_array__v3;
    __Vdlyvset__tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__ppn_array__v3 = 0;
    CData/*0:0*/ __Vdlyvset__tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array__v0;
    __Vdlyvset__tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array__v0 = 0;
    CData/*2:0*/ __Vdlyvval__tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array__v8;
    __Vdlyvval__tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array__v8 = 0;
    CData/*0:0*/ __Vdlyvset__tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array__v8;
    __Vdlyvset__tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array__v8 = 0;
    CData/*2:0*/ __Vdlyvval__tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array__v9;
    __Vdlyvval__tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array__v9 = 0;
    CData/*0:0*/ __Vdlyvset__tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array__v9;
    __Vdlyvset__tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array__v9 = 0;
    CData/*2:0*/ __Vdlyvval__tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array__v10;
    __Vdlyvval__tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array__v10 = 0;
    CData/*0:0*/ __Vdlyvset__tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array__v10;
    __Vdlyvset__tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array__v10 = 0;
    CData/*2:0*/ __Vdlyvval__tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array__v11;
    __Vdlyvval__tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array__v11 = 0;
    CData/*0:0*/ __Vdlyvset__tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array__v11;
    __Vdlyvset__tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array__v11 = 0;
    CData/*2:0*/ __Vdlyvval__tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array__v12;
    __Vdlyvval__tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array__v12 = 0;
    CData/*0:0*/ __Vdlyvset__tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array__v12;
    __Vdlyvset__tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array__v12 = 0;
    CData/*2:0*/ __Vdlyvval__tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array__v13;
    __Vdlyvval__tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array__v13 = 0;
    CData/*0:0*/ __Vdlyvset__tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array__v13;
    __Vdlyvset__tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array__v13 = 0;
    CData/*2:0*/ __Vdlyvval__tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array__v14;
    __Vdlyvval__tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array__v14 = 0;
    CData/*0:0*/ __Vdlyvset__tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array__v14;
    __Vdlyvset__tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array__v14 = 0;
    CData/*2:0*/ __Vdlyvval__tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array__v15;
    __Vdlyvval__tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array__v15 = 0;
    CData/*0:0*/ __Vdlyvset__tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array__v15;
    __Vdlyvset__tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array__v15 = 0;
    CData/*2:0*/ __Vdlyvdim0__tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array__v16;
    __Vdlyvdim0__tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array__v16 = 0;
    CData/*2:0*/ __Vdlyvval__tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array__v16;
    __Vdlyvval__tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array__v16 = 0;
    CData/*0:0*/ __Vdlyvset__tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array__v16;
    __Vdlyvset__tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array__v16 = 0;
    CData/*2:0*/ __Vdlyvval__tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array__v17;
    __Vdlyvval__tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array__v17 = 0;
    CData/*0:0*/ __Vdlyvset__tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array__v17;
    __Vdlyvset__tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array__v17 = 0;
    CData/*2:0*/ __Vdlyvval__tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array__v18;
    __Vdlyvval__tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array__v18 = 0;
    CData/*0:0*/ __Vdlyvset__tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array__v18;
    __Vdlyvset__tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array__v18 = 0;
    CData/*2:0*/ __Vdlyvval__tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array__v19;
    __Vdlyvval__tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array__v19 = 0;
    CData/*0:0*/ __Vdlyvset__tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array__v19;
    __Vdlyvset__tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array__v19 = 0;
    CData/*2:0*/ __Vdlyvval__tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array__v20;
    __Vdlyvval__tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array__v20 = 0;
    CData/*0:0*/ __Vdlyvset__tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array__v20;
    __Vdlyvset__tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array__v20 = 0;
    CData/*2:0*/ __Vdlyvval__tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array__v21;
    __Vdlyvval__tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array__v21 = 0;
    CData/*0:0*/ __Vdlyvset__tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array__v21;
    __Vdlyvset__tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array__v21 = 0;
    CData/*2:0*/ __Vdlyvval__tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array__v22;
    __Vdlyvval__tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array__v22 = 0;
    CData/*0:0*/ __Vdlyvset__tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array__v22;
    __Vdlyvset__tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array__v22 = 0;
    CData/*2:0*/ __Vdlyvval__tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array__v23;
    __Vdlyvval__tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array__v23 = 0;
    CData/*0:0*/ __Vdlyvset__tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array__v23;
    __Vdlyvset__tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array__v23 = 0;
    CData/*2:0*/ __Vdlyvval__tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array__v24;
    __Vdlyvval__tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array__v24 = 0;
    CData/*0:0*/ __Vdlyvset__tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array__v24;
    __Vdlyvset__tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array__v24 = 0;
    CData/*2:0*/ __Vdlyvdim0__tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array__v25;
    __Vdlyvdim0__tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array__v25 = 0;
    CData/*0:0*/ __Vdlyvset__tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array__v25;
    __Vdlyvset__tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array__v25 = 0;
    CData/*0:0*/ __Vdlyvset__tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array__v26;
    __Vdlyvset__tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array__v26 = 0;
    CData/*0:0*/ __Vdlyvset__tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__valid_array__v0;
    __Vdlyvset__tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__valid_array__v0 = 0;
    CData/*2:0*/ __Vdlyvdim0__tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__valid_array__v8;
    __Vdlyvdim0__tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__valid_array__v8 = 0;
    CData/*0:0*/ __Vdlyvset__tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__valid_array__v8;
    __Vdlyvset__tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__valid_array__v8 = 0;
    CData/*2:0*/ __Vdlyvdim0__tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__valid_array__v9;
    __Vdlyvdim0__tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__valid_array__v9 = 0;
    CData/*0:0*/ __Vdlyvset__tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__valid_array__v9;
    __Vdlyvset__tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__valid_array__v9 = 0;
    CData/*2:0*/ __Vdlyvdim0__tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__valid_array__v10;
    __Vdlyvdim0__tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__valid_array__v10 = 0;
    CData/*0:0*/ __Vdlyvset__tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__valid_array__v10;
    __Vdlyvset__tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__valid_array__v10 = 0;
    CData/*0:0*/ __Vdlyvset__tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__valid_array__v11;
    __Vdlyvset__tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__valid_array__v11 = 0;
    CData/*2:0*/ __Vdlyvdim0__tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_inst__DOT__ppn_table__v0;
    __Vdlyvdim0__tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_inst__DOT__ppn_table__v0 = 0;
    IData/*19:0*/ __Vdlyvval__tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_inst__DOT__ppn_table__v0;
    __Vdlyvval__tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_inst__DOT__ppn_table__v0 = 0;
    CData/*0:0*/ __Vdlyvset__tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_inst__DOT__ppn_table__v0;
    __Vdlyvset__tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_inst__DOT__ppn_table__v0 = 0;
    CData/*2:0*/ __Vdlyvdim0__tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_inst__DOT__vpn_table__v0;
    __Vdlyvdim0__tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_inst__DOT__vpn_table__v0 = 0;
    IData/*19:0*/ __Vdlyvval__tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_inst__DOT__vpn_table__v0;
    __Vdlyvval__tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_inst__DOT__vpn_table__v0 = 0;
    CData/*0:0*/ __Vdlyvset__tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_inst__DOT__vpn_table__v0;
    __Vdlyvset__tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_inst__DOT__vpn_table__v0 = 0;
    CData/*2:0*/ __Vdlyvdim0__tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_inst__DOT__ppn_table__v1;
    __Vdlyvdim0__tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_inst__DOT__ppn_table__v1 = 0;
    IData/*19:0*/ __Vdlyvval__tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_inst__DOT__ppn_table__v1;
    __Vdlyvval__tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_inst__DOT__ppn_table__v1 = 0;
    CData/*2:0*/ __Vdlyvdim0__tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_inst__DOT__valid_table__v0;
    __Vdlyvdim0__tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_inst__DOT__valid_table__v0 = 0;
    CData/*2:0*/ __Vdlyvdim0__tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_inst__DOT__valid_table__v1;
    __Vdlyvdim0__tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_inst__DOT__valid_table__v1 = 0;
    CData/*0:0*/ __Vdlyvset__tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_inst__DOT__valid_table__v1;
    __Vdlyvset__tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_inst__DOT__valid_table__v1 = 0;
    CData/*0:0*/ __Vdlyvset__tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_inst__DOT__vpn_table__v1;
    __Vdlyvset__tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_inst__DOT__vpn_table__v1 = 0;
    CData/*0:0*/ __Vdly__tb_mem_stage__DOT__dut__DOT__backing_memory__DOT__active;
    __Vdly__tb_mem_stage__DOT__dut__DOT__backing_memory__DOT__active = 0;
    IData/*31:0*/ __Vdly__tb_mem_stage__DOT__dut__DOT__backing_memory__DOT__count;
    __Vdly__tb_mem_stage__DOT__dut__DOT__backing_memory__DOT__count = 0;
    CData/*2:0*/ __Vdly__tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__state;
    __Vdly__tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__state = 0;
    CData/*2:0*/ __Vdlyvdim0__tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__data__v0;
    __Vdlyvdim0__tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__data__v0 = 0;
    CData/*0:0*/ __Vdlyvdim1__tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__data__v0;
    __Vdlyvdim1__tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__data__v0 = 0;
    CData/*1:0*/ __Vdlyvdim2__tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__data__v0;
    __Vdlyvdim2__tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__data__v0 = 0;
    IData/*31:0*/ __Vdlyvval__tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__data__v0;
    __Vdlyvval__tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__data__v0 = 0;
    CData/*0:0*/ __Vdlyvset__tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__data__v0;
    __Vdlyvset__tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__data__v0 = 0;
    CData/*2:0*/ __Vdlyvdim0__tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__valid__v0;
    __Vdlyvdim0__tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__valid__v0 = 0;
    CData/*0:0*/ __Vdlyvdim1__tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__valid__v0;
    __Vdlyvdim1__tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__valid__v0 = 0;
    CData/*0:0*/ __Vdlyvset__tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__valid__v0;
    __Vdlyvset__tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__valid__v0 = 0;
    CData/*2:0*/ __Vdlyvdim0__tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__tags__v0;
    __Vdlyvdim0__tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__tags__v0 = 0;
    CData/*0:0*/ __Vdlyvdim1__tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__tags__v0;
    __Vdlyvdim1__tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__tags__v0 = 0;
    IData/*24:0*/ __Vdlyvval__tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__tags__v0;
    __Vdlyvval__tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__tags__v0 = 0;
    CData/*2:0*/ __Vdlyvdim0__tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__lru__v0;
    __Vdlyvdim0__tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__lru__v0 = 0;
    CData/*0:0*/ __Vdlyvval__tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__lru__v0;
    __Vdlyvval__tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__lru__v0 = 0;
    CData/*2:0*/ __Vdlyvdim0__tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__data__v1;
    __Vdlyvdim0__tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__data__v1 = 0;
    CData/*0:0*/ __Vdlyvdim1__tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__data__v1;
    __Vdlyvdim1__tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__data__v1 = 0;
    CData/*1:0*/ __Vdlyvdim2__tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__data__v1;
    __Vdlyvdim2__tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__data__v1 = 0;
    IData/*31:0*/ __Vdlyvval__tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__data__v1;
    __Vdlyvval__tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__data__v1 = 0;
    CData/*0:0*/ __Vdlyvset__tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__data__v1;
    __Vdlyvset__tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__data__v1 = 0;
    CData/*2:0*/ __Vdlyvdim0__tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__lru__v1;
    __Vdlyvdim0__tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__lru__v1 = 0;
    CData/*0:0*/ __Vdlyvval__tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__lru__v1;
    __Vdlyvval__tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__lru__v1 = 0;
    CData/*0:0*/ __Vdlyvset__tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__lru__v1;
    __Vdlyvset__tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__lru__v1 = 0;
    CData/*2:0*/ __Vdlyvdim0__tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__data__v2;
    __Vdlyvdim0__tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__data__v2 = 0;
    CData/*0:0*/ __Vdlyvdim1__tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__data__v2;
    __Vdlyvdim1__tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__data__v2 = 0;
    CData/*1:0*/ __Vdlyvdim2__tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__data__v2;
    __Vdlyvdim2__tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__data__v2 = 0;
    IData/*31:0*/ __Vdlyvval__tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__data__v2;
    __Vdlyvval__tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__data__v2 = 0;
    CData/*0:0*/ __Vdlyvset__tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__data__v2;
    __Vdlyvset__tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__data__v2 = 0;
    CData/*0:0*/ __Vdlyvset__tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__data__v3;
    __Vdlyvset__tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__data__v3 = 0;
    CData/*0:0*/ __Vdlyvset__tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__lru__v2;
    __Vdlyvset__tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__lru__v2 = 0;
    // Body
    __Vdly__tb_mem_stage__DOT__dut__DOT__backing_memory__DOT__count 
        = vlSelf->tb_mem_stage__DOT__dut__DOT__backing_memory__DOT__count;
    __Vdly__tb_mem_stage__DOT__dut__DOT__backing_memory__DOT__active 
        = vlSelf->tb_mem_stage__DOT__dut__DOT__backing_memory__DOT__active;
    __Vdlyvset__tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_inst__DOT__ppn_table__v0 = 0U;
    __Vdlyvset__tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_inst__DOT__valid_table__v1 = 0U;
    __Vdlyvset__tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_inst__DOT__vpn_table__v0 = 0U;
    __Vdlyvset__tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_inst__DOT__vpn_table__v1 = 0U;
    __Vdlyvset__tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__valid_array__v0 = 0U;
    __Vdlyvset__tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__valid_array__v8 = 0U;
    __Vdlyvset__tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__valid_array__v9 = 0U;
    __Vdlyvset__tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__valid_array__v10 = 0U;
    __Vdlyvset__tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__valid_array__v11 = 0U;
    __Vdlyvset__tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__lru__v1 = 0U;
    __Vdlyvset__tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__data__v0 = 0U;
    __Vdlyvset__tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__data__v1 = 0U;
    __Vdlyvset__tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__data__v2 = 0U;
    __Vdlyvset__tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__data__v3 = 0U;
    __Vdlyvset__tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__valid__v0 = 0U;
    __Vdly__tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__state 
        = vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__state;
    __Vdly__tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__state_q 
        = vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__state_q;
    __Vdlyvset__tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__lru__v2 = 0U;
    __Vdlyvset__tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array__v0 = 0U;
    __Vdlyvset__tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array__v8 = 0U;
    __Vdlyvset__tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array__v9 = 0U;
    __Vdlyvset__tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array__v10 = 0U;
    __Vdlyvset__tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array__v11 = 0U;
    __Vdlyvset__tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array__v12 = 0U;
    __Vdlyvset__tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array__v13 = 0U;
    __Vdlyvset__tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array__v14 = 0U;
    __Vdlyvset__tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array__v15 = 0U;
    __Vdlyvset__tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array__v16 = 0U;
    __Vdlyvset__tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array__v17 = 0U;
    __Vdlyvset__tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array__v18 = 0U;
    __Vdlyvset__tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array__v19 = 0U;
    __Vdlyvset__tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array__v20 = 0U;
    __Vdlyvset__tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array__v21 = 0U;
    __Vdlyvset__tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array__v22 = 0U;
    __Vdlyvset__tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array__v23 = 0U;
    __Vdlyvset__tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array__v24 = 0U;
    __Vdlyvset__tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array__v25 = 0U;
    __Vdlyvset__tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array__v26 = 0U;
    __Vdlyvset__tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__ppn_array__v0 = 0U;
    __Vdlyvset__tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__ppn_array__v1 = 0U;
    __Vdlyvset__tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__ppn_array__v2 = 0U;
    __Vdlyvset__tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__ppn_array__v3 = 0U;
    __Vdlyvset__tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__vpn_array__v0 = 0U;
    __Vdlyvset__tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__vpn_array__v1 = 0U;
    __Vdlyvset__tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__vpn_array__v2 = 0U;
    if ((1U & (~ (IData)(vlSelf->tb_mem_stage__DOT__rst_n)))) {
        vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__unnamedblk3__DOT__i = 8U;
        vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_inst__DOT__unnamedblk2__DOT__i = 8U;
        vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__unnamedblk2__DOT__unnamedblk3__DOT__w = 2U;
        vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__unnamedblk2__DOT__unnamedblk3__DOT__unnamedblk4__DOT__k = 4U;
        vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__unnamedblk2__DOT__s = 8U;
    }
    if (vlSelf->tb_mem_stage__DOT__rst_n) {
        if (vlSelf->tb_mem_stage__DOT__tlb_flush) {
            vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__unnamedblk4__DOT__i = 8U;
            __Vdlyvset__tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__valid_array__v0 = 1U;
            __Vdlyvset__tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array__v0 = 1U;
        } else if (vlSelf->tb_mem_stage__DOT__map_we) {
            if ((0xffffffffU != vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__inv_idx)) {
                __Vdlyvset__tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__valid_array__v8 = 1U;
                __Vdlyvdim0__tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__valid_array__v8 
                    = (7U & vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__inv_idx);
                if ((vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__valid_array
                     [0U] & (vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array
                             [0U] > vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array
                             [(7U & vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__inv_idx)]))) {
                    __Vdlyvval__tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array__v8 
                        = (7U & (vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array
                                 [0U] - (IData)(1U)));
                    __Vdlyvset__tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array__v8 = 1U;
                }
                if ((vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__valid_array
                     [1U] & (vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array
                             [1U] > vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array
                             [(7U & vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__inv_idx)]))) {
                    __Vdlyvval__tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array__v9 
                        = (7U & (vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array
                                 [1U] - (IData)(1U)));
                    __Vdlyvset__tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array__v9 = 1U;
                }
                if ((vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__valid_array
                     [2U] & (vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array
                             [2U] > vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array
                             [(7U & vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__inv_idx)]))) {
                    __Vdlyvval__tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array__v10 
                        = (7U & (vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array
                                 [2U] - (IData)(1U)));
                    __Vdlyvset__tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array__v10 = 1U;
                }
                if ((vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__valid_array
                     [3U] & (vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array
                             [3U] > vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array
                             [(7U & vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__inv_idx)]))) {
                    __Vdlyvval__tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array__v11 
                        = (7U & (vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array
                                 [3U] - (IData)(1U)));
                    __Vdlyvset__tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array__v11 = 1U;
                }
                if ((vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__valid_array
                     [4U] & (vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array
                             [4U] > vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array
                             [(7U & vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__inv_idx)]))) {
                    __Vdlyvval__tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array__v12 
                        = (7U & (vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array
                                 [4U] - (IData)(1U)));
                    __Vdlyvset__tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array__v12 = 1U;
                }
                if ((vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__valid_array
                     [5U] & (vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array
                             [5U] > vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array
                             [(7U & vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__inv_idx)]))) {
                    __Vdlyvval__tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array__v13 
                        = (7U & (vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array
                                 [5U] - (IData)(1U)));
                    __Vdlyvset__tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array__v13 = 1U;
                }
                if ((vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__valid_array
                     [6U] & (vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array
                             [6U] > vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array
                             [(7U & vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__inv_idx)]))) {
                    __Vdlyvval__tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array__v14 
                        = (7U & (vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array
                                 [6U] - (IData)(1U)));
                    __Vdlyvset__tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array__v14 = 1U;
                }
                if ((vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__valid_array
                     [7U] & (vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array
                             [7U] > vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array
                             [(7U & vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__inv_idx)]))) {
                    __Vdlyvval__tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array__v15 
                        = (7U & (vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array
                                 [7U] - (IData)(1U)));
                    __Vdlyvset__tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array__v15 = 1U;
                }
            }
        } else if (vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_refill_en) {
            if ((0xffffffffU == vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__match_idx)) {
                if ((0xffffffffU != vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__free_idx)) {
                    __Vdlyvset__tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__valid_array__v9 = 1U;
                    __Vdlyvdim0__tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__valid_array__v9 
                        = (7U & vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__free_idx);
                    __Vdlyvval__tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array__v16 
                        = (7U & vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__valid_cnt);
                    __Vdlyvset__tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array__v16 = 1U;
                    __Vdlyvdim0__tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array__v16 
                        = (7U & vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__free_idx);
                } else {
                    __Vdlyvset__tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__valid_array__v10 = 1U;
                    __Vdlyvdim0__tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__valid_array__v10 
                        = (7U & vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__oldest_idx);
                    if ((0U != vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array
                         [0U])) {
                        __Vdlyvval__tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array__v17 
                            = (7U & (vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array
                                     [0U] - (IData)(1U)));
                        __Vdlyvset__tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array__v17 = 1U;
                    }
                    if ((0U != vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array
                         [1U])) {
                        __Vdlyvval__tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array__v18 
                            = (7U & (vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array
                                     [1U] - (IData)(1U)));
                        __Vdlyvset__tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array__v18 = 1U;
                    }
                    if ((0U != vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array
                         [2U])) {
                        __Vdlyvval__tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array__v19 
                            = (7U & (vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array
                                     [2U] - (IData)(1U)));
                        __Vdlyvset__tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array__v19 = 1U;
                    }
                    if ((0U != vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array
                         [3U])) {
                        __Vdlyvval__tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array__v20 
                            = (7U & (vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array
                                     [3U] - (IData)(1U)));
                        __Vdlyvset__tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array__v20 = 1U;
                    }
                    if ((0U != vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array
                         [4U])) {
                        __Vdlyvval__tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array__v21 
                            = (7U & (vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array
                                     [4U] - (IData)(1U)));
                        __Vdlyvset__tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array__v21 = 1U;
                    }
                    if ((0U != vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array
                         [5U])) {
                        __Vdlyvval__tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array__v22 
                            = (7U & (vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array
                                     [5U] - (IData)(1U)));
                        __Vdlyvset__tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array__v22 = 1U;
                    }
                    if ((0U != vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array
                         [6U])) {
                        __Vdlyvval__tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array__v23 
                            = (7U & (vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array
                                     [6U] - (IData)(1U)));
                        __Vdlyvset__tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array__v23 = 1U;
                    }
                    if ((0U != vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array
                         [7U])) {
                        __Vdlyvval__tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array__v24 
                            = (7U & (vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array
                                     [7U] - (IData)(1U)));
                        __Vdlyvset__tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array__v24 = 1U;
                    }
                    __Vdlyvset__tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array__v25 = 1U;
                    __Vdlyvdim0__tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array__v25 
                        = (7U & vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__oldest_idx);
                }
            }
        }
        if ((1U & (~ (IData)(vlSelf->tb_mem_stage__DOT__tlb_flush)))) {
            if (vlSelf->tb_mem_stage__DOT__map_we) {
                if ((0xffffffffU != vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__inv_idx)) {
                    vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__unnamedblk5__DOT__i = 8U;
                }
            }
            if ((1U & (~ (IData)(vlSelf->tb_mem_stage__DOT__map_we)))) {
                if (vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_refill_en) {
                    if ((0xffffffffU == vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__match_idx)) {
                        if ((0xffffffffU == vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__free_idx)) {
                            vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__unnamedblk6__DOT__i = 8U;
                        }
                        if ((0xffffffffU != vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__free_idx)) {
                            __Vdlyvval__tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__vpn_array__v0 
                                = vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__saved_vpn;
                            __Vdlyvset__tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__vpn_array__v0 = 1U;
                            __Vdlyvdim0__tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__vpn_array__v0 
                                = (7U & vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__free_idx);
                        } else {
                            __Vdlyvval__tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__vpn_array__v1 
                                = vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__saved_vpn;
                            __Vdlyvset__tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__vpn_array__v1 = 1U;
                            __Vdlyvdim0__tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__vpn_array__v1 
                                = (7U & vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__oldest_idx);
                        }
                    }
                    if ((0xffffffffU != vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__match_idx)) {
                        __Vdlyvval__tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__ppn_array__v0 
                            = vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_ppn;
                        __Vdlyvset__tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__ppn_array__v0 = 1U;
                        __Vdlyvdim0__tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__ppn_array__v0 
                            = (7U & vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__match_idx);
                    } else if ((0xffffffffU != vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__free_idx)) {
                        __Vdlyvval__tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__ppn_array__v1 
                            = vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_ppn;
                        __Vdlyvset__tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__ppn_array__v1 = 1U;
                        __Vdlyvdim0__tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__ppn_array__v1 
                            = (7U & vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__free_idx);
                    } else {
                        __Vdlyvval__tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__ppn_array__v2 
                            = vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_ppn;
                        __Vdlyvset__tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__ppn_array__v2 = 1U;
                        __Vdlyvdim0__tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__ppn_array__v2 
                            = (7U & vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__oldest_idx);
                    }
                }
            }
        }
        if (vlSelf->tb_mem_stage__DOT__dut__DOT__cache_access) {
            vlSelf->tb_mem_stage__DOT__perf_cache_accesses 
                = ((IData)(1U) + vlSelf->tb_mem_stage__DOT__perf_cache_accesses);
        }
        if (vlSelf->tb_mem_stage__DOT__mem_stall) {
            vlSelf->tb_mem_stage__DOT__perf_mem_stall_cycles 
                = ((IData)(1U) + vlSelf->tb_mem_stage__DOT__perf_mem_stall_cycles);
        }
        if (vlSelf->tb_mem_stage__DOT__dut__DOT__walk_start) {
            vlSelf->tb_mem_stage__DOT__perf_page_walks 
                = ((IData)(1U) + vlSelf->tb_mem_stage__DOT__perf_page_walks);
            vlSelf->tb_mem_stage__DOT__perf_tlb_misses 
                = ((IData)(1U) + vlSelf->tb_mem_stage__DOT__perf_tlb_misses);
        }
        if (((IData)(vlSelf->tb_mem_stage__DOT__dut__DOT__cache_access) 
             & (IData)(vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__hit))) {
            vlSelf->tb_mem_stage__DOT__perf_cache_hits 
                = ((IData)(1U) + vlSelf->tb_mem_stage__DOT__perf_cache_hits);
        }
        if (((~ (IData)(vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__hit)) 
             & (IData)(vlSelf->tb_mem_stage__DOT__dut__DOT__cache_access))) {
            vlSelf->tb_mem_stage__DOT__perf_cache_misses 
                = ((IData)(1U) + vlSelf->tb_mem_stage__DOT__perf_cache_misses);
        }
        if (((1U == (IData)(vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__state)) 
             & ((IData)(vlSelf->tb_mem_stage__DOT__dut__DOT__backing_ready) 
                & (3U == (IData)(vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__refill_word))))) {
            vlSelf->tb_mem_stage__DOT__perf_cache_refills 
                = ((IData)(1U) + vlSelf->tb_mem_stage__DOT__perf_cache_refills);
        }
        if (((IData)(vlSelf->tb_mem_stage__DOT__dut__DOT__tlb_hit) 
             & (~ (IData)(vlSelf->tb_mem_stage__DOT__dut__DOT__translation_seen)))) {
            vlSelf->tb_mem_stage__DOT__perf_tlb_hits 
                = ((IData)(1U) + vlSelf->tb_mem_stage__DOT__perf_tlb_hits);
        }
        if (((IData)(vlSelf->tb_mem_stage__DOT__dut__DOT__mem_req) 
             & (~ (IData)(vlSelf->tb_mem_stage__DOT__translation_done)))) {
            vlSelf->tb_mem_stage__DOT__perf_translation_stall_cycles 
                = ((IData)(1U) + vlSelf->tb_mem_stage__DOT__perf_translation_stall_cycles);
        }
        if ((4U & (IData)(vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__state))) {
            __Vdly__tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__state = 0U;
        } else if ((2U & (IData)(vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__state))) {
            if ((1U & (IData)(vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__state))) {
                __Vdly__tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__state = 0U;
            } else if (vlSelf->tb_mem_stage__DOT__dut__DOT__backing_ready) {
                __Vdly__tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__state = 3U;
            }
        } else if ((1U & (IData)(vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__state))) {
            if (vlSelf->tb_mem_stage__DOT__dut__DOT__backing_ready) {
                __Vdlyvval__tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__data__v0 
                    = ((0U == (IData)(vlSelf->tb_mem_stage__DOT__dut__DOT__backing_memory__DOT__size_q))
                        ? ((IData)(vlSelf->tb_mem_stage__DOT__dut__DOT__backing_memory__DOT__unsigned_q)
                            ? (0xffU & vlSelf->tb_mem_stage__DOT__dut__DOT__backing_memory__DOT__dmem_inst__DOT__raw_word)
                            : (((- (IData)((1U & (vlSelf->tb_mem_stage__DOT__dut__DOT__backing_memory__DOT__dmem_inst__DOT__raw_word 
                                                  >> 7U)))) 
                                << 8U) | (0xffU & vlSelf->tb_mem_stage__DOT__dut__DOT__backing_memory__DOT__dmem_inst__DOT__raw_word)))
                        : ((1U == (IData)(vlSelf->tb_mem_stage__DOT__dut__DOT__backing_memory__DOT__size_q))
                            ? ((IData)(vlSelf->tb_mem_stage__DOT__dut__DOT__backing_memory__DOT__unsigned_q)
                                ? (0xffffU & vlSelf->tb_mem_stage__DOT__dut__DOT__backing_memory__DOT__dmem_inst__DOT__raw_word)
                                : (((- (IData)((1U 
                                                & (vlSelf->tb_mem_stage__DOT__dut__DOT__backing_memory__DOT__dmem_inst__DOT__raw_word 
                                                   >> 0xfU)))) 
                                    << 0x10U) | (0xffffU 
                                                 & vlSelf->tb_mem_stage__DOT__dut__DOT__backing_memory__DOT__dmem_inst__DOT__raw_word)))
                            : vlSelf->tb_mem_stage__DOT__dut__DOT__backing_memory__DOT__dmem_inst__DOT__raw_word));
                __Vdlyvset__tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__data__v0 = 1U;
                __Vdlyvdim2__tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__data__v0 
                    = vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__refill_word;
                __Vdlyvdim1__tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__data__v0 
                    = vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__victim_way;
                __Vdlyvdim0__tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__data__v0 
                    = vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__set_q;
                if ((3U == (IData)(vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__refill_word))) {
                    __Vdlyvset__tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__valid__v0 = 1U;
                    __Vdlyvdim1__tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__valid__v0 
                        = vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__victim_way;
                    __Vdlyvdim0__tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__valid__v0 
                        = vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__set_q;
                    __Vdlyvval__tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__tags__v0 
                        = vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__tag_q;
                    __Vdlyvdim1__tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__tags__v0 
                        = vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__victim_way;
                    __Vdlyvdim0__tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__tags__v0 
                        = vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__set_q;
                    __Vdlyvval__tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__lru__v0 
                        = (1U & (~ (IData)(vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__victim_way)));
                    __Vdlyvdim0__tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__lru__v0 
                        = vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__set_q;
                    if (vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__we_q) {
                        __Vfunc_tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__merge_store__378__lane 
                            = (3U & (IData)(vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__offset_q));
                        __Vfunc_tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__merge_store__378__size 
                            = vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__size_q;
                        __Vfunc_tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__merge_store__378__new_data 
                            = vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__wdata_q;
                        __Vdly__tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__state = 2U;
                        __Vfunc_tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__merge_store__378__old_word 
                            = (((3U & ((IData)(vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__offset_q) 
                                       >> 2U)) == (IData)(vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__refill_word))
                                ? ((0U == (IData)(vlSelf->tb_mem_stage__DOT__dut__DOT__backing_memory__DOT__size_q))
                                    ? ((IData)(vlSelf->tb_mem_stage__DOT__dut__DOT__backing_memory__DOT__unsigned_q)
                                        ? (0xffU & vlSelf->tb_mem_stage__DOT__dut__DOT__backing_memory__DOT__dmem_inst__DOT__raw_word)
                                        : (((- (IData)(
                                                       (1U 
                                                        & (vlSelf->tb_mem_stage__DOT__dut__DOT__backing_memory__DOT__dmem_inst__DOT__raw_word 
                                                           >> 7U)))) 
                                            << 8U) 
                                           | (0xffU 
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
                                        : vlSelf->tb_mem_stage__DOT__dut__DOT__backing_memory__DOT__dmem_inst__DOT__raw_word))
                                : vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__data
                               [vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__set_q]
                               [vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__victim_way]
                               [(3U & ((IData)(vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__offset_q) 
                                       >> 2U))]);
                        __Vfunc_tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__merge_store__378__v 
                            = __Vfunc_tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__merge_store__378__old_word;
                        if ((0U == (IData)(__Vfunc_tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__merge_store__378__size))) {
                            __Vfunc_tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__merge_store__378__v 
                                = (((~ ((IData)(0xffU) 
                                        << (0x1fU & 
                                            VL_MULS_III(32, (IData)(8U), (IData)(__Vfunc_tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__merge_store__378__lane))))) 
                                    & __Vfunc_tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__merge_store__378__v) 
                                   | (0xffffffffULL 
                                      & ((0xffU & __Vfunc_tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__merge_store__378__new_data) 
                                         << (0x1fU 
                                             & VL_MULS_III(32, (IData)(8U), (IData)(__Vfunc_tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__merge_store__378__lane))))));
                        } else if ((1U == (IData)(__Vfunc_tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__merge_store__378__size))) {
                            __Vfunc_tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__merge_store__378__v 
                                = (((~ ((IData)(0xffU) 
                                        << (0x1fU & 
                                            VL_MULS_III(32, (IData)(8U), (IData)(__Vfunc_tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__merge_store__378__lane))))) 
                                    & __Vfunc_tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__merge_store__378__v) 
                                   | (0xffffffffULL 
                                      & ((0xffU & __Vfunc_tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__merge_store__378__new_data) 
                                         << (0x1fU 
                                             & VL_MULS_III(32, (IData)(8U), (IData)(__Vfunc_tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__merge_store__378__lane))))));
                            __Vfunc_tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__merge_store__378__v 
                                = (((~ ((IData)(0xffU) 
                                        << (0x1fU & 
                                            VL_MULS_III(32, (IData)(8U), 
                                                        ((IData)(1U) 
                                                         + (IData)(__Vfunc_tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__merge_store__378__lane)))))) 
                                    & __Vfunc_tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__merge_store__378__v) 
                                   | (0xffffffffULL 
                                      & ((0xffU & (__Vfunc_tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__merge_store__378__new_data 
                                                   >> 8U)) 
                                         << (0x1fU 
                                             & VL_MULS_III(32, (IData)(8U), 
                                                           ((IData)(1U) 
                                                            + (IData)(__Vfunc_tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__merge_store__378__lane)))))));
                        } else {
                            __Vfunc_tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__merge_store__378__v 
                                = __Vfunc_tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__merge_store__378__new_data;
                        }
                        __Vfunc_tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__merge_store__378__Vfuncout 
                            = __Vfunc_tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__merge_store__378__v;
                        __Vdlyvval__tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__data__v1 
                            = __Vfunc_tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__merge_store__378__Vfuncout;
                        __Vdlyvset__tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__data__v1 = 1U;
                        __Vdlyvdim2__tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__data__v1 
                            = (3U & ((IData)(vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__offset_q) 
                                     >> 2U));
                        __Vdlyvdim1__tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__data__v1 
                            = vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__victim_way;
                        __Vdlyvdim0__tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__data__v1 
                            = vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__set_q;
                    } else {
                        __Vfunc_tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__extend_load__379__lane 
                            = (3U & (IData)(vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__offset_q));
                        __Vfunc_tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__extend_load__379__uns 
                            = vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__unsigned_q;
                        __Vdly__tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__state = 3U;
                        __Vfunc_tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__extend_load__379__size 
                            = vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__size_q;
                        __Vfunc_tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__extend_load__379__word 
                            = (((3U & ((IData)(vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__offset_q) 
                                       >> 2U)) == (IData)(vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__refill_word))
                                ? ((0U == (IData)(vlSelf->tb_mem_stage__DOT__dut__DOT__backing_memory__DOT__size_q))
                                    ? ((IData)(vlSelf->tb_mem_stage__DOT__dut__DOT__backing_memory__DOT__unsigned_q)
                                        ? (0xffU & vlSelf->tb_mem_stage__DOT__dut__DOT__backing_memory__DOT__dmem_inst__DOT__raw_word)
                                        : (((- (IData)(
                                                       (1U 
                                                        & (vlSelf->tb_mem_stage__DOT__dut__DOT__backing_memory__DOT__dmem_inst__DOT__raw_word 
                                                           >> 7U)))) 
                                            << 8U) 
                                           | (0xffU 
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
                                        : vlSelf->tb_mem_stage__DOT__dut__DOT__backing_memory__DOT__dmem_inst__DOT__raw_word))
                                : vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__data
                               [vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__set_q]
                               [vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__victim_way]
                               [(3U & ((IData)(vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__offset_q) 
                                       >> 2U))]);
                        __Vfunc_tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__extend_load__379__b 
                            = (0xffU & (__Vfunc_tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__extend_load__379__word 
                                        >> (0x1fU & 
                                            VL_MULS_III(32, (IData)(8U), (IData)(__Vfunc_tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__extend_load__379__lane)))));
                        __Vfunc_tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__extend_load__379__h 
                            = (0xffffU & (__Vfunc_tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__extend_load__379__word 
                                          >> (0x1fU 
                                              & VL_MULS_III(32, (IData)(0x10U), 
                                                            (1U 
                                                             & ((IData)(__Vfunc_tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__extend_load__379__lane) 
                                                                >> 1U))))));
                        __Vfunc_tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__extend_load__379__Vfuncout 
                            = ((0U == (IData)(__Vfunc_tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__extend_load__379__size))
                                ? ((IData)(__Vfunc_tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__extend_load__379__uns)
                                    ? (IData)(__Vfunc_tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__extend_load__379__b)
                                    : (((- (IData)(
                                                   (1U 
                                                    & ((IData)(__Vfunc_tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__extend_load__379__b) 
                                                       >> 7U)))) 
                                        << 8U) | (IData)(__Vfunc_tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__extend_load__379__b)))
                                : ((1U == (IData)(__Vfunc_tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__extend_load__379__size))
                                    ? ((IData)(__Vfunc_tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__extend_load__379__uns)
                                        ? (IData)(__Vfunc_tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__extend_load__379__h)
                                        : (((- (IData)(
                                                       (1U 
                                                        & ((IData)(__Vfunc_tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__extend_load__379__h) 
                                                           >> 0xfU)))) 
                                            << 0x10U) 
                                           | (IData)(__Vfunc_tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__extend_load__379__h)))
                                    : __Vfunc_tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__extend_load__379__word));
                        vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__response_q 
                            = __Vfunc_tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__extend_load__379__Vfuncout;
                    }
                } else {
                    vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__refill_word 
                        = (3U & ((IData)(1U) + (IData)(vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__refill_word)));
                }
            }
        } else if (vlSelf->tb_mem_stage__DOT__dut__DOT____Vcellinp__g_cached__DOT__dcache_inst__req_valid) {
            vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__addr_q 
                = vlSelf->tb_mem_stage__DOT__dut__DOT__physical_addr;
            vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__wdata_q 
                = vlSelf->tb_mem_stage__DOT__store_data;
            vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__we_q 
                = (1U & (vlSelf->tb_mem_stage__DOT__ctrl 
                         >> 0x13U));
            vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__size_q 
                = (3U & (vlSelf->tb_mem_stage__DOT__ctrl 
                         >> 0x11U));
            vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__unsigned_q 
                = (1U & (vlSelf->tb_mem_stage__DOT__ctrl 
                         >> 0x10U));
            vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__set_q 
                = (7U & (vlSelf->tb_mem_stage__DOT__dut__DOT__physical_addr 
                         >> 4U));
            vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__tag_q 
                = (vlSelf->tb_mem_stage__DOT__dut__DOT__physical_addr 
                   >> 7U);
            vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__offset_q 
                = (0xfU & vlSelf->tb_mem_stage__DOT__dut__DOT__physical_addr);
            if (vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__hit) {
                __Vdlyvval__tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__lru__v1 
                    = (1U & (~ (IData)(vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__hit_way)));
                __Vdlyvset__tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__lru__v1 = 1U;
                __Vdlyvdim0__tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__lru__v1 
                    = vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__lookup_set;
                if ((0x80000U & vlSelf->tb_mem_stage__DOT__ctrl)) {
                    __Vfunc_tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__merge_store__380__lane 
                        = (3U & vlSelf->tb_mem_stage__DOT__dut__DOT__physical_addr);
                    __Vfunc_tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__merge_store__380__size 
                        = (3U & (vlSelf->tb_mem_stage__DOT__ctrl 
                                 >> 0x11U));
                    __Vfunc_tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__merge_store__380__new_data 
                        = vlSelf->tb_mem_stage__DOT__store_data;
                    __Vdly__tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__state = 2U;
                    __Vfunc_tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__merge_store__380__old_word 
                        = vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__data
                        [vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__lookup_set]
                        [vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__hit_way]
                        [(3U & (vlSelf->tb_mem_stage__DOT__dut__DOT__physical_addr 
                                >> 2U))];
                    __Vfunc_tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__merge_store__380__v 
                        = __Vfunc_tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__merge_store__380__old_word;
                    if ((0U == (IData)(__Vfunc_tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__merge_store__380__size))) {
                        __Vfunc_tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__merge_store__380__v 
                            = (((~ ((IData)(0xffU) 
                                    << (0x1fU & VL_MULS_III(32, (IData)(8U), (IData)(__Vfunc_tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__merge_store__380__lane))))) 
                                & __Vfunc_tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__merge_store__380__v) 
                               | (0xffffffffULL & (
                                                   (0xffU 
                                                    & __Vfunc_tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__merge_store__380__new_data) 
                                                   << 
                                                   (0x1fU 
                                                    & VL_MULS_III(32, (IData)(8U), (IData)(__Vfunc_tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__merge_store__380__lane))))));
                    } else if ((1U == (IData)(__Vfunc_tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__merge_store__380__size))) {
                        __Vfunc_tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__merge_store__380__v 
                            = (((~ ((IData)(0xffU) 
                                    << (0x1fU & VL_MULS_III(32, (IData)(8U), (IData)(__Vfunc_tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__merge_store__380__lane))))) 
                                & __Vfunc_tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__merge_store__380__v) 
                               | (0xffffffffULL & (
                                                   (0xffU 
                                                    & __Vfunc_tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__merge_store__380__new_data) 
                                                   << 
                                                   (0x1fU 
                                                    & VL_MULS_III(32, (IData)(8U), (IData)(__Vfunc_tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__merge_store__380__lane))))));
                        __Vfunc_tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__merge_store__380__v 
                            = (((~ ((IData)(0xffU) 
                                    << (0x1fU & VL_MULS_III(32, (IData)(8U), 
                                                            ((IData)(1U) 
                                                             + (IData)(__Vfunc_tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__merge_store__380__lane)))))) 
                                & __Vfunc_tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__merge_store__380__v) 
                               | (0xffffffffULL & (
                                                   (0xffU 
                                                    & (__Vfunc_tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__merge_store__380__new_data 
                                                       >> 8U)) 
                                                   << 
                                                   (0x1fU 
                                                    & VL_MULS_III(32, (IData)(8U), 
                                                                  ((IData)(1U) 
                                                                   + (IData)(__Vfunc_tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__merge_store__380__lane)))))));
                    } else {
                        __Vfunc_tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__merge_store__380__v 
                            = __Vfunc_tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__merge_store__380__new_data;
                    }
                    __Vfunc_tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__merge_store__380__Vfuncout 
                        = __Vfunc_tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__merge_store__380__v;
                    __Vdlyvval__tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__data__v2 
                        = __Vfunc_tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__merge_store__380__Vfuncout;
                    __Vdlyvset__tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__data__v2 = 1U;
                    __Vdlyvdim2__tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__data__v2 
                        = (3U & (vlSelf->tb_mem_stage__DOT__dut__DOT__physical_addr 
                                 >> 2U));
                    __Vdlyvdim1__tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__data__v2 
                        = vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__hit_way;
                    __Vdlyvdim0__tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__data__v2 
                        = vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__lookup_set;
                } else {
                    __Vfunc_tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__extend_load__381__lane 
                        = (3U & vlSelf->tb_mem_stage__DOT__dut__DOT__physical_addr);
                    __Vfunc_tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__extend_load__381__uns 
                        = (1U & (vlSelf->tb_mem_stage__DOT__ctrl 
                                 >> 0x10U));
                    __Vdly__tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__state = 3U;
                    __Vfunc_tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__extend_load__381__size 
                        = (3U & (vlSelf->tb_mem_stage__DOT__ctrl 
                                 >> 0x11U));
                    __Vfunc_tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__extend_load__381__word 
                        = vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__data
                        [vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__lookup_set]
                        [vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__hit_way]
                        [(3U & (vlSelf->tb_mem_stage__DOT__dut__DOT__physical_addr 
                                >> 2U))];
                    __Vfunc_tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__extend_load__381__b 
                        = (0xffU & (__Vfunc_tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__extend_load__381__word 
                                    >> (0x1fU & VL_MULS_III(32, (IData)(8U), (IData)(__Vfunc_tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__extend_load__381__lane)))));
                    __Vfunc_tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__extend_load__381__h 
                        = (0xffffU & (__Vfunc_tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__extend_load__381__word 
                                      >> (0x1fU & VL_MULS_III(32, (IData)(0x10U), 
                                                              (1U 
                                                               & ((IData)(__Vfunc_tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__extend_load__381__lane) 
                                                                  >> 1U))))));
                    __Vfunc_tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__extend_load__381__Vfuncout 
                        = ((0U == (IData)(__Vfunc_tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__extend_load__381__size))
                            ? ((IData)(__Vfunc_tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__extend_load__381__uns)
                                ? (IData)(__Vfunc_tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__extend_load__381__b)
                                : (((- (IData)((1U 
                                                & ((IData)(__Vfunc_tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__extend_load__381__b) 
                                                   >> 7U)))) 
                                    << 8U) | (IData)(__Vfunc_tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__extend_load__381__b)))
                            : ((1U == (IData)(__Vfunc_tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__extend_load__381__size))
                                ? ((IData)(__Vfunc_tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__extend_load__381__uns)
                                    ? (IData)(__Vfunc_tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__extend_load__381__h)
                                    : (((- (IData)(
                                                   (1U 
                                                    & ((IData)(__Vfunc_tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__extend_load__381__h) 
                                                       >> 0xfU)))) 
                                        << 0x10U) | (IData)(__Vfunc_tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__extend_load__381__h)))
                                : __Vfunc_tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__extend_load__381__word));
                    vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__response_q 
                        = __Vfunc_tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__extend_load__381__Vfuncout;
                }
            } else {
                vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__victim_way 
                    = vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__lru
                    [(7U & (vlSelf->tb_mem_stage__DOT__dut__DOT__physical_addr 
                            >> 4U))];
                vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__refill_word = 0U;
                __Vdly__tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__state = 1U;
            }
        }
        if (vlSelf->tb_mem_stage__DOT__dut__DOT__resp_ack) {
            vlSelf->tb_mem_stage__DOT__dut__DOT__translation_seen = 0U;
        } else if (vlSelf->tb_mem_stage__DOT__translation_done) {
            vlSelf->tb_mem_stage__DOT__dut__DOT__translation_seen = 1U;
        }
        if ((0U == (IData)(vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__state_q))) {
            if (vlSelf->tb_mem_stage__DOT__dut__DOT__walk_start) {
                vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__saved_vpn 
                    = (vlSelf->tb_mem_stage__DOT__alu_result 
                       >> 0xcU);
                vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__saved_offset 
                    = (0xfffU & vlSelf->tb_mem_stage__DOT__alu_result);
                __Vdly__tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__state_q = 1U;
            }
        } else if ((1U == (IData)(vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__state_q))) {
            if (vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_done) {
                __Vdly__tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__state_q = 2U;
            }
        } else if ((2U == (IData)(vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__state_q))) {
            if ((1U & ((IData)(vlSelf->tb_mem_stage__DOT__dut__DOT__resp_ack) 
                       | (~ (IData)(vlSelf->tb_mem_stage__DOT__dut__DOT__mem_req))))) {
                __Vdly__tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__state_q = 0U;
            }
        } else {
            __Vdly__tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__state_q = 0U;
        }
        if (((~ (IData)(vlSelf->tb_mem_stage__DOT__dut__DOT__backing_memory__DOT__active)) 
             & (IData)(vlSelf->tb_mem_stage__DOT__dut__DOT__backing_req_valid))) {
            __Vdly__tb_mem_stage__DOT__dut__DOT__backing_memory__DOT__active = 1U;
            __Vdly__tb_mem_stage__DOT__dut__DOT__backing_memory__DOT__count = 0U;
            vlSelf->tb_mem_stage__DOT__dut__DOT__backing_memory__DOT__addr_q 
                = vlSelf->tb_mem_stage__DOT__dut__DOT__backing_addr;
            vlSelf->tb_mem_stage__DOT__dut__DOT__backing_memory__DOT__wdata_q 
                = vlSelf->tb_mem_stage__DOT__dut__DOT__backing_wdata;
            vlSelf->tb_mem_stage__DOT__dut__DOT__backing_memory__DOT__size_q 
                = vlSelf->tb_mem_stage__DOT__dut__DOT__backing_size;
            vlSelf->tb_mem_stage__DOT__dut__DOT__backing_memory__DOT__unsigned_q = 1U;
            vlSelf->tb_mem_stage__DOT__dut__DOT__backing_memory__DOT__we_q 
                = vlSelf->tb_mem_stage__DOT__dut__DOT__backing_req_we;
        } else if (vlSelf->tb_mem_stage__DOT__dut__DOT__backing_memory__DOT__active) {
            if (VL_LTS_III(32, 0U, vlSelf->tb_mem_stage__DOT__dut__DOT__backing_memory__DOT__count)) {
                __Vdly__tb_mem_stage__DOT__dut__DOT__backing_memory__DOT__count 
                    = (vlSelf->tb_mem_stage__DOT__dut__DOT__backing_memory__DOT__count 
                       - (IData)(1U));
            } else if (vlSelf->tb_mem_stage__DOT__dut__DOT__backing_req_valid) {
                __Vdly__tb_mem_stage__DOT__dut__DOT__backing_memory__DOT__active = 0U;
            }
        }
        vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_done = 0U;
        vlSelf->tb_mem_stage__DOT__map_full_err = 0U;
        vlSelf->tb_mem_stage__DOT__map_busy_err = 0U;
        if (vlSelf->tb_mem_stage__DOT__map_we) {
            if (vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_inst__DOT__state_q) {
                vlSelf->tb_mem_stage__DOT__map_busy_err = 1U;
            } else if (vlSelf->tb_mem_stage__DOT__map_valid) {
                if ((0xffffffffU != vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_inst__DOT__map_hit_idx)) {
                    __Vdlyvval__tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_inst__DOT__ppn_table__v0 
                        = vlSelf->tb_mem_stage__DOT__map_ppn;
                    __Vdlyvset__tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_inst__DOT__ppn_table__v0 = 1U;
                    __Vdlyvdim0__tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_inst__DOT__ppn_table__v0 
                        = (7U & vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_inst__DOT__map_hit_idx);
                } else if ((0xffffffffU != vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_inst__DOT__map_free_idx)) {
                    __Vdlyvval__tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_inst__DOT__vpn_table__v0 
                        = vlSelf->tb_mem_stage__DOT__map_vpn;
                    __Vdlyvset__tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_inst__DOT__vpn_table__v0 = 1U;
                    __Vdlyvdim0__tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_inst__DOT__vpn_table__v0 
                        = (7U & vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_inst__DOT__map_free_idx);
                    __Vdlyvval__tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_inst__DOT__ppn_table__v1 
                        = vlSelf->tb_mem_stage__DOT__map_ppn;
                    __Vdlyvdim0__tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_inst__DOT__ppn_table__v1 
                        = (7U & vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_inst__DOT__map_free_idx);
                    __Vdlyvdim0__tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_inst__DOT__valid_table__v0 
                        = (7U & vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_inst__DOT__map_free_idx);
                } else {
                    vlSelf->tb_mem_stage__DOT__map_full_err = 1U;
                }
            } else if ((0xffffffffU != vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_inst__DOT__map_hit_idx)) {
                __Vdlyvset__tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_inst__DOT__valid_table__v1 = 1U;
                __Vdlyvdim0__tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_inst__DOT__valid_table__v1 
                    = (7U & vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_inst__DOT__map_hit_idx);
            }
        }
        if (vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_inst__DOT__state_q) {
            if (vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_inst__DOT__state_q) {
                if ((vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_inst__DOT__valid_table
                     [vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_inst__DOT__index_q] 
                     & (vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_inst__DOT__vpn_table
                        [vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_inst__DOT__index_q] 
                        == vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_inst__DOT__req_vpn_q))) {
                    vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_ppn 
                        = vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_inst__DOT__ppn_table
                        [vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_inst__DOT__index_q];
                    vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_valid = 1U;
                    vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_done = 1U;
                    vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_inst__DOT__state_q = 0U;
                } else if ((7U == (IData)(vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_inst__DOT__index_q))) {
                    vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_ppn = 0U;
                    vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_valid = 0U;
                    vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_done = 1U;
                    vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_inst__DOT__state_q = 0U;
                } else {
                    vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_inst__DOT__index_q 
                        = (7U & ((IData)(1U) + (IData)(vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_inst__DOT__index_q)));
                }
            } else {
                vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_inst__DOT__state_q = 0U;
            }
        } else if (vlSelf->tb_mem_stage__DOT__dut__DOT__walk_start) {
            vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_inst__DOT__req_vpn_q 
                = (vlSelf->tb_mem_stage__DOT__alu_result 
                   >> 0xcU);
            vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_inst__DOT__index_q = 0U;
            vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_valid = 0U;
            vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_ppn = 0U;
            vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_inst__DOT__state_q = 1U;
        }
    } else {
        vlSelf->tb_mem_stage__DOT__perf_cache_accesses = 0U;
        vlSelf->tb_mem_stage__DOT__perf_mem_stall_cycles = 0U;
        vlSelf->tb_mem_stage__DOT__perf_page_walks = 0U;
        vlSelf->tb_mem_stage__DOT__perf_tlb_misses = 0U;
        vlSelf->tb_mem_stage__DOT__perf_cache_hits = 0U;
        vlSelf->tb_mem_stage__DOT__perf_cache_misses = 0U;
        vlSelf->tb_mem_stage__DOT__perf_cache_refills = 0U;
        vlSelf->tb_mem_stage__DOT__perf_tlb_hits = 0U;
        vlSelf->tb_mem_stage__DOT__perf_translation_stall_cycles = 0U;
        __Vdlyvset__tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__valid_array__v11 = 1U;
        __Vdlyvset__tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array__v26 = 1U;
        __Vdlyvset__tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__ppn_array__v3 = 1U;
        __Vdlyvset__tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__vpn_array__v2 = 1U;
        __Vdlyvset__tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__data__v3 = 1U;
        __Vdly__tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__state = 0U;
        vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__addr_q = 0U;
        vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__wdata_q = 0U;
        vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__we_q = 0U;
        vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__unsigned_q = 0U;
        vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__size_q = 0U;
        vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__set_q = 0U;
        vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__tag_q = 0U;
        vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__offset_q = 0U;
        vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__refill_word = 0U;
        vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__victim_way = 0U;
        vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__response_q = 0U;
        __Vdlyvset__tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__lru__v2 = 1U;
        vlSelf->tb_mem_stage__DOT__dut__DOT__translation_seen = 0U;
        __Vdly__tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__state_q = 0U;
        vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__saved_vpn = 0U;
        vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__saved_offset = 0U;
        __Vdly__tb_mem_stage__DOT__dut__DOT__backing_memory__DOT__active = 0U;
        __Vdly__tb_mem_stage__DOT__dut__DOT__backing_memory__DOT__count = 0U;
        vlSelf->tb_mem_stage__DOT__dut__DOT__backing_memory__DOT__addr_q = 0U;
        vlSelf->tb_mem_stage__DOT__dut__DOT__backing_memory__DOT__wdata_q = 0U;
        vlSelf->tb_mem_stage__DOT__dut__DOT__backing_memory__DOT__size_q = 2U;
        vlSelf->tb_mem_stage__DOT__dut__DOT__backing_memory__DOT__unsigned_q = 1U;
        vlSelf->tb_mem_stage__DOT__dut__DOT__backing_memory__DOT__we_q = 0U;
        vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_inst__DOT__state_q = 0U;
        vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_inst__DOT__req_vpn_q = 0U;
        vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_inst__DOT__index_q = 0U;
        vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_done = 0U;
        vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_valid = 0U;
        vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_ppn = 0U;
        vlSelf->tb_mem_stage__DOT__map_full_err = 0U;
        vlSelf->tb_mem_stage__DOT__map_busy_err = 0U;
        __Vdlyvset__tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_inst__DOT__vpn_table__v1 = 1U;
    }
    if (__Vdlyvset__tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array__v0) {
        vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array[0U] = 0U;
        vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array[1U] = 0U;
        vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array[2U] = 0U;
        vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array[3U] = 0U;
        vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array[4U] = 0U;
        vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array[5U] = 0U;
        vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array[6U] = 0U;
        vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array[7U] = 0U;
    }
    if (__Vdlyvset__tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array__v8) {
        vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array[0U] 
            = __Vdlyvval__tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array__v8;
    }
    if (__Vdlyvset__tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array__v9) {
        vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array[1U] 
            = __Vdlyvval__tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array__v9;
    }
    if (__Vdlyvset__tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array__v10) {
        vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array[2U] 
            = __Vdlyvval__tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array__v10;
    }
    if (__Vdlyvset__tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array__v11) {
        vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array[3U] 
            = __Vdlyvval__tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array__v11;
    }
    if (__Vdlyvset__tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array__v12) {
        vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array[4U] 
            = __Vdlyvval__tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array__v12;
    }
    if (__Vdlyvset__tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array__v13) {
        vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array[5U] 
            = __Vdlyvval__tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array__v13;
    }
    if (__Vdlyvset__tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array__v14) {
        vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array[6U] 
            = __Vdlyvval__tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array__v14;
    }
    if (__Vdlyvset__tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array__v15) {
        vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array[7U] 
            = __Vdlyvval__tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array__v15;
    }
    if (__Vdlyvset__tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array__v16) {
        vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array[__Vdlyvdim0__tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array__v16] 
            = __Vdlyvval__tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array__v16;
    }
    if (__Vdlyvset__tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array__v17) {
        vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array[0U] 
            = __Vdlyvval__tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array__v17;
    }
    if (__Vdlyvset__tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array__v18) {
        vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array[1U] 
            = __Vdlyvval__tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array__v18;
    }
    if (__Vdlyvset__tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array__v19) {
        vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array[2U] 
            = __Vdlyvval__tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array__v19;
    }
    if (__Vdlyvset__tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array__v20) {
        vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array[3U] 
            = __Vdlyvval__tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array__v20;
    }
    if (__Vdlyvset__tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array__v21) {
        vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array[4U] 
            = __Vdlyvval__tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array__v21;
    }
    if (__Vdlyvset__tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array__v22) {
        vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array[5U] 
            = __Vdlyvval__tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array__v22;
    }
    if (__Vdlyvset__tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array__v23) {
        vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array[6U] 
            = __Vdlyvval__tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array__v23;
    }
    if (__Vdlyvset__tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array__v24) {
        vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array[7U] 
            = __Vdlyvval__tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array__v24;
    }
    if (__Vdlyvset__tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array__v25) {
        vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array[__Vdlyvdim0__tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array__v25] = 7U;
    }
    if (__Vdlyvset__tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array__v26) {
        vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array[0U] = 0U;
        vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array[1U] = 0U;
        vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array[2U] = 0U;
        vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array[3U] = 0U;
        vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array[4U] = 0U;
        vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array[5U] = 0U;
        vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array[6U] = 0U;
        vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array[7U] = 0U;
    }
    if (__Vdlyvset__tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__valid_array__v0) {
        vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__valid_array[0U] = 0U;
        vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__valid_array[1U] = 0U;
        vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__valid_array[2U] = 0U;
        vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__valid_array[3U] = 0U;
        vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__valid_array[4U] = 0U;
        vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__valid_array[5U] = 0U;
        vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__valid_array[6U] = 0U;
        vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__valid_array[7U] = 0U;
    }
    if (__Vdlyvset__tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__valid_array__v8) {
        vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__valid_array[__Vdlyvdim0__tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__valid_array__v8] = 0U;
    }
    if (__Vdlyvset__tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__valid_array__v9) {
        vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__valid_array[__Vdlyvdim0__tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__valid_array__v9] = 1U;
    }
    if (__Vdlyvset__tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__valid_array__v10) {
        vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__valid_array[__Vdlyvdim0__tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__valid_array__v10] = 1U;
    }
    if (__Vdlyvset__tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__valid_array__v11) {
        vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__valid_array[0U] = 0U;
        vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__valid_array[1U] = 0U;
        vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__valid_array[2U] = 0U;
        vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__valid_array[3U] = 0U;
        vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__valid_array[4U] = 0U;
        vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__valid_array[5U] = 0U;
        vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__valid_array[6U] = 0U;
        vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__valid_array[7U] = 0U;
    }
    if (__Vdlyvset__tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__ppn_array__v0) {
        vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__ppn_array[__Vdlyvdim0__tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__ppn_array__v0] 
            = __Vdlyvval__tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__ppn_array__v0;
    }
    if (__Vdlyvset__tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__ppn_array__v1) {
        vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__ppn_array[__Vdlyvdim0__tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__ppn_array__v1] 
            = __Vdlyvval__tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__ppn_array__v1;
    }
    if (__Vdlyvset__tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__ppn_array__v2) {
        vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__ppn_array[__Vdlyvdim0__tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__ppn_array__v2] 
            = __Vdlyvval__tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__ppn_array__v2;
    }
    if (__Vdlyvset__tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__ppn_array__v3) {
        vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__ppn_array[0U] = 0U;
        vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__ppn_array[1U] = 0U;
        vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__ppn_array[2U] = 0U;
        vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__ppn_array[3U] = 0U;
        vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__ppn_array[4U] = 0U;
        vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__ppn_array[5U] = 0U;
        vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__ppn_array[6U] = 0U;
        vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__ppn_array[7U] = 0U;
    }
    if (__Vdlyvset__tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__vpn_array__v0) {
        vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__vpn_array[__Vdlyvdim0__tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__vpn_array__v0] 
            = __Vdlyvval__tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__vpn_array__v0;
    }
    if (__Vdlyvset__tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__vpn_array__v1) {
        vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__vpn_array[__Vdlyvdim0__tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__vpn_array__v1] 
            = __Vdlyvval__tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__vpn_array__v1;
    }
    if (__Vdlyvset__tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__vpn_array__v2) {
        vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__vpn_array[0U] = 0U;
        vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__vpn_array[1U] = 0U;
        vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__vpn_array[2U] = 0U;
        vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__vpn_array[3U] = 0U;
        vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__vpn_array[4U] = 0U;
        vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__vpn_array[5U] = 0U;
        vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__vpn_array[6U] = 0U;
        vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__vpn_array[7U] = 0U;
    }
    vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__state 
        = __Vdly__tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__state;
    if (__Vdlyvset__tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__valid__v0) {
        vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__lru[__Vdlyvdim0__tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__lru__v0] 
            = __Vdlyvval__tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__lru__v0;
        vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__valid[__Vdlyvdim0__tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__valid__v0][__Vdlyvdim1__tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__valid__v0] = 1U;
        vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__tags[__Vdlyvdim0__tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__tags__v0][__Vdlyvdim1__tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__tags__v0] 
            = __Vdlyvval__tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__tags__v0;
    }
    if (__Vdlyvset__tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__lru__v1) {
        vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__lru[__Vdlyvdim0__tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__lru__v1] 
            = __Vdlyvval__tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__lru__v1;
    }
    if (__Vdlyvset__tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__data__v0) {
        vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__data[__Vdlyvdim0__tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__data__v0][__Vdlyvdim1__tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__data__v0][__Vdlyvdim2__tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__data__v0] 
            = __Vdlyvval__tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__data__v0;
    }
    if (__Vdlyvset__tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__data__v1) {
        vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__data[__Vdlyvdim0__tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__data__v1][__Vdlyvdim1__tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__data__v1][__Vdlyvdim2__tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__data__v1] 
            = __Vdlyvval__tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__data__v1;
    }
    if (__Vdlyvset__tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__data__v2) {
        vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__data[__Vdlyvdim0__tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__data__v2][__Vdlyvdim1__tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__data__v2][__Vdlyvdim2__tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__data__v2] 
            = __Vdlyvval__tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__data__v2;
    }
    if (__Vdlyvset__tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__data__v3) {
        vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__data[0U][0U][0U] = 0U;
    }
    if (__Vdlyvset__tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__lru__v2) {
        vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__lru[0U] = 0U;
        vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__lru[1U] = 0U;
        vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__lru[2U] = 0U;
        vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__lru[3U] = 0U;
        vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__lru[4U] = 0U;
        vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__lru[5U] = 0U;
        vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__lru[6U] = 0U;
        vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__lru[7U] = 0U;
        vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__data[0U][0U][1U] = 0U;
        vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__data[0U][0U][2U] = 0U;
        vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__data[0U][0U][3U] = 0U;
        vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__data[0U][1U][0U] = 0U;
        vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__data[0U][1U][1U] = 0U;
        vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__data[0U][1U][2U] = 0U;
        vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__data[0U][1U][3U] = 0U;
        vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__data[1U][0U][0U] = 0U;
        vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__data[1U][0U][1U] = 0U;
        vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__data[1U][0U][2U] = 0U;
        vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__data[1U][0U][3U] = 0U;
        vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__data[1U][1U][0U] = 0U;
        vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__data[1U][1U][1U] = 0U;
        vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__data[1U][1U][2U] = 0U;
        vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__data[1U][1U][3U] = 0U;
        vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__data[2U][0U][0U] = 0U;
        vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__data[2U][0U][1U] = 0U;
        vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__data[2U][0U][2U] = 0U;
        vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__data[2U][0U][3U] = 0U;
        vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__data[2U][1U][0U] = 0U;
        vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__data[2U][1U][1U] = 0U;
        vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__data[2U][1U][2U] = 0U;
        vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__data[2U][1U][3U] = 0U;
        vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__data[3U][0U][0U] = 0U;
        vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__data[3U][0U][1U] = 0U;
        vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__data[3U][0U][2U] = 0U;
        vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__data[3U][0U][3U] = 0U;
        vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__data[3U][1U][0U] = 0U;
        vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__data[3U][1U][1U] = 0U;
        vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__data[3U][1U][2U] = 0U;
        vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__data[3U][1U][3U] = 0U;
        vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__data[4U][0U][0U] = 0U;
        vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__data[4U][0U][1U] = 0U;
        vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__data[4U][0U][2U] = 0U;
        vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__data[4U][0U][3U] = 0U;
        vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__data[4U][1U][0U] = 0U;
        vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__data[4U][1U][1U] = 0U;
        vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__data[4U][1U][2U] = 0U;
        vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__data[4U][1U][3U] = 0U;
        vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__data[5U][0U][0U] = 0U;
        vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__data[5U][0U][1U] = 0U;
        vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__data[5U][0U][2U] = 0U;
        vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__data[5U][0U][3U] = 0U;
        vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__data[5U][1U][0U] = 0U;
        vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__data[5U][1U][1U] = 0U;
        vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__data[5U][1U][2U] = 0U;
        vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__data[5U][1U][3U] = 0U;
        vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__data[6U][0U][0U] = 0U;
        vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__data[6U][0U][1U] = 0U;
        vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__data[6U][0U][2U] = 0U;
        vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__data[6U][0U][3U] = 0U;
        vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__data[6U][1U][0U] = 0U;
        vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__data[6U][1U][1U] = 0U;
        vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__data[6U][1U][2U] = 0U;
        vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__data[6U][1U][3U] = 0U;
        vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__data[7U][0U][0U] = 0U;
        vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__data[7U][0U][1U] = 0U;
        vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__data[7U][0U][2U] = 0U;
        vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__data[7U][0U][3U] = 0U;
        vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__data[7U][1U][0U] = 0U;
        vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__data[7U][1U][1U] = 0U;
        vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__data[7U][1U][2U] = 0U;
        vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__data[7U][1U][3U] = 0U;
        vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__valid[0U][0U] = 0U;
        vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__valid[0U][1U] = 0U;
        vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__valid[1U][0U] = 0U;
        vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__valid[1U][1U] = 0U;
        vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__valid[2U][0U] = 0U;
        vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__valid[2U][1U] = 0U;
        vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__valid[3U][0U] = 0U;
        vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__valid[3U][1U] = 0U;
        vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__valid[4U][0U] = 0U;
        vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__valid[4U][1U] = 0U;
        vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__valid[5U][0U] = 0U;
        vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__valid[5U][1U] = 0U;
        vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__valid[6U][0U] = 0U;
        vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__valid[6U][1U] = 0U;
        vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__valid[7U][0U] = 0U;
        vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__valid[7U][1U] = 0U;
        vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__tags[0U][0U] = 0U;
        vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__tags[0U][1U] = 0U;
        vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__tags[1U][0U] = 0U;
        vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__tags[1U][1U] = 0U;
        vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__tags[2U][0U] = 0U;
        vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__tags[2U][1U] = 0U;
        vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__tags[3U][0U] = 0U;
        vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__tags[3U][1U] = 0U;
        vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__tags[4U][0U] = 0U;
        vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__tags[4U][1U] = 0U;
        vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__tags[5U][0U] = 0U;
        vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__tags[5U][1U] = 0U;
        vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__tags[6U][0U] = 0U;
        vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__tags[6U][1U] = 0U;
        vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__tags[7U][0U] = 0U;
        vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__tags[7U][1U] = 0U;
    }
    vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__valid_cnt = 0U;
    if (vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__valid_array
        [0U]) {
        vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__valid_cnt 
            = ((IData)(1U) + vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__valid_cnt);
    }
    if (vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__valid_array
        [1U]) {
        vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__valid_cnt 
            = ((IData)(1U) + vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__valid_cnt);
    }
    if (vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__valid_array
        [2U]) {
        vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__valid_cnt 
            = ((IData)(1U) + vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__valid_cnt);
    }
    if (vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__valid_array
        [3U]) {
        vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__valid_cnt 
            = ((IData)(1U) + vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__valid_cnt);
    }
    if (vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__valid_array
        [4U]) {
        vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__valid_cnt 
            = ((IData)(1U) + vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__valid_cnt);
    }
    if (vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__valid_array
        [5U]) {
        vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__valid_cnt 
            = ((IData)(1U) + vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__valid_cnt);
    }
    vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__free_idx = 0xffffffffU;
    if ((1U & (~ vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__valid_array
               [0U]))) {
        if ((0xffffffffU == vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__free_idx)) {
            vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__free_idx = 0U;
        }
    }
    if ((1U & (~ vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__valid_array
               [1U]))) {
        if ((0xffffffffU == vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__free_idx)) {
            vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__free_idx = 1U;
        }
    }
    if ((1U & (~ vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__valid_array
               [2U]))) {
        if ((0xffffffffU == vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__free_idx)) {
            vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__free_idx = 2U;
        }
    }
    if ((1U & (~ vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__valid_array
               [3U]))) {
        if ((0xffffffffU == vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__free_idx)) {
            vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__free_idx = 3U;
        }
    }
    if ((1U & (~ vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__valid_array
               [4U]))) {
        if ((0xffffffffU == vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__free_idx)) {
            vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__free_idx = 4U;
        }
    }
    if ((1U & (~ vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__valid_array
               [5U]))) {
        if ((0xffffffffU == vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__free_idx)) {
            vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__free_idx = 5U;
        }
    }
    if ((1U & (~ vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__valid_array
               [6U]))) {
        if ((0xffffffffU == vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__free_idx)) {
            vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__free_idx = 6U;
        }
    }
    if ((1U & (~ vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__valid_array
               [7U]))) {
        if ((0xffffffffU == vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__free_idx)) {
            vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__free_idx = 7U;
        }
    }
    vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__oldest_idx = 0xffffffffU;
    if (vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__valid_array
        [0U]) {
        if (((0U == vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array
              [0U]) & (0xffffffffU == vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__oldest_idx))) {
            vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__oldest_idx = 0U;
        }
    }
    if (vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__valid_array
        [1U]) {
        if (((0U == vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array
              [1U]) & (0xffffffffU == vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__oldest_idx))) {
            vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__oldest_idx = 1U;
        }
    }
    if (vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__valid_array
        [2U]) {
        if (((0U == vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array
              [2U]) & (0xffffffffU == vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__oldest_idx))) {
            vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__oldest_idx = 2U;
        }
    }
    if (vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__valid_array
        [3U]) {
        if (((0U == vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array
              [3U]) & (0xffffffffU == vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__oldest_idx))) {
            vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__oldest_idx = 3U;
        }
    }
    if (vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__valid_array
        [4U]) {
        if (((0U == vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array
              [4U]) & (0xffffffffU == vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__oldest_idx))) {
            vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__oldest_idx = 4U;
        }
    }
    if (vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__valid_array
        [5U]) {
        if (((0U == vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array
              [5U]) & (0xffffffffU == vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__oldest_idx))) {
            vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__oldest_idx = 5U;
        }
    }
    if (vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__valid_array
        [6U]) {
        vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__valid_cnt 
            = ((IData)(1U) + vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__valid_cnt);
        if (((0U == vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array
              [6U]) & (0xffffffffU == vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__oldest_idx))) {
            vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__oldest_idx = 6U;
        }
    }
    vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__state_q 
        = __Vdly__tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__state_q;
    vlSelf->tb_mem_stage__DOT__dut__DOT__backing_wdata = 0U;
    vlSelf->tb_mem_stage__DOT__dut__DOT__backing_size = 2U;
    vlSelf->tb_mem_stage__DOT__dut__DOT__backing_req_we = 0U;
    if ((1U != (IData)(vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__state))) {
        if ((2U == (IData)(vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__state))) {
            vlSelf->tb_mem_stage__DOT__dut__DOT__backing_wdata 
                = vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__wdata_q;
            vlSelf->tb_mem_stage__DOT__dut__DOT__backing_size 
                = vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__size_q;
            vlSelf->tb_mem_stage__DOT__dut__DOT__backing_req_we = 1U;
        }
    }
    vlSelf->tb_mem_stage__DOT__dut__DOT__backing_addr = 0U;
    vlSelf->tb_mem_stage__DOT__dut__DOT__backing_req_valid = 0U;
    if ((1U == (IData)(vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__state))) {
        vlSelf->tb_mem_stage__DOT__dut__DOT__backing_addr 
            = ((0xfffffff0U & vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__addr_q) 
               + VL_SHIFTL_III(32,32,32, (IData)(vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__refill_word), 2U));
        vlSelf->tb_mem_stage__DOT__dut__DOT__backing_req_valid = 1U;
    } else if ((2U == (IData)(vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__state))) {
        vlSelf->tb_mem_stage__DOT__dut__DOT__backing_addr 
            = vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__addr_q;
        vlSelf->tb_mem_stage__DOT__dut__DOT__backing_req_valid = 1U;
    }
    vlSelf->tb_mem_stage__DOT__dut__DOT__backing_memory__DOT__active 
        = __Vdly__tb_mem_stage__DOT__dut__DOT__backing_memory__DOT__active;
    vlSelf->tb_mem_stage__DOT__dut__DOT__backing_memory__DOT__count 
        = __Vdly__tb_mem_stage__DOT__dut__DOT__backing_memory__DOT__count;
    vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__match_idx = 0xffffffffU;
    if (vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__valid_array
        [0U]) {
        if (((vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__vpn_array
              [0U] == vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__saved_vpn) 
             & (0xffffffffU == vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__match_idx))) {
            vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__match_idx = 0U;
        }
    }
    if (vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__valid_array
        [1U]) {
        if (((vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__vpn_array
              [1U] == vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__saved_vpn) 
             & (0xffffffffU == vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__match_idx))) {
            vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__match_idx = 1U;
        }
    }
    if (vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__valid_array
        [2U]) {
        if (((vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__vpn_array
              [2U] == vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__saved_vpn) 
             & (0xffffffffU == vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__match_idx))) {
            vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__match_idx = 2U;
        }
    }
    if (vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__valid_array
        [3U]) {
        if (((vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__vpn_array
              [3U] == vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__saved_vpn) 
             & (0xffffffffU == vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__match_idx))) {
            vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__match_idx = 3U;
        }
    }
    if (vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__valid_array
        [4U]) {
        if (((vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__vpn_array
              [4U] == vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__saved_vpn) 
             & (0xffffffffU == vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__match_idx))) {
            vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__match_idx = 4U;
        }
    }
    if (vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__valid_array
        [5U]) {
        if (((vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__vpn_array
              [5U] == vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__saved_vpn) 
             & (0xffffffffU == vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__match_idx))) {
            vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__match_idx = 5U;
        }
    }
    if (vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__valid_array
        [6U]) {
        if (((vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__vpn_array
              [6U] == vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__saved_vpn) 
             & (0xffffffffU == vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__match_idx))) {
            vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__match_idx = 6U;
        }
    }
    if (vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__valid_array
        [7U]) {
        vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__valid_cnt 
            = ((IData)(1U) + vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__valid_cnt);
        if (((0U == vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array
              [7U]) & (0xffffffffU == vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__oldest_idx))) {
            vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__oldest_idx = 7U;
        }
        if (((vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__vpn_array
              [7U] == vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__saved_vpn) 
             & (0xffffffffU == vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__match_idx))) {
            vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__match_idx = 7U;
        }
    }
    if ((1U & (~ VL_ONEHOT0_I((((1U == (IData)(vlSelf->tb_mem_stage__DOT__dut__DOT__backing_memory__DOT__size_q)) 
                                << 1U) | (0U == (IData)(vlSelf->tb_mem_stage__DOT__dut__DOT__backing_memory__DOT__size_q))))))) {
        if (VL_UNLIKELY(vlSymsp->_vm_contextp__->assertOn())) {
            VL_WRITEF("[%0t] %%Error: dmem.sv:43: Assertion failed in %Ntb_mem_stage.dut.backing_memory.dmem_inst: synthesis parallel_case, but multiple matches found\n",
                      64,VL_TIME_UNITED_Q(1000),-9,
                      vlSymsp->name());
            VL_STOP_MT("rtl/dmem.sv", 43, "");
        }
    }
    vlSelf->tb_mem_stage__DOT__dut__DOT__backing_ready 
        = ((IData)(vlSelf->tb_mem_stage__DOT__dut__DOT__backing_req_valid) 
           & ((IData)(vlSelf->tb_mem_stage__DOT__dut__DOT__backing_memory__DOT__active) 
              & (0U == vlSelf->tb_mem_stage__DOT__dut__DOT__backing_memory__DOT__count)));
    if (__Vdlyvset__tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_inst__DOT__ppn_table__v0) {
        vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_inst__DOT__ppn_table[__Vdlyvdim0__tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_inst__DOT__ppn_table__v0] 
            = __Vdlyvval__tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_inst__DOT__ppn_table__v0;
    }
    if (__Vdlyvset__tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_inst__DOT__vpn_table__v0) {
        vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_inst__DOT__ppn_table[__Vdlyvdim0__tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_inst__DOT__ppn_table__v1] 
            = __Vdlyvval__tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_inst__DOT__ppn_table__v1;
        vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_inst__DOT__vpn_table[__Vdlyvdim0__tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_inst__DOT__vpn_table__v0] 
            = __Vdlyvval__tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_inst__DOT__vpn_table__v0;
        vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_inst__DOT__valid_table[__Vdlyvdim0__tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_inst__DOT__valid_table__v0] = 1U;
    }
    if (__Vdlyvset__tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_inst__DOT__valid_table__v1) {
        vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_inst__DOT__valid_table[__Vdlyvdim0__tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_inst__DOT__valid_table__v1] = 0U;
    }
    if (__Vdlyvset__tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_inst__DOT__vpn_table__v1) {
        vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_inst__DOT__ppn_table[0U] = 0U;
        vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_inst__DOT__ppn_table[1U] = 0U;
        vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_inst__DOT__ppn_table[2U] = 0U;
        vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_inst__DOT__ppn_table[3U] = 0U;
        vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_inst__DOT__ppn_table[4U] = 0U;
        vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_inst__DOT__ppn_table[5U] = 0U;
        vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_inst__DOT__ppn_table[6U] = 0U;
        vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_inst__DOT__ppn_table[7U] = 0U;
        vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_inst__DOT__vpn_table[0U] = 0U;
        vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_inst__DOT__vpn_table[1U] = 0U;
        vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_inst__DOT__vpn_table[2U] = 0U;
        vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_inst__DOT__vpn_table[3U] = 0U;
        vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_inst__DOT__vpn_table[4U] = 0U;
        vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_inst__DOT__vpn_table[5U] = 0U;
        vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_inst__DOT__vpn_table[6U] = 0U;
        vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_inst__DOT__vpn_table[7U] = 0U;
        vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_inst__DOT__valid_table[0U] = 0U;
        vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_inst__DOT__valid_table[1U] = 0U;
        vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_inst__DOT__valid_table[2U] = 0U;
        vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_inst__DOT__valid_table[3U] = 0U;
        vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_inst__DOT__valid_table[4U] = 0U;
        vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_inst__DOT__valid_table[5U] = 0U;
        vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_inst__DOT__valid_table[6U] = 0U;
        vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_inst__DOT__valid_table[7U] = 0U;
    }
    vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_inst__DOT__map_free_idx = 0xffffffffU;
    if ((1U & (~ vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_inst__DOT__valid_table
               [0U]))) {
        if ((0xffffffffU == vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_inst__DOT__map_free_idx)) {
            vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_inst__DOT__map_free_idx = 0U;
        }
    }
    if ((1U & (~ vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_inst__DOT__valid_table
               [1U]))) {
        if ((0xffffffffU == vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_inst__DOT__map_free_idx)) {
            vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_inst__DOT__map_free_idx = 1U;
        }
    }
    if ((1U & (~ vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_inst__DOT__valid_table
               [2U]))) {
        if ((0xffffffffU == vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_inst__DOT__map_free_idx)) {
            vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_inst__DOT__map_free_idx = 2U;
        }
    }
    if ((1U & (~ vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_inst__DOT__valid_table
               [3U]))) {
        if ((0xffffffffU == vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_inst__DOT__map_free_idx)) {
            vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_inst__DOT__map_free_idx = 3U;
        }
    }
    if ((1U & (~ vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_inst__DOT__valid_table
               [4U]))) {
        if ((0xffffffffU == vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_inst__DOT__map_free_idx)) {
            vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_inst__DOT__map_free_idx = 4U;
        }
    }
    if ((1U & (~ vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_inst__DOT__valid_table
               [5U]))) {
        if ((0xffffffffU == vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_inst__DOT__map_free_idx)) {
            vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_inst__DOT__map_free_idx = 5U;
        }
    }
    if ((1U & (~ vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_inst__DOT__valid_table
               [6U]))) {
        if ((0xffffffffU == vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_inst__DOT__map_free_idx)) {
            vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_inst__DOT__map_free_idx = 6U;
        }
    }
    vlSelf->tb_mem_stage__DOT__dut__DOT__pt_full = 1U;
    if ((1U & (~ vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_inst__DOT__valid_table
               [0U]))) {
        vlSelf->tb_mem_stage__DOT__dut__DOT__pt_full = 0U;
    }
    if ((1U & (~ vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_inst__DOT__valid_table
               [1U]))) {
        vlSelf->tb_mem_stage__DOT__dut__DOT__pt_full = 0U;
    }
    if ((1U & (~ vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_inst__DOT__valid_table
               [2U]))) {
        vlSelf->tb_mem_stage__DOT__dut__DOT__pt_full = 0U;
    }
    if ((1U & (~ vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_inst__DOT__valid_table
               [3U]))) {
        vlSelf->tb_mem_stage__DOT__dut__DOT__pt_full = 0U;
    }
    if ((1U & (~ vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_inst__DOT__valid_table
               [4U]))) {
        vlSelf->tb_mem_stage__DOT__dut__DOT__pt_full = 0U;
    }
    if ((1U & (~ vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_inst__DOT__valid_table
               [5U]))) {
        vlSelf->tb_mem_stage__DOT__dut__DOT__pt_full = 0U;
    }
    if ((1U & (~ vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_inst__DOT__valid_table
               [6U]))) {
        vlSelf->tb_mem_stage__DOT__dut__DOT__pt_full = 0U;
    }
    if ((1U & (~ vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_inst__DOT__valid_table
               [7U]))) {
        if ((0xffffffffU == vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_inst__DOT__map_free_idx)) {
            vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_inst__DOT__map_free_idx = 7U;
        }
        vlSelf->tb_mem_stage__DOT__dut__DOT__pt_full = 0U;
    }
    vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_refill_en 
        = (((1U == (IData)(vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__state_q)) 
            & (IData)(vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_done)) 
           & (IData)(vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_valid));
}
