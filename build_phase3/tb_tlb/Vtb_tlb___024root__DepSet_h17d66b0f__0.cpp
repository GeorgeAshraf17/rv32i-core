// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_tlb.h for the primary calling header

#include "Vtb_tlb__pch.h"
#include "Vtb_tlb__Syms.h"
#include "Vtb_tlb___024root.h"

VL_INLINE_OPT VlCoroutine Vtb_tlb___024root___eval_initial__TOP__Vtiming__0(Vtb_tlb___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_tlb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_tlb___024root___eval_initial__TOP__Vtiming__0\n"); );
    // Init
    IData/*19:0*/ __Vtask_tb_tlb__DOT__expect_miss__0__v;
    __Vtask_tb_tlb__DOT__expect_miss__0__v = 0;
    std::string __Vtask_tb_tlb__DOT__expect_miss__0__tag;
    CData/*0:0*/ __Vtask_tb_tlb__DOT__check__1__cond;
    __Vtask_tb_tlb__DOT__check__1__cond = 0;
    std::string __Vtask_tb_tlb__DOT__check__1__msg;
    CData/*0:0*/ __Vtask_tb_tlb__DOT__check__2__cond;
    __Vtask_tb_tlb__DOT__check__2__cond = 0;
    std::string __Vtask_tb_tlb__DOT__check__2__msg;
    IData/*19:0*/ __Vtask_tb_tlb__DOT__refill__3__v;
    __Vtask_tb_tlb__DOT__refill__3__v = 0;
    IData/*19:0*/ __Vtask_tb_tlb__DOT__refill__3__p;
    __Vtask_tb_tlb__DOT__refill__3__p = 0;
    CData/*0:0*/ __Vtask_tb_tlb__DOT__cycle__4__rf;
    __Vtask_tb_tlb__DOT__cycle__4__rf = 0;
    IData/*19:0*/ __Vtask_tb_tlb__DOT__cycle__4__rv;
    __Vtask_tb_tlb__DOT__cycle__4__rv = 0;
    IData/*19:0*/ __Vtask_tb_tlb__DOT__cycle__4__rp;
    __Vtask_tb_tlb__DOT__cycle__4__rp = 0;
    CData/*0:0*/ __Vtask_tb_tlb__DOT__cycle__4__iv;
    __Vtask_tb_tlb__DOT__cycle__4__iv = 0;
    IData/*19:0*/ __Vtask_tb_tlb__DOT__cycle__4__ivpn;
    __Vtask_tb_tlb__DOT__cycle__4__ivpn = 0;
    CData/*0:0*/ __Vtask_tb_tlb__DOT__cycle__4__fl;
    __Vtask_tb_tlb__DOT__cycle__4__fl = 0;
    IData/*19:0*/ __Vtask_tb_tlb__DOT__expect_hit__5__v;
    __Vtask_tb_tlb__DOT__expect_hit__5__v = 0;
    IData/*19:0*/ __Vtask_tb_tlb__DOT__expect_hit__5__p;
    __Vtask_tb_tlb__DOT__expect_hit__5__p = 0;
    std::string __Vtask_tb_tlb__DOT__expect_hit__5__tag;
    CData/*0:0*/ __Vtask_tb_tlb__DOT__check__6__cond;
    __Vtask_tb_tlb__DOT__check__6__cond = 0;
    std::string __Vtask_tb_tlb__DOT__check__6__msg;
    CData/*0:0*/ __Vtask_tb_tlb__DOT__check__7__cond;
    __Vtask_tb_tlb__DOT__check__7__cond = 0;
    std::string __Vtask_tb_tlb__DOT__check__7__msg;
    IData/*19:0*/ __Vtask_tb_tlb__DOT__expect_miss__8__v;
    __Vtask_tb_tlb__DOT__expect_miss__8__v = 0;
    std::string __Vtask_tb_tlb__DOT__expect_miss__8__tag;
    CData/*0:0*/ __Vtask_tb_tlb__DOT__check__9__cond;
    __Vtask_tb_tlb__DOT__check__9__cond = 0;
    std::string __Vtask_tb_tlb__DOT__check__9__msg;
    CData/*0:0*/ __Vtask_tb_tlb__DOT__check__10__cond;
    __Vtask_tb_tlb__DOT__check__10__cond = 0;
    std::string __Vtask_tb_tlb__DOT__check__10__msg;
    CData/*0:0*/ __Vtask_tb_tlb__DOT__check__11__cond;
    __Vtask_tb_tlb__DOT__check__11__cond = 0;
    std::string __Vtask_tb_tlb__DOT__check__11__msg;
    CData/*0:0*/ __Vtask_tb_tlb__DOT__cycle__13__rf;
    __Vtask_tb_tlb__DOT__cycle__13__rf = 0;
    IData/*19:0*/ __Vtask_tb_tlb__DOT__cycle__13__rv;
    __Vtask_tb_tlb__DOT__cycle__13__rv = 0;
    IData/*19:0*/ __Vtask_tb_tlb__DOT__cycle__13__rp;
    __Vtask_tb_tlb__DOT__cycle__13__rp = 0;
    CData/*0:0*/ __Vtask_tb_tlb__DOT__cycle__13__iv;
    __Vtask_tb_tlb__DOT__cycle__13__iv = 0;
    IData/*19:0*/ __Vtask_tb_tlb__DOT__cycle__13__ivpn;
    __Vtask_tb_tlb__DOT__cycle__13__ivpn = 0;
    CData/*0:0*/ __Vtask_tb_tlb__DOT__cycle__13__fl;
    __Vtask_tb_tlb__DOT__cycle__13__fl = 0;
    IData/*19:0*/ __Vtask_tb_tlb__DOT__refill__14__v;
    __Vtask_tb_tlb__DOT__refill__14__v = 0;
    IData/*19:0*/ __Vtask_tb_tlb__DOT__refill__14__p;
    __Vtask_tb_tlb__DOT__refill__14__p = 0;
    CData/*0:0*/ __Vtask_tb_tlb__DOT__cycle__15__rf;
    __Vtask_tb_tlb__DOT__cycle__15__rf = 0;
    IData/*19:0*/ __Vtask_tb_tlb__DOT__cycle__15__rv;
    __Vtask_tb_tlb__DOT__cycle__15__rv = 0;
    IData/*19:0*/ __Vtask_tb_tlb__DOT__cycle__15__rp;
    __Vtask_tb_tlb__DOT__cycle__15__rp = 0;
    CData/*0:0*/ __Vtask_tb_tlb__DOT__cycle__15__iv;
    __Vtask_tb_tlb__DOT__cycle__15__iv = 0;
    IData/*19:0*/ __Vtask_tb_tlb__DOT__cycle__15__ivpn;
    __Vtask_tb_tlb__DOT__cycle__15__ivpn = 0;
    CData/*0:0*/ __Vtask_tb_tlb__DOT__cycle__15__fl;
    __Vtask_tb_tlb__DOT__cycle__15__fl = 0;
    IData/*19:0*/ __Vtask_tb_tlb__DOT__expect_hit__16__v;
    __Vtask_tb_tlb__DOT__expect_hit__16__v = 0;
    IData/*19:0*/ __Vtask_tb_tlb__DOT__expect_hit__16__p;
    __Vtask_tb_tlb__DOT__expect_hit__16__p = 0;
    std::string __Vtask_tb_tlb__DOT__expect_hit__16__tag;
    CData/*0:0*/ __Vtask_tb_tlb__DOT__check__17__cond;
    __Vtask_tb_tlb__DOT__check__17__cond = 0;
    std::string __Vtask_tb_tlb__DOT__check__17__msg;
    CData/*0:0*/ __Vtask_tb_tlb__DOT__check__18__cond;
    __Vtask_tb_tlb__DOT__check__18__cond = 0;
    std::string __Vtask_tb_tlb__DOT__check__18__msg;
    IData/*19:0*/ __Vtask_tb_tlb__DOT__expect_miss__19__v;
    __Vtask_tb_tlb__DOT__expect_miss__19__v = 0;
    std::string __Vtask_tb_tlb__DOT__expect_miss__19__tag;
    CData/*0:0*/ __Vtask_tb_tlb__DOT__check__20__cond;
    __Vtask_tb_tlb__DOT__check__20__cond = 0;
    std::string __Vtask_tb_tlb__DOT__check__20__msg;
    CData/*0:0*/ __Vtask_tb_tlb__DOT__check__21__cond;
    __Vtask_tb_tlb__DOT__check__21__cond = 0;
    std::string __Vtask_tb_tlb__DOT__check__21__msg;
    CData/*0:0*/ __Vtask_tb_tlb__DOT__cycle__23__rf;
    __Vtask_tb_tlb__DOT__cycle__23__rf = 0;
    IData/*19:0*/ __Vtask_tb_tlb__DOT__cycle__23__rv;
    __Vtask_tb_tlb__DOT__cycle__23__rv = 0;
    IData/*19:0*/ __Vtask_tb_tlb__DOT__cycle__23__rp;
    __Vtask_tb_tlb__DOT__cycle__23__rp = 0;
    CData/*0:0*/ __Vtask_tb_tlb__DOT__cycle__23__iv;
    __Vtask_tb_tlb__DOT__cycle__23__iv = 0;
    IData/*19:0*/ __Vtask_tb_tlb__DOT__cycle__23__ivpn;
    __Vtask_tb_tlb__DOT__cycle__23__ivpn = 0;
    CData/*0:0*/ __Vtask_tb_tlb__DOT__cycle__23__fl;
    __Vtask_tb_tlb__DOT__cycle__23__fl = 0;
    IData/*19:0*/ __Vtask_tb_tlb__DOT__refill__24__v;
    __Vtask_tb_tlb__DOT__refill__24__v = 0;
    IData/*19:0*/ __Vtask_tb_tlb__DOT__refill__24__p;
    __Vtask_tb_tlb__DOT__refill__24__p = 0;
    CData/*0:0*/ __Vtask_tb_tlb__DOT__cycle__25__rf;
    __Vtask_tb_tlb__DOT__cycle__25__rf = 0;
    IData/*19:0*/ __Vtask_tb_tlb__DOT__cycle__25__rv;
    __Vtask_tb_tlb__DOT__cycle__25__rv = 0;
    IData/*19:0*/ __Vtask_tb_tlb__DOT__cycle__25__rp;
    __Vtask_tb_tlb__DOT__cycle__25__rp = 0;
    CData/*0:0*/ __Vtask_tb_tlb__DOT__cycle__25__iv;
    __Vtask_tb_tlb__DOT__cycle__25__iv = 0;
    IData/*19:0*/ __Vtask_tb_tlb__DOT__cycle__25__ivpn;
    __Vtask_tb_tlb__DOT__cycle__25__ivpn = 0;
    CData/*0:0*/ __Vtask_tb_tlb__DOT__cycle__25__fl;
    __Vtask_tb_tlb__DOT__cycle__25__fl = 0;
    IData/*19:0*/ __Vtask_tb_tlb__DOT__refill__26__v;
    __Vtask_tb_tlb__DOT__refill__26__v = 0;
    IData/*19:0*/ __Vtask_tb_tlb__DOT__refill__26__p;
    __Vtask_tb_tlb__DOT__refill__26__p = 0;
    CData/*0:0*/ __Vtask_tb_tlb__DOT__cycle__27__rf;
    __Vtask_tb_tlb__DOT__cycle__27__rf = 0;
    IData/*19:0*/ __Vtask_tb_tlb__DOT__cycle__27__rv;
    __Vtask_tb_tlb__DOT__cycle__27__rv = 0;
    IData/*19:0*/ __Vtask_tb_tlb__DOT__cycle__27__rp;
    __Vtask_tb_tlb__DOT__cycle__27__rp = 0;
    CData/*0:0*/ __Vtask_tb_tlb__DOT__cycle__27__iv;
    __Vtask_tb_tlb__DOT__cycle__27__iv = 0;
    IData/*19:0*/ __Vtask_tb_tlb__DOT__cycle__27__ivpn;
    __Vtask_tb_tlb__DOT__cycle__27__ivpn = 0;
    CData/*0:0*/ __Vtask_tb_tlb__DOT__cycle__27__fl;
    __Vtask_tb_tlb__DOT__cycle__27__fl = 0;
    IData/*19:0*/ __Vtask_tb_tlb__DOT__refill__28__v;
    __Vtask_tb_tlb__DOT__refill__28__v = 0;
    IData/*19:0*/ __Vtask_tb_tlb__DOT__refill__28__p;
    __Vtask_tb_tlb__DOT__refill__28__p = 0;
    CData/*0:0*/ __Vtask_tb_tlb__DOT__cycle__29__rf;
    __Vtask_tb_tlb__DOT__cycle__29__rf = 0;
    IData/*19:0*/ __Vtask_tb_tlb__DOT__cycle__29__rv;
    __Vtask_tb_tlb__DOT__cycle__29__rv = 0;
    IData/*19:0*/ __Vtask_tb_tlb__DOT__cycle__29__rp;
    __Vtask_tb_tlb__DOT__cycle__29__rp = 0;
    CData/*0:0*/ __Vtask_tb_tlb__DOT__cycle__29__iv;
    __Vtask_tb_tlb__DOT__cycle__29__iv = 0;
    IData/*19:0*/ __Vtask_tb_tlb__DOT__cycle__29__ivpn;
    __Vtask_tb_tlb__DOT__cycle__29__ivpn = 0;
    CData/*0:0*/ __Vtask_tb_tlb__DOT__cycle__29__fl;
    __Vtask_tb_tlb__DOT__cycle__29__fl = 0;
    IData/*19:0*/ __Vtask_tb_tlb__DOT__expect_hit__30__v;
    __Vtask_tb_tlb__DOT__expect_hit__30__v = 0;
    IData/*19:0*/ __Vtask_tb_tlb__DOT__expect_hit__30__p;
    __Vtask_tb_tlb__DOT__expect_hit__30__p = 0;
    std::string __Vtask_tb_tlb__DOT__expect_hit__30__tag;
    CData/*0:0*/ __Vtask_tb_tlb__DOT__check__31__cond;
    __Vtask_tb_tlb__DOT__check__31__cond = 0;
    std::string __Vtask_tb_tlb__DOT__check__31__msg;
    CData/*0:0*/ __Vtask_tb_tlb__DOT__check__32__cond;
    __Vtask_tb_tlb__DOT__check__32__cond = 0;
    std::string __Vtask_tb_tlb__DOT__check__32__msg;
    IData/*19:0*/ __Vtask_tb_tlb__DOT__refill__33__v;
    __Vtask_tb_tlb__DOT__refill__33__v = 0;
    IData/*19:0*/ __Vtask_tb_tlb__DOT__refill__33__p;
    __Vtask_tb_tlb__DOT__refill__33__p = 0;
    CData/*0:0*/ __Vtask_tb_tlb__DOT__cycle__34__rf;
    __Vtask_tb_tlb__DOT__cycle__34__rf = 0;
    IData/*19:0*/ __Vtask_tb_tlb__DOT__cycle__34__rv;
    __Vtask_tb_tlb__DOT__cycle__34__rv = 0;
    IData/*19:0*/ __Vtask_tb_tlb__DOT__cycle__34__rp;
    __Vtask_tb_tlb__DOT__cycle__34__rp = 0;
    CData/*0:0*/ __Vtask_tb_tlb__DOT__cycle__34__iv;
    __Vtask_tb_tlb__DOT__cycle__34__iv = 0;
    IData/*19:0*/ __Vtask_tb_tlb__DOT__cycle__34__ivpn;
    __Vtask_tb_tlb__DOT__cycle__34__ivpn = 0;
    CData/*0:0*/ __Vtask_tb_tlb__DOT__cycle__34__fl;
    __Vtask_tb_tlb__DOT__cycle__34__fl = 0;
    IData/*19:0*/ __Vtask_tb_tlb__DOT__expect_hit__35__v;
    __Vtask_tb_tlb__DOT__expect_hit__35__v = 0;
    IData/*19:0*/ __Vtask_tb_tlb__DOT__expect_hit__35__p;
    __Vtask_tb_tlb__DOT__expect_hit__35__p = 0;
    std::string __Vtask_tb_tlb__DOT__expect_hit__35__tag;
    CData/*0:0*/ __Vtask_tb_tlb__DOT__check__36__cond;
    __Vtask_tb_tlb__DOT__check__36__cond = 0;
    std::string __Vtask_tb_tlb__DOT__check__36__msg;
    CData/*0:0*/ __Vtask_tb_tlb__DOT__check__37__cond;
    __Vtask_tb_tlb__DOT__check__37__cond = 0;
    std::string __Vtask_tb_tlb__DOT__check__37__msg;
    IData/*19:0*/ __Vtask_tb_tlb__DOT__refill__38__v;
    __Vtask_tb_tlb__DOT__refill__38__v = 0;
    IData/*19:0*/ __Vtask_tb_tlb__DOT__refill__38__p;
    __Vtask_tb_tlb__DOT__refill__38__p = 0;
    CData/*0:0*/ __Vtask_tb_tlb__DOT__cycle__39__rf;
    __Vtask_tb_tlb__DOT__cycle__39__rf = 0;
    IData/*19:0*/ __Vtask_tb_tlb__DOT__cycle__39__rv;
    __Vtask_tb_tlb__DOT__cycle__39__rv = 0;
    IData/*19:0*/ __Vtask_tb_tlb__DOT__cycle__39__rp;
    __Vtask_tb_tlb__DOT__cycle__39__rp = 0;
    CData/*0:0*/ __Vtask_tb_tlb__DOT__cycle__39__iv;
    __Vtask_tb_tlb__DOT__cycle__39__iv = 0;
    IData/*19:0*/ __Vtask_tb_tlb__DOT__cycle__39__ivpn;
    __Vtask_tb_tlb__DOT__cycle__39__ivpn = 0;
    CData/*0:0*/ __Vtask_tb_tlb__DOT__cycle__39__fl;
    __Vtask_tb_tlb__DOT__cycle__39__fl = 0;
    IData/*19:0*/ __Vtask_tb_tlb__DOT__expect_miss__40__v;
    __Vtask_tb_tlb__DOT__expect_miss__40__v = 0;
    std::string __Vtask_tb_tlb__DOT__expect_miss__40__tag;
    CData/*0:0*/ __Vtask_tb_tlb__DOT__check__41__cond;
    __Vtask_tb_tlb__DOT__check__41__cond = 0;
    std::string __Vtask_tb_tlb__DOT__check__41__msg;
    CData/*0:0*/ __Vtask_tb_tlb__DOT__check__42__cond;
    __Vtask_tb_tlb__DOT__check__42__cond = 0;
    std::string __Vtask_tb_tlb__DOT__check__42__msg;
    IData/*19:0*/ __Vtask_tb_tlb__DOT__expect_hit__43__v;
    __Vtask_tb_tlb__DOT__expect_hit__43__v = 0;
    IData/*19:0*/ __Vtask_tb_tlb__DOT__expect_hit__43__p;
    __Vtask_tb_tlb__DOT__expect_hit__43__p = 0;
    std::string __Vtask_tb_tlb__DOT__expect_hit__43__tag;
    CData/*0:0*/ __Vtask_tb_tlb__DOT__check__44__cond;
    __Vtask_tb_tlb__DOT__check__44__cond = 0;
    std::string __Vtask_tb_tlb__DOT__check__44__msg;
    CData/*0:0*/ __Vtask_tb_tlb__DOT__check__45__cond;
    __Vtask_tb_tlb__DOT__check__45__cond = 0;
    std::string __Vtask_tb_tlb__DOT__check__45__msg;
    IData/*19:0*/ __Vtask_tb_tlb__DOT__refill__46__v;
    __Vtask_tb_tlb__DOT__refill__46__v = 0;
    IData/*19:0*/ __Vtask_tb_tlb__DOT__refill__46__p;
    __Vtask_tb_tlb__DOT__refill__46__p = 0;
    CData/*0:0*/ __Vtask_tb_tlb__DOT__cycle__47__rf;
    __Vtask_tb_tlb__DOT__cycle__47__rf = 0;
    IData/*19:0*/ __Vtask_tb_tlb__DOT__cycle__47__rv;
    __Vtask_tb_tlb__DOT__cycle__47__rv = 0;
    IData/*19:0*/ __Vtask_tb_tlb__DOT__cycle__47__rp;
    __Vtask_tb_tlb__DOT__cycle__47__rp = 0;
    CData/*0:0*/ __Vtask_tb_tlb__DOT__cycle__47__iv;
    __Vtask_tb_tlb__DOT__cycle__47__iv = 0;
    IData/*19:0*/ __Vtask_tb_tlb__DOT__cycle__47__ivpn;
    __Vtask_tb_tlb__DOT__cycle__47__ivpn = 0;
    CData/*0:0*/ __Vtask_tb_tlb__DOT__cycle__47__fl;
    __Vtask_tb_tlb__DOT__cycle__47__fl = 0;
    IData/*19:0*/ __Vtask_tb_tlb__DOT__refill__48__v;
    __Vtask_tb_tlb__DOT__refill__48__v = 0;
    IData/*19:0*/ __Vtask_tb_tlb__DOT__refill__48__p;
    __Vtask_tb_tlb__DOT__refill__48__p = 0;
    CData/*0:0*/ __Vtask_tb_tlb__DOT__cycle__49__rf;
    __Vtask_tb_tlb__DOT__cycle__49__rf = 0;
    IData/*19:0*/ __Vtask_tb_tlb__DOT__cycle__49__rv;
    __Vtask_tb_tlb__DOT__cycle__49__rv = 0;
    IData/*19:0*/ __Vtask_tb_tlb__DOT__cycle__49__rp;
    __Vtask_tb_tlb__DOT__cycle__49__rp = 0;
    CData/*0:0*/ __Vtask_tb_tlb__DOT__cycle__49__iv;
    __Vtask_tb_tlb__DOT__cycle__49__iv = 0;
    IData/*19:0*/ __Vtask_tb_tlb__DOT__cycle__49__ivpn;
    __Vtask_tb_tlb__DOT__cycle__49__ivpn = 0;
    CData/*0:0*/ __Vtask_tb_tlb__DOT__cycle__49__fl;
    __Vtask_tb_tlb__DOT__cycle__49__fl = 0;
    IData/*19:0*/ __Vtask_tb_tlb__DOT__expect_miss__50__v;
    __Vtask_tb_tlb__DOT__expect_miss__50__v = 0;
    std::string __Vtask_tb_tlb__DOT__expect_miss__50__tag;
    CData/*0:0*/ __Vtask_tb_tlb__DOT__check__51__cond;
    __Vtask_tb_tlb__DOT__check__51__cond = 0;
    std::string __Vtask_tb_tlb__DOT__check__51__msg;
    CData/*0:0*/ __Vtask_tb_tlb__DOT__check__52__cond;
    __Vtask_tb_tlb__DOT__check__52__cond = 0;
    std::string __Vtask_tb_tlb__DOT__check__52__msg;
    IData/*19:0*/ __Vtask_tb_tlb__DOT__expect_miss__53__v;
    __Vtask_tb_tlb__DOT__expect_miss__53__v = 0;
    std::string __Vtask_tb_tlb__DOT__expect_miss__53__tag;
    CData/*0:0*/ __Vtask_tb_tlb__DOT__check__54__cond;
    __Vtask_tb_tlb__DOT__check__54__cond = 0;
    std::string __Vtask_tb_tlb__DOT__check__54__msg;
    CData/*0:0*/ __Vtask_tb_tlb__DOT__check__55__cond;
    __Vtask_tb_tlb__DOT__check__55__cond = 0;
    std::string __Vtask_tb_tlb__DOT__check__55__msg;
    IData/*19:0*/ __Vtask_tb_tlb__DOT__expect_hit__56__v;
    __Vtask_tb_tlb__DOT__expect_hit__56__v = 0;
    IData/*19:0*/ __Vtask_tb_tlb__DOT__expect_hit__56__p;
    __Vtask_tb_tlb__DOT__expect_hit__56__p = 0;
    std::string __Vtask_tb_tlb__DOT__expect_hit__56__tag;
    CData/*0:0*/ __Vtask_tb_tlb__DOT__check__57__cond;
    __Vtask_tb_tlb__DOT__check__57__cond = 0;
    std::string __Vtask_tb_tlb__DOT__check__57__msg;
    CData/*0:0*/ __Vtask_tb_tlb__DOT__check__58__cond;
    __Vtask_tb_tlb__DOT__check__58__cond = 0;
    std::string __Vtask_tb_tlb__DOT__check__58__msg;
    IData/*19:0*/ __Vtask_tb_tlb__DOT__expect_hit__59__v;
    __Vtask_tb_tlb__DOT__expect_hit__59__v = 0;
    IData/*19:0*/ __Vtask_tb_tlb__DOT__expect_hit__59__p;
    __Vtask_tb_tlb__DOT__expect_hit__59__p = 0;
    std::string __Vtask_tb_tlb__DOT__expect_hit__59__tag;
    CData/*0:0*/ __Vtask_tb_tlb__DOT__check__60__cond;
    __Vtask_tb_tlb__DOT__check__60__cond = 0;
    std::string __Vtask_tb_tlb__DOT__check__60__msg;
    CData/*0:0*/ __Vtask_tb_tlb__DOT__check__61__cond;
    __Vtask_tb_tlb__DOT__check__61__cond = 0;
    std::string __Vtask_tb_tlb__DOT__check__61__msg;
    IData/*19:0*/ __Vtask_tb_tlb__DOT__invalidate__62__v;
    __Vtask_tb_tlb__DOT__invalidate__62__v = 0;
    CData/*0:0*/ __Vtask_tb_tlb__DOT__cycle__63__rf;
    __Vtask_tb_tlb__DOT__cycle__63__rf = 0;
    IData/*19:0*/ __Vtask_tb_tlb__DOT__cycle__63__rv;
    __Vtask_tb_tlb__DOT__cycle__63__rv = 0;
    IData/*19:0*/ __Vtask_tb_tlb__DOT__cycle__63__rp;
    __Vtask_tb_tlb__DOT__cycle__63__rp = 0;
    CData/*0:0*/ __Vtask_tb_tlb__DOT__cycle__63__iv;
    __Vtask_tb_tlb__DOT__cycle__63__iv = 0;
    IData/*19:0*/ __Vtask_tb_tlb__DOT__cycle__63__ivpn;
    __Vtask_tb_tlb__DOT__cycle__63__ivpn = 0;
    CData/*0:0*/ __Vtask_tb_tlb__DOT__cycle__63__fl;
    __Vtask_tb_tlb__DOT__cycle__63__fl = 0;
    IData/*19:0*/ __Vtask_tb_tlb__DOT__expect_miss__64__v;
    __Vtask_tb_tlb__DOT__expect_miss__64__v = 0;
    std::string __Vtask_tb_tlb__DOT__expect_miss__64__tag;
    CData/*0:0*/ __Vtask_tb_tlb__DOT__check__65__cond;
    __Vtask_tb_tlb__DOT__check__65__cond = 0;
    std::string __Vtask_tb_tlb__DOT__check__65__msg;
    CData/*0:0*/ __Vtask_tb_tlb__DOT__check__66__cond;
    __Vtask_tb_tlb__DOT__check__66__cond = 0;
    std::string __Vtask_tb_tlb__DOT__check__66__msg;
    IData/*19:0*/ __Vtask_tb_tlb__DOT__expect_hit__67__v;
    __Vtask_tb_tlb__DOT__expect_hit__67__v = 0;
    IData/*19:0*/ __Vtask_tb_tlb__DOT__expect_hit__67__p;
    __Vtask_tb_tlb__DOT__expect_hit__67__p = 0;
    std::string __Vtask_tb_tlb__DOT__expect_hit__67__tag;
    CData/*0:0*/ __Vtask_tb_tlb__DOT__check__68__cond;
    __Vtask_tb_tlb__DOT__check__68__cond = 0;
    std::string __Vtask_tb_tlb__DOT__check__68__msg;
    CData/*0:0*/ __Vtask_tb_tlb__DOT__check__69__cond;
    __Vtask_tb_tlb__DOT__check__69__cond = 0;
    std::string __Vtask_tb_tlb__DOT__check__69__msg;
    IData/*19:0*/ __Vtask_tb_tlb__DOT__expect_hit__70__v;
    __Vtask_tb_tlb__DOT__expect_hit__70__v = 0;
    IData/*19:0*/ __Vtask_tb_tlb__DOT__expect_hit__70__p;
    __Vtask_tb_tlb__DOT__expect_hit__70__p = 0;
    std::string __Vtask_tb_tlb__DOT__expect_hit__70__tag;
    CData/*0:0*/ __Vtask_tb_tlb__DOT__check__71__cond;
    __Vtask_tb_tlb__DOT__check__71__cond = 0;
    std::string __Vtask_tb_tlb__DOT__check__71__msg;
    CData/*0:0*/ __Vtask_tb_tlb__DOT__check__72__cond;
    __Vtask_tb_tlb__DOT__check__72__cond = 0;
    std::string __Vtask_tb_tlb__DOT__check__72__msg;
    IData/*19:0*/ __Vtask_tb_tlb__DOT__invalidate__73__v;
    __Vtask_tb_tlb__DOT__invalidate__73__v = 0;
    CData/*0:0*/ __Vtask_tb_tlb__DOT__cycle__74__rf;
    __Vtask_tb_tlb__DOT__cycle__74__rf = 0;
    IData/*19:0*/ __Vtask_tb_tlb__DOT__cycle__74__rv;
    __Vtask_tb_tlb__DOT__cycle__74__rv = 0;
    IData/*19:0*/ __Vtask_tb_tlb__DOT__cycle__74__rp;
    __Vtask_tb_tlb__DOT__cycle__74__rp = 0;
    CData/*0:0*/ __Vtask_tb_tlb__DOT__cycle__74__iv;
    __Vtask_tb_tlb__DOT__cycle__74__iv = 0;
    IData/*19:0*/ __Vtask_tb_tlb__DOT__cycle__74__ivpn;
    __Vtask_tb_tlb__DOT__cycle__74__ivpn = 0;
    CData/*0:0*/ __Vtask_tb_tlb__DOT__cycle__74__fl;
    __Vtask_tb_tlb__DOT__cycle__74__fl = 0;
    IData/*19:0*/ __Vtask_tb_tlb__DOT__expect_hit__75__v;
    __Vtask_tb_tlb__DOT__expect_hit__75__v = 0;
    IData/*19:0*/ __Vtask_tb_tlb__DOT__expect_hit__75__p;
    __Vtask_tb_tlb__DOT__expect_hit__75__p = 0;
    std::string __Vtask_tb_tlb__DOT__expect_hit__75__tag;
    CData/*0:0*/ __Vtask_tb_tlb__DOT__check__76__cond;
    __Vtask_tb_tlb__DOT__check__76__cond = 0;
    std::string __Vtask_tb_tlb__DOT__check__76__msg;
    CData/*0:0*/ __Vtask_tb_tlb__DOT__check__77__cond;
    __Vtask_tb_tlb__DOT__check__77__cond = 0;
    std::string __Vtask_tb_tlb__DOT__check__77__msg;
    CData/*0:0*/ __Vtask_tb_tlb__DOT__cycle__79__rf;
    __Vtask_tb_tlb__DOT__cycle__79__rf = 0;
    IData/*19:0*/ __Vtask_tb_tlb__DOT__cycle__79__rv;
    __Vtask_tb_tlb__DOT__cycle__79__rv = 0;
    IData/*19:0*/ __Vtask_tb_tlb__DOT__cycle__79__rp;
    __Vtask_tb_tlb__DOT__cycle__79__rp = 0;
    CData/*0:0*/ __Vtask_tb_tlb__DOT__cycle__79__iv;
    __Vtask_tb_tlb__DOT__cycle__79__iv = 0;
    IData/*19:0*/ __Vtask_tb_tlb__DOT__cycle__79__ivpn;
    __Vtask_tb_tlb__DOT__cycle__79__ivpn = 0;
    CData/*0:0*/ __Vtask_tb_tlb__DOT__cycle__79__fl;
    __Vtask_tb_tlb__DOT__cycle__79__fl = 0;
    IData/*19:0*/ __Vtask_tb_tlb__DOT__refill__80__v;
    __Vtask_tb_tlb__DOT__refill__80__v = 0;
    IData/*19:0*/ __Vtask_tb_tlb__DOT__refill__80__p;
    __Vtask_tb_tlb__DOT__refill__80__p = 0;
    CData/*0:0*/ __Vtask_tb_tlb__DOT__cycle__81__rf;
    __Vtask_tb_tlb__DOT__cycle__81__rf = 0;
    IData/*19:0*/ __Vtask_tb_tlb__DOT__cycle__81__rv;
    __Vtask_tb_tlb__DOT__cycle__81__rv = 0;
    IData/*19:0*/ __Vtask_tb_tlb__DOT__cycle__81__rp;
    __Vtask_tb_tlb__DOT__cycle__81__rp = 0;
    CData/*0:0*/ __Vtask_tb_tlb__DOT__cycle__81__iv;
    __Vtask_tb_tlb__DOT__cycle__81__iv = 0;
    IData/*19:0*/ __Vtask_tb_tlb__DOT__cycle__81__ivpn;
    __Vtask_tb_tlb__DOT__cycle__81__ivpn = 0;
    CData/*0:0*/ __Vtask_tb_tlb__DOT__cycle__81__fl;
    __Vtask_tb_tlb__DOT__cycle__81__fl = 0;
    IData/*19:0*/ __Vtask_tb_tlb__DOT__invalidate__82__v;
    __Vtask_tb_tlb__DOT__invalidate__82__v = 0;
    CData/*0:0*/ __Vtask_tb_tlb__DOT__cycle__83__rf;
    __Vtask_tb_tlb__DOT__cycle__83__rf = 0;
    IData/*19:0*/ __Vtask_tb_tlb__DOT__cycle__83__rv;
    __Vtask_tb_tlb__DOT__cycle__83__rv = 0;
    IData/*19:0*/ __Vtask_tb_tlb__DOT__cycle__83__rp;
    __Vtask_tb_tlb__DOT__cycle__83__rp = 0;
    CData/*0:0*/ __Vtask_tb_tlb__DOT__cycle__83__iv;
    __Vtask_tb_tlb__DOT__cycle__83__iv = 0;
    IData/*19:0*/ __Vtask_tb_tlb__DOT__cycle__83__ivpn;
    __Vtask_tb_tlb__DOT__cycle__83__ivpn = 0;
    CData/*0:0*/ __Vtask_tb_tlb__DOT__cycle__83__fl;
    __Vtask_tb_tlb__DOT__cycle__83__fl = 0;
    IData/*19:0*/ __Vtask_tb_tlb__DOT__refill__84__v;
    __Vtask_tb_tlb__DOT__refill__84__v = 0;
    IData/*19:0*/ __Vtask_tb_tlb__DOT__refill__84__p;
    __Vtask_tb_tlb__DOT__refill__84__p = 0;
    CData/*0:0*/ __Vtask_tb_tlb__DOT__cycle__85__rf;
    __Vtask_tb_tlb__DOT__cycle__85__rf = 0;
    IData/*19:0*/ __Vtask_tb_tlb__DOT__cycle__85__rv;
    __Vtask_tb_tlb__DOT__cycle__85__rv = 0;
    IData/*19:0*/ __Vtask_tb_tlb__DOT__cycle__85__rp;
    __Vtask_tb_tlb__DOT__cycle__85__rp = 0;
    CData/*0:0*/ __Vtask_tb_tlb__DOT__cycle__85__iv;
    __Vtask_tb_tlb__DOT__cycle__85__iv = 0;
    IData/*19:0*/ __Vtask_tb_tlb__DOT__cycle__85__ivpn;
    __Vtask_tb_tlb__DOT__cycle__85__ivpn = 0;
    CData/*0:0*/ __Vtask_tb_tlb__DOT__cycle__85__fl;
    __Vtask_tb_tlb__DOT__cycle__85__fl = 0;
    IData/*19:0*/ __Vtask_tb_tlb__DOT__expect_hit__86__v;
    __Vtask_tb_tlb__DOT__expect_hit__86__v = 0;
    IData/*19:0*/ __Vtask_tb_tlb__DOT__expect_hit__86__p;
    __Vtask_tb_tlb__DOT__expect_hit__86__p = 0;
    std::string __Vtask_tb_tlb__DOT__expect_hit__86__tag;
    CData/*0:0*/ __Vtask_tb_tlb__DOT__check__87__cond;
    __Vtask_tb_tlb__DOT__check__87__cond = 0;
    std::string __Vtask_tb_tlb__DOT__check__87__msg;
    CData/*0:0*/ __Vtask_tb_tlb__DOT__check__88__cond;
    __Vtask_tb_tlb__DOT__check__88__cond = 0;
    std::string __Vtask_tb_tlb__DOT__check__88__msg;
    IData/*19:0*/ __Vtask_tb_tlb__DOT__expect_hit__89__v;
    __Vtask_tb_tlb__DOT__expect_hit__89__v = 0;
    IData/*19:0*/ __Vtask_tb_tlb__DOT__expect_hit__89__p;
    __Vtask_tb_tlb__DOT__expect_hit__89__p = 0;
    std::string __Vtask_tb_tlb__DOT__expect_hit__89__tag;
    CData/*0:0*/ __Vtask_tb_tlb__DOT__check__90__cond;
    __Vtask_tb_tlb__DOT__check__90__cond = 0;
    std::string __Vtask_tb_tlb__DOT__check__90__msg;
    CData/*0:0*/ __Vtask_tb_tlb__DOT__check__91__cond;
    __Vtask_tb_tlb__DOT__check__91__cond = 0;
    std::string __Vtask_tb_tlb__DOT__check__91__msg;
    IData/*19:0*/ __Vtask_tb_tlb__DOT__refill__92__v;
    __Vtask_tb_tlb__DOT__refill__92__v = 0;
    IData/*19:0*/ __Vtask_tb_tlb__DOT__refill__92__p;
    __Vtask_tb_tlb__DOT__refill__92__p = 0;
    CData/*0:0*/ __Vtask_tb_tlb__DOT__cycle__93__rf;
    __Vtask_tb_tlb__DOT__cycle__93__rf = 0;
    IData/*19:0*/ __Vtask_tb_tlb__DOT__cycle__93__rv;
    __Vtask_tb_tlb__DOT__cycle__93__rv = 0;
    IData/*19:0*/ __Vtask_tb_tlb__DOT__cycle__93__rp;
    __Vtask_tb_tlb__DOT__cycle__93__rp = 0;
    CData/*0:0*/ __Vtask_tb_tlb__DOT__cycle__93__iv;
    __Vtask_tb_tlb__DOT__cycle__93__iv = 0;
    IData/*19:0*/ __Vtask_tb_tlb__DOT__cycle__93__ivpn;
    __Vtask_tb_tlb__DOT__cycle__93__ivpn = 0;
    CData/*0:0*/ __Vtask_tb_tlb__DOT__cycle__93__fl;
    __Vtask_tb_tlb__DOT__cycle__93__fl = 0;
    IData/*19:0*/ __Vtask_tb_tlb__DOT__expect_miss__94__v;
    __Vtask_tb_tlb__DOT__expect_miss__94__v = 0;
    std::string __Vtask_tb_tlb__DOT__expect_miss__94__tag;
    CData/*0:0*/ __Vtask_tb_tlb__DOT__check__95__cond;
    __Vtask_tb_tlb__DOT__check__95__cond = 0;
    std::string __Vtask_tb_tlb__DOT__check__95__msg;
    CData/*0:0*/ __Vtask_tb_tlb__DOT__check__96__cond;
    __Vtask_tb_tlb__DOT__check__96__cond = 0;
    std::string __Vtask_tb_tlb__DOT__check__96__msg;
    IData/*19:0*/ __Vtask_tb_tlb__DOT__expect_hit__97__v;
    __Vtask_tb_tlb__DOT__expect_hit__97__v = 0;
    IData/*19:0*/ __Vtask_tb_tlb__DOT__expect_hit__97__p;
    __Vtask_tb_tlb__DOT__expect_hit__97__p = 0;
    std::string __Vtask_tb_tlb__DOT__expect_hit__97__tag;
    CData/*0:0*/ __Vtask_tb_tlb__DOT__check__98__cond;
    __Vtask_tb_tlb__DOT__check__98__cond = 0;
    std::string __Vtask_tb_tlb__DOT__check__98__msg;
    CData/*0:0*/ __Vtask_tb_tlb__DOT__check__99__cond;
    __Vtask_tb_tlb__DOT__check__99__cond = 0;
    std::string __Vtask_tb_tlb__DOT__check__99__msg;
    IData/*19:0*/ __Vtask_tb_tlb__DOT__refill__100__v;
    __Vtask_tb_tlb__DOT__refill__100__v = 0;
    IData/*19:0*/ __Vtask_tb_tlb__DOT__refill__100__p;
    __Vtask_tb_tlb__DOT__refill__100__p = 0;
    CData/*0:0*/ __Vtask_tb_tlb__DOT__cycle__101__rf;
    __Vtask_tb_tlb__DOT__cycle__101__rf = 0;
    IData/*19:0*/ __Vtask_tb_tlb__DOT__cycle__101__rv;
    __Vtask_tb_tlb__DOT__cycle__101__rv = 0;
    IData/*19:0*/ __Vtask_tb_tlb__DOT__cycle__101__rp;
    __Vtask_tb_tlb__DOT__cycle__101__rp = 0;
    CData/*0:0*/ __Vtask_tb_tlb__DOT__cycle__101__iv;
    __Vtask_tb_tlb__DOT__cycle__101__iv = 0;
    IData/*19:0*/ __Vtask_tb_tlb__DOT__cycle__101__ivpn;
    __Vtask_tb_tlb__DOT__cycle__101__ivpn = 0;
    CData/*0:0*/ __Vtask_tb_tlb__DOT__cycle__101__fl;
    __Vtask_tb_tlb__DOT__cycle__101__fl = 0;
    IData/*19:0*/ __Vtask_tb_tlb__DOT__expect_miss__102__v;
    __Vtask_tb_tlb__DOT__expect_miss__102__v = 0;
    std::string __Vtask_tb_tlb__DOT__expect_miss__102__tag;
    CData/*0:0*/ __Vtask_tb_tlb__DOT__check__103__cond;
    __Vtask_tb_tlb__DOT__check__103__cond = 0;
    std::string __Vtask_tb_tlb__DOT__check__103__msg;
    CData/*0:0*/ __Vtask_tb_tlb__DOT__check__104__cond;
    __Vtask_tb_tlb__DOT__check__104__cond = 0;
    std::string __Vtask_tb_tlb__DOT__check__104__msg;
    CData/*0:0*/ __Vtask_tb_tlb__DOT__cycle__106__rf;
    __Vtask_tb_tlb__DOT__cycle__106__rf = 0;
    IData/*19:0*/ __Vtask_tb_tlb__DOT__cycle__106__rv;
    __Vtask_tb_tlb__DOT__cycle__106__rv = 0;
    IData/*19:0*/ __Vtask_tb_tlb__DOT__cycle__106__rp;
    __Vtask_tb_tlb__DOT__cycle__106__rp = 0;
    CData/*0:0*/ __Vtask_tb_tlb__DOT__cycle__106__iv;
    __Vtask_tb_tlb__DOT__cycle__106__iv = 0;
    IData/*19:0*/ __Vtask_tb_tlb__DOT__cycle__106__ivpn;
    __Vtask_tb_tlb__DOT__cycle__106__ivpn = 0;
    CData/*0:0*/ __Vtask_tb_tlb__DOT__cycle__106__fl;
    __Vtask_tb_tlb__DOT__cycle__106__fl = 0;
    IData/*19:0*/ __Vtask_tb_tlb__DOT__expect_miss__107__v;
    __Vtask_tb_tlb__DOT__expect_miss__107__v = 0;
    std::string __Vtask_tb_tlb__DOT__expect_miss__107__tag;
    CData/*0:0*/ __Vtask_tb_tlb__DOT__check__108__cond;
    __Vtask_tb_tlb__DOT__check__108__cond = 0;
    std::string __Vtask_tb_tlb__DOT__check__108__msg;
    CData/*0:0*/ __Vtask_tb_tlb__DOT__check__109__cond;
    __Vtask_tb_tlb__DOT__check__109__cond = 0;
    std::string __Vtask_tb_tlb__DOT__check__109__msg;
    IData/*19:0*/ __Vtask_tb_tlb__DOT__refill__110__v;
    __Vtask_tb_tlb__DOT__refill__110__v = 0;
    IData/*19:0*/ __Vtask_tb_tlb__DOT__refill__110__p;
    __Vtask_tb_tlb__DOT__refill__110__p = 0;
    CData/*0:0*/ __Vtask_tb_tlb__DOT__cycle__111__rf;
    __Vtask_tb_tlb__DOT__cycle__111__rf = 0;
    IData/*19:0*/ __Vtask_tb_tlb__DOT__cycle__111__rv;
    __Vtask_tb_tlb__DOT__cycle__111__rv = 0;
    IData/*19:0*/ __Vtask_tb_tlb__DOT__cycle__111__rp;
    __Vtask_tb_tlb__DOT__cycle__111__rp = 0;
    CData/*0:0*/ __Vtask_tb_tlb__DOT__cycle__111__iv;
    __Vtask_tb_tlb__DOT__cycle__111__iv = 0;
    IData/*19:0*/ __Vtask_tb_tlb__DOT__cycle__111__ivpn;
    __Vtask_tb_tlb__DOT__cycle__111__ivpn = 0;
    CData/*0:0*/ __Vtask_tb_tlb__DOT__cycle__111__fl;
    __Vtask_tb_tlb__DOT__cycle__111__fl = 0;
    IData/*19:0*/ __Vtask_tb_tlb__DOT__expect_miss__112__v;
    __Vtask_tb_tlb__DOT__expect_miss__112__v = 0;
    std::string __Vtask_tb_tlb__DOT__expect_miss__112__tag;
    CData/*0:0*/ __Vtask_tb_tlb__DOT__check__113__cond;
    __Vtask_tb_tlb__DOT__check__113__cond = 0;
    std::string __Vtask_tb_tlb__DOT__check__113__msg;
    CData/*0:0*/ __Vtask_tb_tlb__DOT__check__114__cond;
    __Vtask_tb_tlb__DOT__check__114__cond = 0;
    std::string __Vtask_tb_tlb__DOT__check__114__msg;
    IData/*19:0*/ __Vtask_tb_tlb__DOT__expect_hit__115__v;
    __Vtask_tb_tlb__DOT__expect_hit__115__v = 0;
    IData/*19:0*/ __Vtask_tb_tlb__DOT__expect_hit__115__p;
    __Vtask_tb_tlb__DOT__expect_hit__115__p = 0;
    std::string __Vtask_tb_tlb__DOT__expect_hit__115__tag;
    CData/*0:0*/ __Vtask_tb_tlb__DOT__check__116__cond;
    __Vtask_tb_tlb__DOT__check__116__cond = 0;
    std::string __Vtask_tb_tlb__DOT__check__116__msg;
    CData/*0:0*/ __Vtask_tb_tlb__DOT__check__117__cond;
    __Vtask_tb_tlb__DOT__check__117__cond = 0;
    std::string __Vtask_tb_tlb__DOT__check__117__msg;
    CData/*0:0*/ __Vtask_tb_tlb__DOT__cycle__119__rf;
    __Vtask_tb_tlb__DOT__cycle__119__rf = 0;
    IData/*19:0*/ __Vtask_tb_tlb__DOT__cycle__119__rv;
    __Vtask_tb_tlb__DOT__cycle__119__rv = 0;
    IData/*19:0*/ __Vtask_tb_tlb__DOT__cycle__119__rp;
    __Vtask_tb_tlb__DOT__cycle__119__rp = 0;
    CData/*0:0*/ __Vtask_tb_tlb__DOT__cycle__119__iv;
    __Vtask_tb_tlb__DOT__cycle__119__iv = 0;
    IData/*19:0*/ __Vtask_tb_tlb__DOT__cycle__119__ivpn;
    __Vtask_tb_tlb__DOT__cycle__119__ivpn = 0;
    CData/*0:0*/ __Vtask_tb_tlb__DOT__cycle__119__fl;
    __Vtask_tb_tlb__DOT__cycle__119__fl = 0;
    IData/*19:0*/ __Vtask_tb_tlb__DOT__refill__120__v;
    __Vtask_tb_tlb__DOT__refill__120__v = 0;
    IData/*19:0*/ __Vtask_tb_tlb__DOT__refill__120__p;
    __Vtask_tb_tlb__DOT__refill__120__p = 0;
    CData/*0:0*/ __Vtask_tb_tlb__DOT__cycle__121__rf;
    __Vtask_tb_tlb__DOT__cycle__121__rf = 0;
    IData/*19:0*/ __Vtask_tb_tlb__DOT__cycle__121__rv;
    __Vtask_tb_tlb__DOT__cycle__121__rv = 0;
    IData/*19:0*/ __Vtask_tb_tlb__DOT__cycle__121__rp;
    __Vtask_tb_tlb__DOT__cycle__121__rp = 0;
    CData/*0:0*/ __Vtask_tb_tlb__DOT__cycle__121__iv;
    __Vtask_tb_tlb__DOT__cycle__121__iv = 0;
    IData/*19:0*/ __Vtask_tb_tlb__DOT__cycle__121__ivpn;
    __Vtask_tb_tlb__DOT__cycle__121__ivpn = 0;
    CData/*0:0*/ __Vtask_tb_tlb__DOT__cycle__121__fl;
    __Vtask_tb_tlb__DOT__cycle__121__fl = 0;
    CData/*0:0*/ __Vtask_tb_tlb__DOT__cycle__122__rf;
    __Vtask_tb_tlb__DOT__cycle__122__rf = 0;
    IData/*19:0*/ __Vtask_tb_tlb__DOT__cycle__122__rv;
    __Vtask_tb_tlb__DOT__cycle__122__rv = 0;
    IData/*19:0*/ __Vtask_tb_tlb__DOT__cycle__122__rp;
    __Vtask_tb_tlb__DOT__cycle__122__rp = 0;
    CData/*0:0*/ __Vtask_tb_tlb__DOT__cycle__122__iv;
    __Vtask_tb_tlb__DOT__cycle__122__iv = 0;
    IData/*19:0*/ __Vtask_tb_tlb__DOT__cycle__122__ivpn;
    __Vtask_tb_tlb__DOT__cycle__122__ivpn = 0;
    CData/*0:0*/ __Vtask_tb_tlb__DOT__cycle__122__fl;
    __Vtask_tb_tlb__DOT__cycle__122__fl = 0;
    IData/*19:0*/ __Vtask_tb_tlb__DOT__expect_miss__123__v;
    __Vtask_tb_tlb__DOT__expect_miss__123__v = 0;
    std::string __Vtask_tb_tlb__DOT__expect_miss__123__tag;
    CData/*0:0*/ __Vtask_tb_tlb__DOT__check__124__cond;
    __Vtask_tb_tlb__DOT__check__124__cond = 0;
    std::string __Vtask_tb_tlb__DOT__check__124__msg;
    CData/*0:0*/ __Vtask_tb_tlb__DOT__check__125__cond;
    __Vtask_tb_tlb__DOT__check__125__cond = 0;
    std::string __Vtask_tb_tlb__DOT__check__125__msg;
    CData/*0:0*/ __Vtask_tb_tlb__DOT__cycle__126__rf;
    __Vtask_tb_tlb__DOT__cycle__126__rf = 0;
    IData/*19:0*/ __Vtask_tb_tlb__DOT__cycle__126__rv;
    __Vtask_tb_tlb__DOT__cycle__126__rv = 0;
    IData/*19:0*/ __Vtask_tb_tlb__DOT__cycle__126__rp;
    __Vtask_tb_tlb__DOT__cycle__126__rp = 0;
    CData/*0:0*/ __Vtask_tb_tlb__DOT__cycle__126__iv;
    __Vtask_tb_tlb__DOT__cycle__126__iv = 0;
    IData/*19:0*/ __Vtask_tb_tlb__DOT__cycle__126__ivpn;
    __Vtask_tb_tlb__DOT__cycle__126__ivpn = 0;
    CData/*0:0*/ __Vtask_tb_tlb__DOT__cycle__126__fl;
    __Vtask_tb_tlb__DOT__cycle__126__fl = 0;
    IData/*19:0*/ __Vtask_tb_tlb__DOT__expect_miss__127__v;
    __Vtask_tb_tlb__DOT__expect_miss__127__v = 0;
    std::string __Vtask_tb_tlb__DOT__expect_miss__127__tag;
    CData/*0:0*/ __Vtask_tb_tlb__DOT__check__128__cond;
    __Vtask_tb_tlb__DOT__check__128__cond = 0;
    std::string __Vtask_tb_tlb__DOT__check__128__msg;
    CData/*0:0*/ __Vtask_tb_tlb__DOT__check__129__cond;
    __Vtask_tb_tlb__DOT__check__129__cond = 0;
    std::string __Vtask_tb_tlb__DOT__check__129__msg;
    CData/*0:0*/ __Vtask_tb_tlb__DOT__cycle__130__rf;
    __Vtask_tb_tlb__DOT__cycle__130__rf = 0;
    IData/*19:0*/ __Vtask_tb_tlb__DOT__cycle__130__rv;
    __Vtask_tb_tlb__DOT__cycle__130__rv = 0;
    IData/*19:0*/ __Vtask_tb_tlb__DOT__cycle__130__rp;
    __Vtask_tb_tlb__DOT__cycle__130__rp = 0;
    CData/*0:0*/ __Vtask_tb_tlb__DOT__cycle__130__iv;
    __Vtask_tb_tlb__DOT__cycle__130__iv = 0;
    IData/*19:0*/ __Vtask_tb_tlb__DOT__cycle__130__ivpn;
    __Vtask_tb_tlb__DOT__cycle__130__ivpn = 0;
    CData/*0:0*/ __Vtask_tb_tlb__DOT__cycle__130__fl;
    __Vtask_tb_tlb__DOT__cycle__130__fl = 0;
    IData/*19:0*/ __Vtask_tb_tlb__DOT__expect_miss__131__v;
    __Vtask_tb_tlb__DOT__expect_miss__131__v = 0;
    std::string __Vtask_tb_tlb__DOT__expect_miss__131__tag;
    CData/*0:0*/ __Vtask_tb_tlb__DOT__check__132__cond;
    __Vtask_tb_tlb__DOT__check__132__cond = 0;
    std::string __Vtask_tb_tlb__DOT__check__132__msg;
    CData/*0:0*/ __Vtask_tb_tlb__DOT__check__133__cond;
    __Vtask_tb_tlb__DOT__check__133__cond = 0;
    std::string __Vtask_tb_tlb__DOT__check__133__msg;
    IData/*19:0*/ __Vtask_tb_tlb__DOT__refill__134__v;
    __Vtask_tb_tlb__DOT__refill__134__v = 0;
    IData/*19:0*/ __Vtask_tb_tlb__DOT__refill__134__p;
    __Vtask_tb_tlb__DOT__refill__134__p = 0;
    CData/*0:0*/ __Vtask_tb_tlb__DOT__cycle__135__rf;
    __Vtask_tb_tlb__DOT__cycle__135__rf = 0;
    IData/*19:0*/ __Vtask_tb_tlb__DOT__cycle__135__rv;
    __Vtask_tb_tlb__DOT__cycle__135__rv = 0;
    IData/*19:0*/ __Vtask_tb_tlb__DOT__cycle__135__rp;
    __Vtask_tb_tlb__DOT__cycle__135__rp = 0;
    CData/*0:0*/ __Vtask_tb_tlb__DOT__cycle__135__iv;
    __Vtask_tb_tlb__DOT__cycle__135__iv = 0;
    IData/*19:0*/ __Vtask_tb_tlb__DOT__cycle__135__ivpn;
    __Vtask_tb_tlb__DOT__cycle__135__ivpn = 0;
    CData/*0:0*/ __Vtask_tb_tlb__DOT__cycle__135__fl;
    __Vtask_tb_tlb__DOT__cycle__135__fl = 0;
    IData/*19:0*/ __Vtask_tb_tlb__DOT__expect_hit__136__v;
    __Vtask_tb_tlb__DOT__expect_hit__136__v = 0;
    IData/*19:0*/ __Vtask_tb_tlb__DOT__expect_hit__136__p;
    __Vtask_tb_tlb__DOT__expect_hit__136__p = 0;
    std::string __Vtask_tb_tlb__DOT__expect_hit__136__tag;
    CData/*0:0*/ __Vtask_tb_tlb__DOT__check__137__cond;
    __Vtask_tb_tlb__DOT__check__137__cond = 0;
    std::string __Vtask_tb_tlb__DOT__check__137__msg;
    CData/*0:0*/ __Vtask_tb_tlb__DOT__check__138__cond;
    __Vtask_tb_tlb__DOT__check__138__cond = 0;
    std::string __Vtask_tb_tlb__DOT__check__138__msg;
    IData/*19:0*/ __Vtask_tb_tlb__DOT__expect_miss__139__v;
    __Vtask_tb_tlb__DOT__expect_miss__139__v = 0;
    std::string __Vtask_tb_tlb__DOT__expect_miss__139__tag;
    CData/*0:0*/ __Vtask_tb_tlb__DOT__check__140__cond;
    __Vtask_tb_tlb__DOT__check__140__cond = 0;
    std::string __Vtask_tb_tlb__DOT__check__140__msg;
    CData/*0:0*/ __Vtask_tb_tlb__DOT__check__141__cond;
    __Vtask_tb_tlb__DOT__check__141__cond = 0;
    std::string __Vtask_tb_tlb__DOT__check__141__msg;
    IData/*19:0*/ __Vtask_tb_tlb__DOT__refill__142__v;
    __Vtask_tb_tlb__DOT__refill__142__v = 0;
    IData/*19:0*/ __Vtask_tb_tlb__DOT__refill__142__p;
    __Vtask_tb_tlb__DOT__refill__142__p = 0;
    CData/*0:0*/ __Vtask_tb_tlb__DOT__cycle__143__rf;
    __Vtask_tb_tlb__DOT__cycle__143__rf = 0;
    IData/*19:0*/ __Vtask_tb_tlb__DOT__cycle__143__rv;
    __Vtask_tb_tlb__DOT__cycle__143__rv = 0;
    IData/*19:0*/ __Vtask_tb_tlb__DOT__cycle__143__rp;
    __Vtask_tb_tlb__DOT__cycle__143__rp = 0;
    CData/*0:0*/ __Vtask_tb_tlb__DOT__cycle__143__iv;
    __Vtask_tb_tlb__DOT__cycle__143__iv = 0;
    IData/*19:0*/ __Vtask_tb_tlb__DOT__cycle__143__ivpn;
    __Vtask_tb_tlb__DOT__cycle__143__ivpn = 0;
    CData/*0:0*/ __Vtask_tb_tlb__DOT__cycle__143__fl;
    __Vtask_tb_tlb__DOT__cycle__143__fl = 0;
    IData/*19:0*/ __Vtask_tb_tlb__DOT__expect_miss__144__v;
    __Vtask_tb_tlb__DOT__expect_miss__144__v = 0;
    std::string __Vtask_tb_tlb__DOT__expect_miss__144__tag;
    CData/*0:0*/ __Vtask_tb_tlb__DOT__check__145__cond;
    __Vtask_tb_tlb__DOT__check__145__cond = 0;
    std::string __Vtask_tb_tlb__DOT__check__145__msg;
    CData/*0:0*/ __Vtask_tb_tlb__DOT__check__146__cond;
    __Vtask_tb_tlb__DOT__check__146__cond = 0;
    std::string __Vtask_tb_tlb__DOT__check__146__msg;
    IData/*19:0*/ __Vtask_tb_tlb__DOT__expect_miss__147__v;
    __Vtask_tb_tlb__DOT__expect_miss__147__v = 0;
    std::string __Vtask_tb_tlb__DOT__expect_miss__147__tag;
    CData/*0:0*/ __Vtask_tb_tlb__DOT__check__148__cond;
    __Vtask_tb_tlb__DOT__check__148__cond = 0;
    std::string __Vtask_tb_tlb__DOT__check__148__msg;
    CData/*0:0*/ __Vtask_tb_tlb__DOT__check__149__cond;
    __Vtask_tb_tlb__DOT__check__149__cond = 0;
    std::string __Vtask_tb_tlb__DOT__check__149__msg;
    IData/*19:0*/ __Vtask_tb_tlb__DOT__refill__150__v;
    __Vtask_tb_tlb__DOT__refill__150__v = 0;
    IData/*19:0*/ __Vtask_tb_tlb__DOT__refill__150__p;
    __Vtask_tb_tlb__DOT__refill__150__p = 0;
    CData/*0:0*/ __Vtask_tb_tlb__DOT__cycle__151__rf;
    __Vtask_tb_tlb__DOT__cycle__151__rf = 0;
    IData/*19:0*/ __Vtask_tb_tlb__DOT__cycle__151__rv;
    __Vtask_tb_tlb__DOT__cycle__151__rv = 0;
    IData/*19:0*/ __Vtask_tb_tlb__DOT__cycle__151__rp;
    __Vtask_tb_tlb__DOT__cycle__151__rp = 0;
    CData/*0:0*/ __Vtask_tb_tlb__DOT__cycle__151__iv;
    __Vtask_tb_tlb__DOT__cycle__151__iv = 0;
    IData/*19:0*/ __Vtask_tb_tlb__DOT__cycle__151__ivpn;
    __Vtask_tb_tlb__DOT__cycle__151__ivpn = 0;
    CData/*0:0*/ __Vtask_tb_tlb__DOT__cycle__151__fl;
    __Vtask_tb_tlb__DOT__cycle__151__fl = 0;
    IData/*19:0*/ __Vtask_tb_tlb__DOT__expect_miss__152__v;
    __Vtask_tb_tlb__DOT__expect_miss__152__v = 0;
    std::string __Vtask_tb_tlb__DOT__expect_miss__152__tag;
    CData/*0:0*/ __Vtask_tb_tlb__DOT__check__153__cond;
    __Vtask_tb_tlb__DOT__check__153__cond = 0;
    std::string __Vtask_tb_tlb__DOT__check__153__msg;
    CData/*0:0*/ __Vtask_tb_tlb__DOT__check__154__cond;
    __Vtask_tb_tlb__DOT__check__154__cond = 0;
    std::string __Vtask_tb_tlb__DOT__check__154__msg;
    IData/*19:0*/ __Vtask_tb_tlb__DOT__expect_hit__155__v;
    __Vtask_tb_tlb__DOT__expect_hit__155__v = 0;
    IData/*19:0*/ __Vtask_tb_tlb__DOT__expect_hit__155__p;
    __Vtask_tb_tlb__DOT__expect_hit__155__p = 0;
    std::string __Vtask_tb_tlb__DOT__expect_hit__155__tag;
    CData/*0:0*/ __Vtask_tb_tlb__DOT__check__156__cond;
    __Vtask_tb_tlb__DOT__check__156__cond = 0;
    std::string __Vtask_tb_tlb__DOT__check__156__msg;
    CData/*0:0*/ __Vtask_tb_tlb__DOT__check__157__cond;
    __Vtask_tb_tlb__DOT__check__157__cond = 0;
    std::string __Vtask_tb_tlb__DOT__check__157__msg;
    CData/*0:0*/ __Vtask_tb_tlb__DOT__cycle__159__rf;
    __Vtask_tb_tlb__DOT__cycle__159__rf = 0;
    IData/*19:0*/ __Vtask_tb_tlb__DOT__cycle__159__rv;
    __Vtask_tb_tlb__DOT__cycle__159__rv = 0;
    IData/*19:0*/ __Vtask_tb_tlb__DOT__cycle__159__rp;
    __Vtask_tb_tlb__DOT__cycle__159__rp = 0;
    CData/*0:0*/ __Vtask_tb_tlb__DOT__cycle__159__iv;
    __Vtask_tb_tlb__DOT__cycle__159__iv = 0;
    IData/*19:0*/ __Vtask_tb_tlb__DOT__cycle__159__ivpn;
    __Vtask_tb_tlb__DOT__cycle__159__ivpn = 0;
    CData/*0:0*/ __Vtask_tb_tlb__DOT__cycle__159__fl;
    __Vtask_tb_tlb__DOT__cycle__159__fl = 0;
    IData/*19:0*/ __Vtask_tb_tlb__DOT__refill__160__v;
    __Vtask_tb_tlb__DOT__refill__160__v = 0;
    IData/*19:0*/ __Vtask_tb_tlb__DOT__refill__160__p;
    __Vtask_tb_tlb__DOT__refill__160__p = 0;
    CData/*0:0*/ __Vtask_tb_tlb__DOT__cycle__161__rf;
    __Vtask_tb_tlb__DOT__cycle__161__rf = 0;
    IData/*19:0*/ __Vtask_tb_tlb__DOT__cycle__161__rv;
    __Vtask_tb_tlb__DOT__cycle__161__rv = 0;
    IData/*19:0*/ __Vtask_tb_tlb__DOT__cycle__161__rp;
    __Vtask_tb_tlb__DOT__cycle__161__rp = 0;
    CData/*0:0*/ __Vtask_tb_tlb__DOT__cycle__161__iv;
    __Vtask_tb_tlb__DOT__cycle__161__iv = 0;
    IData/*19:0*/ __Vtask_tb_tlb__DOT__cycle__161__ivpn;
    __Vtask_tb_tlb__DOT__cycle__161__ivpn = 0;
    CData/*0:0*/ __Vtask_tb_tlb__DOT__cycle__161__fl;
    __Vtask_tb_tlb__DOT__cycle__161__fl = 0;
    IData/*19:0*/ __Vtask_tb_tlb__DOT__m_refill__162__v;
    __Vtask_tb_tlb__DOT__m_refill__162__v = 0;
    IData/*19:0*/ __Vtask_tb_tlb__DOT__m_refill__162__p;
    __Vtask_tb_tlb__DOT__m_refill__162__p = 0;
    IData/*31:0*/ __Vtask_tb_tlb__DOT__m_refill__162__k;
    __Vtask_tb_tlb__DOT__m_refill__162__k = 0;
    IData/*31:0*/ __Vfunc_tb_tlb__DOT__m_find__163__Vfuncout;
    __Vfunc_tb_tlb__DOT__m_find__163__Vfuncout = 0;
    IData/*19:0*/ __Vfunc_tb_tlb__DOT__m_find__163__v;
    __Vfunc_tb_tlb__DOT__m_find__163__v = 0;
    IData/*31:0*/ __Vfunc_tb_tlb__DOT__m_find__163__unnamedblk1__DOT__i;
    __Vfunc_tb_tlb__DOT__m_find__163__unnamedblk1__DOT__i = 0;
    IData/*19:0*/ __Vtask_tb_tlb__DOT__invalidate__164__v;
    __Vtask_tb_tlb__DOT__invalidate__164__v = 0;
    CData/*0:0*/ __Vtask_tb_tlb__DOT__cycle__165__rf;
    __Vtask_tb_tlb__DOT__cycle__165__rf = 0;
    IData/*19:0*/ __Vtask_tb_tlb__DOT__cycle__165__rv;
    __Vtask_tb_tlb__DOT__cycle__165__rv = 0;
    IData/*19:0*/ __Vtask_tb_tlb__DOT__cycle__165__rp;
    __Vtask_tb_tlb__DOT__cycle__165__rp = 0;
    CData/*0:0*/ __Vtask_tb_tlb__DOT__cycle__165__iv;
    __Vtask_tb_tlb__DOT__cycle__165__iv = 0;
    IData/*19:0*/ __Vtask_tb_tlb__DOT__cycle__165__ivpn;
    __Vtask_tb_tlb__DOT__cycle__165__ivpn = 0;
    CData/*0:0*/ __Vtask_tb_tlb__DOT__cycle__165__fl;
    __Vtask_tb_tlb__DOT__cycle__165__fl = 0;
    IData/*19:0*/ __Vtask_tb_tlb__DOT__m_inv__166__v;
    __Vtask_tb_tlb__DOT__m_inv__166__v = 0;
    IData/*31:0*/ __Vtask_tb_tlb__DOT__m_inv__166__k;
    __Vtask_tb_tlb__DOT__m_inv__166__k = 0;
    IData/*31:0*/ __Vfunc_tb_tlb__DOT__m_find__167__Vfuncout;
    __Vfunc_tb_tlb__DOT__m_find__167__Vfuncout = 0;
    IData/*19:0*/ __Vfunc_tb_tlb__DOT__m_find__167__v;
    __Vfunc_tb_tlb__DOT__m_find__167__v = 0;
    IData/*31:0*/ __Vfunc_tb_tlb__DOT__m_find__167__unnamedblk1__DOT__i;
    __Vfunc_tb_tlb__DOT__m_find__167__unnamedblk1__DOT__i = 0;
    CData/*0:0*/ __Vtask_tb_tlb__DOT__cycle__169__rf;
    __Vtask_tb_tlb__DOT__cycle__169__rf = 0;
    IData/*19:0*/ __Vtask_tb_tlb__DOT__cycle__169__rv;
    __Vtask_tb_tlb__DOT__cycle__169__rv = 0;
    IData/*19:0*/ __Vtask_tb_tlb__DOT__cycle__169__rp;
    __Vtask_tb_tlb__DOT__cycle__169__rp = 0;
    CData/*0:0*/ __Vtask_tb_tlb__DOT__cycle__169__iv;
    __Vtask_tb_tlb__DOT__cycle__169__iv = 0;
    IData/*19:0*/ __Vtask_tb_tlb__DOT__cycle__169__ivpn;
    __Vtask_tb_tlb__DOT__cycle__169__ivpn = 0;
    CData/*0:0*/ __Vtask_tb_tlb__DOT__cycle__169__fl;
    __Vtask_tb_tlb__DOT__cycle__169__fl = 0;
    IData/*31:0*/ __Vfunc_tb_tlb__DOT__m_find__170__Vfuncout;
    __Vfunc_tb_tlb__DOT__m_find__170__Vfuncout = 0;
    IData/*19:0*/ __Vfunc_tb_tlb__DOT__m_find__170__v;
    __Vfunc_tb_tlb__DOT__m_find__170__v = 0;
    IData/*31:0*/ __Vfunc_tb_tlb__DOT__m_find__170__unnamedblk1__DOT__i;
    __Vfunc_tb_tlb__DOT__m_find__170__unnamedblk1__DOT__i = 0;
    CData/*0:0*/ __Vtask_tb_tlb__DOT__check__171__cond;
    __Vtask_tb_tlb__DOT__check__171__cond = 0;
    std::string __Vtask_tb_tlb__DOT__check__171__msg;
    CData/*0:0*/ __Vtask_tb_tlb__DOT__check__172__cond;
    __Vtask_tb_tlb__DOT__check__172__cond = 0;
    std::string __Vtask_tb_tlb__DOT__check__172__msg;
    IData/*31:0*/ __Vfunc_tb_tlb__DOT__m_find__173__Vfuncout;
    __Vfunc_tb_tlb__DOT__m_find__173__Vfuncout = 0;
    IData/*19:0*/ __Vfunc_tb_tlb__DOT__m_find__173__v;
    __Vfunc_tb_tlb__DOT__m_find__173__v = 0;
    IData/*31:0*/ __Vfunc_tb_tlb__DOT__m_find__173__unnamedblk1__DOT__i;
    __Vfunc_tb_tlb__DOT__m_find__173__unnamedblk1__DOT__i = 0;
    CData/*0:0*/ __Vtask_tb_tlb__DOT__check__174__cond;
    __Vtask_tb_tlb__DOT__check__174__cond = 0;
    std::string __Vtask_tb_tlb__DOT__check__174__msg;
    // Body
    co_await vlSelf->__VtrigSched_h592ab741__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_tlb.clk)", 
                                                       "tb/tb_tlb.sv", 
                                                       91);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h592ab741__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_tlb.clk)", 
                                                       "tb/tb_tlb.sv", 
                                                       91);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_tlb__DOT__rst_n = 1U;
    __Vtask_tb_tlb__DOT__expect_miss__0__tag = std::string{"T1 empty TLB"};
    __Vtask_tb_tlb__DOT__expect_miss__0__v = 0x12345U;
    vlSelf->tb_tlb__DOT__lookup_valid = 1U;
    vlSelf->tb_tlb__DOT__vaddr = (0xabcU | (__Vtask_tb_tlb__DOT__expect_miss__0__v 
                                            << 0xcU));
    co_await vlSelf->__VdlySched.delay(0x3e8ULL, nullptr, 
                                       "tb/tb_tlb.sv", 
                                       63);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    __Vtask_tb_tlb__DOT__check__1__msg = VL_CVT_PACK_STR_NN(
                                                            VL_CONCATN_NNN(__Vtask_tb_tlb__DOT__expect_miss__0__tag, 
                                                                           std::string{": expected miss"}));
    __Vtask_tb_tlb__DOT__check__1__cond = (1U & (~ (IData)(vlSelf->tb_tlb__DOT__tlb_hit)));
    if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_tlb__DOT__check__1__cond))))) {
        vlSelf->tb_tlb__DOT__errors = ((IData)(1U) 
                                       + vlSelf->tb_tlb__DOT__errors);
        VL_WRITEF("FAIL: %@ (t=%0t)\n",-1,&(__Vtask_tb_tlb__DOT__check__1__msg),
                  64,VL_TIME_UNITED_Q(1000),-9);
    }
    __Vtask_tb_tlb__DOT__check__2__msg = VL_CVT_PACK_STR_NN(
                                                            VL_CONCATN_NNN(__Vtask_tb_tlb__DOT__expect_miss__0__tag, 
                                                                           std::string{": paddr must be 0 on a miss"}));
    __Vtask_tb_tlb__DOT__check__2__cond = (0U == vlSelf->tb_tlb__DOT__paddr);
    if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_tlb__DOT__check__2__cond))))) {
        vlSelf->tb_tlb__DOT__errors = ((IData)(1U) 
                                       + vlSelf->tb_tlb__DOT__errors);
        VL_WRITEF("FAIL: %@ (t=%0t)\n",-1,&(__Vtask_tb_tlb__DOT__check__2__msg),
                  64,VL_TIME_UNITED_Q(1000),-9);
    }
    vlSelf->tb_tlb__DOT__lookup_valid = 0U;
    vlSelf->tb_tlb__DOT__unnamedblk2__DOT__i = 1U;
    __Vtask_tb_tlb__DOT__expect_miss__0__tag = std::string{"T1 empty TLB"};
    __Vtask_tb_tlb__DOT__expect_miss__0__v = 0x12346U;
    vlSelf->tb_tlb__DOT__lookup_valid = 1U;
    vlSelf->tb_tlb__DOT__vaddr = (0xabcU | (__Vtask_tb_tlb__DOT__expect_miss__0__v 
                                            << 0xcU));
    co_await vlSelf->__VdlySched.delay(0x3e8ULL, nullptr, 
                                       "tb/tb_tlb.sv", 
                                       63);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    __Vtask_tb_tlb__DOT__check__1__msg = VL_CVT_PACK_STR_NN(
                                                            VL_CONCATN_NNN(__Vtask_tb_tlb__DOT__expect_miss__0__tag, 
                                                                           std::string{": expected miss"}));
    __Vtask_tb_tlb__DOT__check__1__cond = (1U & (~ (IData)(vlSelf->tb_tlb__DOT__tlb_hit)));
    if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_tlb__DOT__check__1__cond))))) {
        vlSelf->tb_tlb__DOT__errors = ((IData)(1U) 
                                       + vlSelf->tb_tlb__DOT__errors);
        VL_WRITEF("FAIL: %@ (t=%0t)\n",-1,&(__Vtask_tb_tlb__DOT__check__1__msg),
                  64,VL_TIME_UNITED_Q(1000),-9);
    }
    __Vtask_tb_tlb__DOT__check__2__msg = VL_CVT_PACK_STR_NN(
                                                            VL_CONCATN_NNN(__Vtask_tb_tlb__DOT__expect_miss__0__tag, 
                                                                           std::string{": paddr must be 0 on a miss"}));
    __Vtask_tb_tlb__DOT__check__2__cond = (0U == vlSelf->tb_tlb__DOT__paddr);
    if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_tlb__DOT__check__2__cond))))) {
        vlSelf->tb_tlb__DOT__errors = ((IData)(1U) 
                                       + vlSelf->tb_tlb__DOT__errors);
        VL_WRITEF("FAIL: %@ (t=%0t)\n",-1,&(__Vtask_tb_tlb__DOT__check__2__msg),
                  64,VL_TIME_UNITED_Q(1000),-9);
    }
    vlSelf->tb_tlb__DOT__lookup_valid = 0U;
    vlSelf->tb_tlb__DOT__unnamedblk2__DOT__i = 2U;
    __Vtask_tb_tlb__DOT__expect_miss__0__tag = std::string{"T1 empty TLB"};
    __Vtask_tb_tlb__DOT__expect_miss__0__v = 0x12347U;
    vlSelf->tb_tlb__DOT__lookup_valid = 1U;
    vlSelf->tb_tlb__DOT__vaddr = (0xabcU | (__Vtask_tb_tlb__DOT__expect_miss__0__v 
                                            << 0xcU));
    co_await vlSelf->__VdlySched.delay(0x3e8ULL, nullptr, 
                                       "tb/tb_tlb.sv", 
                                       63);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    __Vtask_tb_tlb__DOT__check__1__msg = VL_CVT_PACK_STR_NN(
                                                            VL_CONCATN_NNN(__Vtask_tb_tlb__DOT__expect_miss__0__tag, 
                                                                           std::string{": expected miss"}));
    __Vtask_tb_tlb__DOT__check__1__cond = (1U & (~ (IData)(vlSelf->tb_tlb__DOT__tlb_hit)));
    if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_tlb__DOT__check__1__cond))))) {
        vlSelf->tb_tlb__DOT__errors = ((IData)(1U) 
                                       + vlSelf->tb_tlb__DOT__errors);
        VL_WRITEF("FAIL: %@ (t=%0t)\n",-1,&(__Vtask_tb_tlb__DOT__check__1__msg),
                  64,VL_TIME_UNITED_Q(1000),-9);
    }
    __Vtask_tb_tlb__DOT__check__2__msg = VL_CVT_PACK_STR_NN(
                                                            VL_CONCATN_NNN(__Vtask_tb_tlb__DOT__expect_miss__0__tag, 
                                                                           std::string{": paddr must be 0 on a miss"}));
    __Vtask_tb_tlb__DOT__check__2__cond = (0U == vlSelf->tb_tlb__DOT__paddr);
    if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_tlb__DOT__check__2__cond))))) {
        vlSelf->tb_tlb__DOT__errors = ((IData)(1U) 
                                       + vlSelf->tb_tlb__DOT__errors);
        VL_WRITEF("FAIL: %@ (t=%0t)\n",-1,&(__Vtask_tb_tlb__DOT__check__2__msg),
                  64,VL_TIME_UNITED_Q(1000),-9);
    }
    vlSelf->tb_tlb__DOT__lookup_valid = 0U;
    vlSelf->tb_tlb__DOT__unnamedblk2__DOT__i = 3U;
    __Vtask_tb_tlb__DOT__expect_miss__0__tag = std::string{"T1 empty TLB"};
    __Vtask_tb_tlb__DOT__expect_miss__0__v = 0x12348U;
    vlSelf->tb_tlb__DOT__lookup_valid = 1U;
    vlSelf->tb_tlb__DOT__vaddr = (0xabcU | (__Vtask_tb_tlb__DOT__expect_miss__0__v 
                                            << 0xcU));
    co_await vlSelf->__VdlySched.delay(0x3e8ULL, nullptr, 
                                       "tb/tb_tlb.sv", 
                                       63);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    __Vtask_tb_tlb__DOT__check__1__msg = VL_CVT_PACK_STR_NN(
                                                            VL_CONCATN_NNN(__Vtask_tb_tlb__DOT__expect_miss__0__tag, 
                                                                           std::string{": expected miss"}));
    __Vtask_tb_tlb__DOT__check__1__cond = (1U & (~ (IData)(vlSelf->tb_tlb__DOT__tlb_hit)));
    if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_tlb__DOT__check__1__cond))))) {
        vlSelf->tb_tlb__DOT__errors = ((IData)(1U) 
                                       + vlSelf->tb_tlb__DOT__errors);
        VL_WRITEF("FAIL: %@ (t=%0t)\n",-1,&(__Vtask_tb_tlb__DOT__check__1__msg),
                  64,VL_TIME_UNITED_Q(1000),-9);
    }
    __Vtask_tb_tlb__DOT__check__2__msg = VL_CVT_PACK_STR_NN(
                                                            VL_CONCATN_NNN(__Vtask_tb_tlb__DOT__expect_miss__0__tag, 
                                                                           std::string{": paddr must be 0 on a miss"}));
    __Vtask_tb_tlb__DOT__check__2__cond = (0U == vlSelf->tb_tlb__DOT__paddr);
    if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_tlb__DOT__check__2__cond))))) {
        vlSelf->tb_tlb__DOT__errors = ((IData)(1U) 
                                       + vlSelf->tb_tlb__DOT__errors);
        VL_WRITEF("FAIL: %@ (t=%0t)\n",-1,&(__Vtask_tb_tlb__DOT__check__2__msg),
                  64,VL_TIME_UNITED_Q(1000),-9);
    }
    vlSelf->tb_tlb__DOT__lookup_valid = 0U;
    vlSelf->tb_tlb__DOT__unnamedblk2__DOT__i = 4U;
    __Vtask_tb_tlb__DOT__refill__3__p = 0xabcdeU;
    __Vtask_tb_tlb__DOT__refill__3__v = 0x12345U;
    __Vtask_tb_tlb__DOT__cycle__4__fl = 0U;
    __Vtask_tb_tlb__DOT__cycle__4__ivpn = 0U;
    __Vtask_tb_tlb__DOT__cycle__4__iv = 0U;
    __Vtask_tb_tlb__DOT__cycle__4__rp = __Vtask_tb_tlb__DOT__refill__3__p;
    __Vtask_tb_tlb__DOT__cycle__4__rv = __Vtask_tb_tlb__DOT__refill__3__v;
    __Vtask_tb_tlb__DOT__cycle__4__rf = 1U;
    co_await vlSelf->__VtrigSched_h592ab741__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_tlb.clk)", 
                                                       "tb/tb_tlb.sv", 
                                                       40);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_tlb__DOT__refill_en = __Vtask_tb_tlb__DOT__cycle__4__rf;
    vlSelf->tb_tlb__DOT__refill_vpn = __Vtask_tb_tlb__DOT__cycle__4__rv;
    vlSelf->tb_tlb__DOT__refill_ppn = __Vtask_tb_tlb__DOT__cycle__4__rp;
    vlSelf->tb_tlb__DOT__inv_en = __Vtask_tb_tlb__DOT__cycle__4__iv;
    vlSelf->tb_tlb__DOT__inv_vpn = __Vtask_tb_tlb__DOT__cycle__4__ivpn;
    vlSelf->tb_tlb__DOT__flush_all = __Vtask_tb_tlb__DOT__cycle__4__fl;
    co_await vlSelf->__VtrigSched_h592ab741__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_tlb.clk)", 
                                                       "tb/tb_tlb.sv", 
                                                       43);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_tlb__DOT__refill_en = 0U;
    vlSelf->tb_tlb__DOT__inv_en = 0U;
    vlSelf->tb_tlb__DOT__flush_all = 0U;
    __Vtask_tb_tlb__DOT__expect_hit__5__tag = std::string{"T2"};
    __Vtask_tb_tlb__DOT__expect_hit__5__p = 0xabcdeU;
    __Vtask_tb_tlb__DOT__expect_hit__5__v = 0x12345U;
    vlSelf->tb_tlb__DOT__lookup_valid = 1U;
    vlSelf->tb_tlb__DOT__vaddr = (0xabcU | (__Vtask_tb_tlb__DOT__expect_hit__5__v 
                                            << 0xcU));
    co_await vlSelf->__VdlySched.delay(0x3e8ULL, nullptr, 
                                       "tb/tb_tlb.sv", 
                                       57);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    __Vtask_tb_tlb__DOT__check__6__msg = VL_CVT_PACK_STR_NN(
                                                            VL_CONCATN_NNN(__Vtask_tb_tlb__DOT__expect_hit__5__tag, 
                                                                           std::string{": expected hit"}));
    __Vtask_tb_tlb__DOT__check__6__cond = vlSelf->tb_tlb__DOT__tlb_hit;
    if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_tlb__DOT__check__6__cond))))) {
        vlSelf->tb_tlb__DOT__errors = ((IData)(1U) 
                                       + vlSelf->tb_tlb__DOT__errors);
        VL_WRITEF("FAIL: %@ (t=%0t)\n",-1,&(__Vtask_tb_tlb__DOT__check__6__msg),
                  64,VL_TIME_UNITED_Q(1000),-9);
    }
    __Vtask_tb_tlb__DOT__check__7__msg = VL_CVT_PACK_STR_NN(
                                                            VL_CONCATN_NNN(__Vtask_tb_tlb__DOT__expect_hit__5__tag, 
                                                                           std::string{": wrong paddr / offset not preserved"}));
    __Vtask_tb_tlb__DOT__check__7__cond = (vlSelf->tb_tlb__DOT__paddr 
                                           == (0xabcU 
                                               | (__Vtask_tb_tlb__DOT__expect_hit__5__p 
                                                  << 0xcU)));
    if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_tlb__DOT__check__7__cond))))) {
        vlSelf->tb_tlb__DOT__errors = ((IData)(1U) 
                                       + vlSelf->tb_tlb__DOT__errors);
        VL_WRITEF("FAIL: %@ (t=%0t)\n",-1,&(__Vtask_tb_tlb__DOT__check__7__msg),
                  64,VL_TIME_UNITED_Q(1000),-9);
    }
    vlSelf->tb_tlb__DOT__lookup_valid = 0U;
    __Vtask_tb_tlb__DOT__expect_miss__8__tag = std::string{"T2 other VPN"};
    __Vtask_tb_tlb__DOT__expect_miss__8__v = 0x54321U;
    vlSelf->tb_tlb__DOT__lookup_valid = 1U;
    vlSelf->tb_tlb__DOT__vaddr = (0xabcU | (__Vtask_tb_tlb__DOT__expect_miss__8__v 
                                            << 0xcU));
    co_await vlSelf->__VdlySched.delay(0x3e8ULL, nullptr, 
                                       "tb/tb_tlb.sv", 
                                       63);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    __Vtask_tb_tlb__DOT__check__9__msg = VL_CVT_PACK_STR_NN(
                                                            VL_CONCATN_NNN(__Vtask_tb_tlb__DOT__expect_miss__8__tag, 
                                                                           std::string{": expected miss"}));
    __Vtask_tb_tlb__DOT__check__9__cond = (1U & (~ (IData)(vlSelf->tb_tlb__DOT__tlb_hit)));
    if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_tlb__DOT__check__9__cond))))) {
        vlSelf->tb_tlb__DOT__errors = ((IData)(1U) 
                                       + vlSelf->tb_tlb__DOT__errors);
        VL_WRITEF("FAIL: %@ (t=%0t)\n",-1,&(__Vtask_tb_tlb__DOT__check__9__msg),
                  64,VL_TIME_UNITED_Q(1000),-9);
    }
    __Vtask_tb_tlb__DOT__check__10__msg = VL_CVT_PACK_STR_NN(
                                                             VL_CONCATN_NNN(__Vtask_tb_tlb__DOT__expect_miss__8__tag, 
                                                                            std::string{": paddr must be 0 on a miss"}));
    __Vtask_tb_tlb__DOT__check__10__cond = (0U == vlSelf->tb_tlb__DOT__paddr);
    if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_tlb__DOT__check__10__cond))))) {
        vlSelf->tb_tlb__DOT__errors = ((IData)(1U) 
                                       + vlSelf->tb_tlb__DOT__errors);
        VL_WRITEF("FAIL: %@ (t=%0t)\n",-1,&(__Vtask_tb_tlb__DOT__check__10__msg),
                  64,VL_TIME_UNITED_Q(1000),-9);
    }
    vlSelf->tb_tlb__DOT__lookup_valid = 0U;
    vlSelf->tb_tlb__DOT__lookup_valid = 0U;
    vlSelf->tb_tlb__DOT__vaddr = 0x12345000U;
    co_await vlSelf->__VdlySched.delay(0x3e8ULL, nullptr, 
                                       "tb/tb_tlb.sv", 
                                       100);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    __Vtask_tb_tlb__DOT__check__11__msg = std::string{"T2 lookup_valid=0 must not hit"};
    __Vtask_tb_tlb__DOT__check__11__cond = (1U & (~ (IData)(vlSelf->tb_tlb__DOT__tlb_hit)));
    if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_tlb__DOT__check__11__cond))))) {
        vlSelf->tb_tlb__DOT__errors = ((IData)(1U) 
                                       + vlSelf->tb_tlb__DOT__errors);
        VL_WRITEF("FAIL: %@ (t=%0t)\n",-1,&(__Vtask_tb_tlb__DOT__check__11__msg),
                  64,VL_TIME_UNITED_Q(1000),-9);
    }
    __Vtask_tb_tlb__DOT__cycle__13__fl = 1U;
    __Vtask_tb_tlb__DOT__cycle__13__ivpn = 0U;
    __Vtask_tb_tlb__DOT__cycle__13__iv = 0U;
    __Vtask_tb_tlb__DOT__cycle__13__rp = 0U;
    __Vtask_tb_tlb__DOT__cycle__13__rv = 0U;
    __Vtask_tb_tlb__DOT__cycle__13__rf = 0U;
    co_await vlSelf->__VtrigSched_h592ab741__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_tlb.clk)", 
                                                       "tb/tb_tlb.sv", 
                                                       40);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_tlb__DOT__refill_en = __Vtask_tb_tlb__DOT__cycle__13__rf;
    vlSelf->tb_tlb__DOT__refill_vpn = __Vtask_tb_tlb__DOT__cycle__13__rv;
    vlSelf->tb_tlb__DOT__refill_ppn = __Vtask_tb_tlb__DOT__cycle__13__rp;
    vlSelf->tb_tlb__DOT__inv_en = __Vtask_tb_tlb__DOT__cycle__13__iv;
    vlSelf->tb_tlb__DOT__inv_vpn = __Vtask_tb_tlb__DOT__cycle__13__ivpn;
    vlSelf->tb_tlb__DOT__flush_all = __Vtask_tb_tlb__DOT__cycle__13__fl;
    co_await vlSelf->__VtrigSched_h592ab741__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_tlb.clk)", 
                                                       "tb/tb_tlb.sv", 
                                                       43);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_tlb__DOT__refill_en = 0U;
    vlSelf->tb_tlb__DOT__inv_en = 0U;
    vlSelf->tb_tlb__DOT__flush_all = 0U;
    __Vtask_tb_tlb__DOT__refill__14__p = 0x900U;
    __Vtask_tb_tlb__DOT__refill__14__v = 0x100U;
    __Vtask_tb_tlb__DOT__cycle__15__fl = 0U;
    __Vtask_tb_tlb__DOT__cycle__15__ivpn = 0U;
    __Vtask_tb_tlb__DOT__cycle__15__iv = 0U;
    __Vtask_tb_tlb__DOT__cycle__15__rp = __Vtask_tb_tlb__DOT__refill__14__p;
    __Vtask_tb_tlb__DOT__cycle__15__rv = __Vtask_tb_tlb__DOT__refill__14__v;
    __Vtask_tb_tlb__DOT__cycle__15__rf = 1U;
    co_await vlSelf->__VtrigSched_h592ab741__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_tlb.clk)", 
                                                       "tb/tb_tlb.sv", 
                                                       40);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_tlb__DOT__refill_en = __Vtask_tb_tlb__DOT__cycle__15__rf;
    vlSelf->tb_tlb__DOT__refill_vpn = __Vtask_tb_tlb__DOT__cycle__15__rv;
    vlSelf->tb_tlb__DOT__refill_ppn = __Vtask_tb_tlb__DOT__cycle__15__rp;
    vlSelf->tb_tlb__DOT__inv_en = __Vtask_tb_tlb__DOT__cycle__15__iv;
    vlSelf->tb_tlb__DOT__inv_vpn = __Vtask_tb_tlb__DOT__cycle__15__ivpn;
    vlSelf->tb_tlb__DOT__flush_all = __Vtask_tb_tlb__DOT__cycle__15__fl;
    co_await vlSelf->__VtrigSched_h592ab741__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_tlb.clk)", 
                                                       "tb/tb_tlb.sv", 
                                                       43);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_tlb__DOT__refill_en = 0U;
    vlSelf->tb_tlb__DOT__inv_en = 0U;
    vlSelf->tb_tlb__DOT__flush_all = 0U;
    vlSelf->tb_tlb__DOT__unnamedblk3__DOT__i = 1U;
    __Vtask_tb_tlb__DOT__refill__14__p = 0x901U;
    __Vtask_tb_tlb__DOT__refill__14__v = 0x101U;
    __Vtask_tb_tlb__DOT__cycle__15__fl = 0U;
    __Vtask_tb_tlb__DOT__cycle__15__ivpn = 0U;
    __Vtask_tb_tlb__DOT__cycle__15__iv = 0U;
    __Vtask_tb_tlb__DOT__cycle__15__rp = __Vtask_tb_tlb__DOT__refill__14__p;
    __Vtask_tb_tlb__DOT__cycle__15__rv = __Vtask_tb_tlb__DOT__refill__14__v;
    __Vtask_tb_tlb__DOT__cycle__15__rf = 1U;
    co_await vlSelf->__VtrigSched_h592ab741__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_tlb.clk)", 
                                                       "tb/tb_tlb.sv", 
                                                       40);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_tlb__DOT__refill_en = __Vtask_tb_tlb__DOT__cycle__15__rf;
    vlSelf->tb_tlb__DOT__refill_vpn = __Vtask_tb_tlb__DOT__cycle__15__rv;
    vlSelf->tb_tlb__DOT__refill_ppn = __Vtask_tb_tlb__DOT__cycle__15__rp;
    vlSelf->tb_tlb__DOT__inv_en = __Vtask_tb_tlb__DOT__cycle__15__iv;
    vlSelf->tb_tlb__DOT__inv_vpn = __Vtask_tb_tlb__DOT__cycle__15__ivpn;
    vlSelf->tb_tlb__DOT__flush_all = __Vtask_tb_tlb__DOT__cycle__15__fl;
    co_await vlSelf->__VtrigSched_h592ab741__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_tlb.clk)", 
                                                       "tb/tb_tlb.sv", 
                                                       43);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_tlb__DOT__refill_en = 0U;
    vlSelf->tb_tlb__DOT__inv_en = 0U;
    vlSelf->tb_tlb__DOT__flush_all = 0U;
    vlSelf->tb_tlb__DOT__unnamedblk3__DOT__i = 2U;
    __Vtask_tb_tlb__DOT__refill__14__p = 0x902U;
    __Vtask_tb_tlb__DOT__refill__14__v = 0x102U;
    __Vtask_tb_tlb__DOT__cycle__15__fl = 0U;
    __Vtask_tb_tlb__DOT__cycle__15__ivpn = 0U;
    __Vtask_tb_tlb__DOT__cycle__15__iv = 0U;
    __Vtask_tb_tlb__DOT__cycle__15__rp = __Vtask_tb_tlb__DOT__refill__14__p;
    __Vtask_tb_tlb__DOT__cycle__15__rv = __Vtask_tb_tlb__DOT__refill__14__v;
    __Vtask_tb_tlb__DOT__cycle__15__rf = 1U;
    co_await vlSelf->__VtrigSched_h592ab741__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_tlb.clk)", 
                                                       "tb/tb_tlb.sv", 
                                                       40);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_tlb__DOT__refill_en = __Vtask_tb_tlb__DOT__cycle__15__rf;
    vlSelf->tb_tlb__DOT__refill_vpn = __Vtask_tb_tlb__DOT__cycle__15__rv;
    vlSelf->tb_tlb__DOT__refill_ppn = __Vtask_tb_tlb__DOT__cycle__15__rp;
    vlSelf->tb_tlb__DOT__inv_en = __Vtask_tb_tlb__DOT__cycle__15__iv;
    vlSelf->tb_tlb__DOT__inv_vpn = __Vtask_tb_tlb__DOT__cycle__15__ivpn;
    vlSelf->tb_tlb__DOT__flush_all = __Vtask_tb_tlb__DOT__cycle__15__fl;
    co_await vlSelf->__VtrigSched_h592ab741__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_tlb.clk)", 
                                                       "tb/tb_tlb.sv", 
                                                       43);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_tlb__DOT__refill_en = 0U;
    vlSelf->tb_tlb__DOT__inv_en = 0U;
    vlSelf->tb_tlb__DOT__flush_all = 0U;
    vlSelf->tb_tlb__DOT__unnamedblk3__DOT__i = 3U;
    __Vtask_tb_tlb__DOT__refill__14__p = 0x903U;
    __Vtask_tb_tlb__DOT__refill__14__v = 0x103U;
    __Vtask_tb_tlb__DOT__cycle__15__fl = 0U;
    __Vtask_tb_tlb__DOT__cycle__15__ivpn = 0U;
    __Vtask_tb_tlb__DOT__cycle__15__iv = 0U;
    __Vtask_tb_tlb__DOT__cycle__15__rp = __Vtask_tb_tlb__DOT__refill__14__p;
    __Vtask_tb_tlb__DOT__cycle__15__rv = __Vtask_tb_tlb__DOT__refill__14__v;
    __Vtask_tb_tlb__DOT__cycle__15__rf = 1U;
    co_await vlSelf->__VtrigSched_h592ab741__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_tlb.clk)", 
                                                       "tb/tb_tlb.sv", 
                                                       40);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_tlb__DOT__refill_en = __Vtask_tb_tlb__DOT__cycle__15__rf;
    vlSelf->tb_tlb__DOT__refill_vpn = __Vtask_tb_tlb__DOT__cycle__15__rv;
    vlSelf->tb_tlb__DOT__refill_ppn = __Vtask_tb_tlb__DOT__cycle__15__rp;
    vlSelf->tb_tlb__DOT__inv_en = __Vtask_tb_tlb__DOT__cycle__15__iv;
    vlSelf->tb_tlb__DOT__inv_vpn = __Vtask_tb_tlb__DOT__cycle__15__ivpn;
    vlSelf->tb_tlb__DOT__flush_all = __Vtask_tb_tlb__DOT__cycle__15__fl;
    co_await vlSelf->__VtrigSched_h592ab741__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_tlb.clk)", 
                                                       "tb/tb_tlb.sv", 
                                                       43);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_tlb__DOT__refill_en = 0U;
    vlSelf->tb_tlb__DOT__inv_en = 0U;
    vlSelf->tb_tlb__DOT__flush_all = 0U;
    vlSelf->tb_tlb__DOT__unnamedblk3__DOT__i = 4U;
    __Vtask_tb_tlb__DOT__refill__14__p = 0x904U;
    __Vtask_tb_tlb__DOT__refill__14__v = 0x104U;
    __Vtask_tb_tlb__DOT__cycle__15__fl = 0U;
    __Vtask_tb_tlb__DOT__cycle__15__ivpn = 0U;
    __Vtask_tb_tlb__DOT__cycle__15__iv = 0U;
    __Vtask_tb_tlb__DOT__cycle__15__rp = __Vtask_tb_tlb__DOT__refill__14__p;
    __Vtask_tb_tlb__DOT__cycle__15__rv = __Vtask_tb_tlb__DOT__refill__14__v;
    __Vtask_tb_tlb__DOT__cycle__15__rf = 1U;
    co_await vlSelf->__VtrigSched_h592ab741__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_tlb.clk)", 
                                                       "tb/tb_tlb.sv", 
                                                       40);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_tlb__DOT__refill_en = __Vtask_tb_tlb__DOT__cycle__15__rf;
    vlSelf->tb_tlb__DOT__refill_vpn = __Vtask_tb_tlb__DOT__cycle__15__rv;
    vlSelf->tb_tlb__DOT__refill_ppn = __Vtask_tb_tlb__DOT__cycle__15__rp;
    vlSelf->tb_tlb__DOT__inv_en = __Vtask_tb_tlb__DOT__cycle__15__iv;
    vlSelf->tb_tlb__DOT__inv_vpn = __Vtask_tb_tlb__DOT__cycle__15__ivpn;
    vlSelf->tb_tlb__DOT__flush_all = __Vtask_tb_tlb__DOT__cycle__15__fl;
    co_await vlSelf->__VtrigSched_h592ab741__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_tlb.clk)", 
                                                       "tb/tb_tlb.sv", 
                                                       43);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_tlb__DOT__refill_en = 0U;
    vlSelf->tb_tlb__DOT__inv_en = 0U;
    vlSelf->tb_tlb__DOT__flush_all = 0U;
    vlSelf->tb_tlb__DOT__unnamedblk3__DOT__i = 5U;
    __Vtask_tb_tlb__DOT__refill__14__p = 0x905U;
    __Vtask_tb_tlb__DOT__refill__14__v = 0x105U;
    __Vtask_tb_tlb__DOT__cycle__15__fl = 0U;
    __Vtask_tb_tlb__DOT__cycle__15__ivpn = 0U;
    __Vtask_tb_tlb__DOT__cycle__15__iv = 0U;
    __Vtask_tb_tlb__DOT__cycle__15__rp = __Vtask_tb_tlb__DOT__refill__14__p;
    __Vtask_tb_tlb__DOT__cycle__15__rv = __Vtask_tb_tlb__DOT__refill__14__v;
    __Vtask_tb_tlb__DOT__cycle__15__rf = 1U;
    co_await vlSelf->__VtrigSched_h592ab741__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_tlb.clk)", 
                                                       "tb/tb_tlb.sv", 
                                                       40);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_tlb__DOT__refill_en = __Vtask_tb_tlb__DOT__cycle__15__rf;
    vlSelf->tb_tlb__DOT__refill_vpn = __Vtask_tb_tlb__DOT__cycle__15__rv;
    vlSelf->tb_tlb__DOT__refill_ppn = __Vtask_tb_tlb__DOT__cycle__15__rp;
    vlSelf->tb_tlb__DOT__inv_en = __Vtask_tb_tlb__DOT__cycle__15__iv;
    vlSelf->tb_tlb__DOT__inv_vpn = __Vtask_tb_tlb__DOT__cycle__15__ivpn;
    vlSelf->tb_tlb__DOT__flush_all = __Vtask_tb_tlb__DOT__cycle__15__fl;
    co_await vlSelf->__VtrigSched_h592ab741__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_tlb.clk)", 
                                                       "tb/tb_tlb.sv", 
                                                       43);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_tlb__DOT__refill_en = 0U;
    vlSelf->tb_tlb__DOT__inv_en = 0U;
    vlSelf->tb_tlb__DOT__flush_all = 0U;
    vlSelf->tb_tlb__DOT__unnamedblk3__DOT__i = 6U;
    __Vtask_tb_tlb__DOT__refill__14__p = 0x906U;
    __Vtask_tb_tlb__DOT__refill__14__v = 0x106U;
    __Vtask_tb_tlb__DOT__cycle__15__fl = 0U;
    __Vtask_tb_tlb__DOT__cycle__15__ivpn = 0U;
    __Vtask_tb_tlb__DOT__cycle__15__iv = 0U;
    __Vtask_tb_tlb__DOT__cycle__15__rp = __Vtask_tb_tlb__DOT__refill__14__p;
    __Vtask_tb_tlb__DOT__cycle__15__rv = __Vtask_tb_tlb__DOT__refill__14__v;
    __Vtask_tb_tlb__DOT__cycle__15__rf = 1U;
    co_await vlSelf->__VtrigSched_h592ab741__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_tlb.clk)", 
                                                       "tb/tb_tlb.sv", 
                                                       40);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_tlb__DOT__refill_en = __Vtask_tb_tlb__DOT__cycle__15__rf;
    vlSelf->tb_tlb__DOT__refill_vpn = __Vtask_tb_tlb__DOT__cycle__15__rv;
    vlSelf->tb_tlb__DOT__refill_ppn = __Vtask_tb_tlb__DOT__cycle__15__rp;
    vlSelf->tb_tlb__DOT__inv_en = __Vtask_tb_tlb__DOT__cycle__15__iv;
    vlSelf->tb_tlb__DOT__inv_vpn = __Vtask_tb_tlb__DOT__cycle__15__ivpn;
    vlSelf->tb_tlb__DOT__flush_all = __Vtask_tb_tlb__DOT__cycle__15__fl;
    co_await vlSelf->__VtrigSched_h592ab741__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_tlb.clk)", 
                                                       "tb/tb_tlb.sv", 
                                                       43);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_tlb__DOT__refill_en = 0U;
    vlSelf->tb_tlb__DOT__inv_en = 0U;
    vlSelf->tb_tlb__DOT__flush_all = 0U;
    vlSelf->tb_tlb__DOT__unnamedblk3__DOT__i = 7U;
    __Vtask_tb_tlb__DOT__refill__14__p = 0x907U;
    __Vtask_tb_tlb__DOT__refill__14__v = 0x107U;
    __Vtask_tb_tlb__DOT__cycle__15__fl = 0U;
    __Vtask_tb_tlb__DOT__cycle__15__ivpn = 0U;
    __Vtask_tb_tlb__DOT__cycle__15__iv = 0U;
    __Vtask_tb_tlb__DOT__cycle__15__rp = __Vtask_tb_tlb__DOT__refill__14__p;
    __Vtask_tb_tlb__DOT__cycle__15__rv = __Vtask_tb_tlb__DOT__refill__14__v;
    __Vtask_tb_tlb__DOT__cycle__15__rf = 1U;
    co_await vlSelf->__VtrigSched_h592ab741__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_tlb.clk)", 
                                                       "tb/tb_tlb.sv", 
                                                       40);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_tlb__DOT__refill_en = __Vtask_tb_tlb__DOT__cycle__15__rf;
    vlSelf->tb_tlb__DOT__refill_vpn = __Vtask_tb_tlb__DOT__cycle__15__rv;
    vlSelf->tb_tlb__DOT__refill_ppn = __Vtask_tb_tlb__DOT__cycle__15__rp;
    vlSelf->tb_tlb__DOT__inv_en = __Vtask_tb_tlb__DOT__cycle__15__iv;
    vlSelf->tb_tlb__DOT__inv_vpn = __Vtask_tb_tlb__DOT__cycle__15__ivpn;
    vlSelf->tb_tlb__DOT__flush_all = __Vtask_tb_tlb__DOT__cycle__15__fl;
    co_await vlSelf->__VtrigSched_h592ab741__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_tlb.clk)", 
                                                       "tb/tb_tlb.sv", 
                                                       43);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_tlb__DOT__refill_en = 0U;
    vlSelf->tb_tlb__DOT__inv_en = 0U;
    vlSelf->tb_tlb__DOT__flush_all = 0U;
    vlSelf->tb_tlb__DOT__unnamedblk3__DOT__i = 8U;
    __Vtask_tb_tlb__DOT__expect_hit__16__tag = std::string{"T3 all entries"};
    __Vtask_tb_tlb__DOT__expect_hit__16__p = 0x900U;
    __Vtask_tb_tlb__DOT__expect_hit__16__v = 0x100U;
    vlSelf->tb_tlb__DOT__lookup_valid = 1U;
    vlSelf->tb_tlb__DOT__vaddr = (0xabcU | (__Vtask_tb_tlb__DOT__expect_hit__16__v 
                                            << 0xcU));
    co_await vlSelf->__VdlySched.delay(0x3e8ULL, nullptr, 
                                       "tb/tb_tlb.sv", 
                                       57);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    __Vtask_tb_tlb__DOT__check__17__msg = VL_CVT_PACK_STR_NN(
                                                             VL_CONCATN_NNN(__Vtask_tb_tlb__DOT__expect_hit__16__tag, 
                                                                            std::string{": expected hit"}));
    __Vtask_tb_tlb__DOT__check__17__cond = vlSelf->tb_tlb__DOT__tlb_hit;
    if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_tlb__DOT__check__17__cond))))) {
        vlSelf->tb_tlb__DOT__errors = ((IData)(1U) 
                                       + vlSelf->tb_tlb__DOT__errors);
        VL_WRITEF("FAIL: %@ (t=%0t)\n",-1,&(__Vtask_tb_tlb__DOT__check__17__msg),
                  64,VL_TIME_UNITED_Q(1000),-9);
    }
    __Vtask_tb_tlb__DOT__check__18__msg = VL_CVT_PACK_STR_NN(
                                                             VL_CONCATN_NNN(__Vtask_tb_tlb__DOT__expect_hit__16__tag, 
                                                                            std::string{": wrong paddr / offset not preserved"}));
    __Vtask_tb_tlb__DOT__check__18__cond = (vlSelf->tb_tlb__DOT__paddr 
                                            == (0xabcU 
                                                | (__Vtask_tb_tlb__DOT__expect_hit__16__p 
                                                   << 0xcU)));
    if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_tlb__DOT__check__18__cond))))) {
        vlSelf->tb_tlb__DOT__errors = ((IData)(1U) 
                                       + vlSelf->tb_tlb__DOT__errors);
        VL_WRITEF("FAIL: %@ (t=%0t)\n",-1,&(__Vtask_tb_tlb__DOT__check__18__msg),
                  64,VL_TIME_UNITED_Q(1000),-9);
    }
    vlSelf->tb_tlb__DOT__lookup_valid = 0U;
    vlSelf->tb_tlb__DOT__unnamedblk4__DOT__i = 1U;
    __Vtask_tb_tlb__DOT__expect_hit__16__tag = std::string{"T3 all entries"};
    __Vtask_tb_tlb__DOT__expect_hit__16__p = 0x901U;
    __Vtask_tb_tlb__DOT__expect_hit__16__v = 0x101U;
    vlSelf->tb_tlb__DOT__lookup_valid = 1U;
    vlSelf->tb_tlb__DOT__vaddr = (0xabcU | (__Vtask_tb_tlb__DOT__expect_hit__16__v 
                                            << 0xcU));
    co_await vlSelf->__VdlySched.delay(0x3e8ULL, nullptr, 
                                       "tb/tb_tlb.sv", 
                                       57);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    __Vtask_tb_tlb__DOT__check__17__msg = VL_CVT_PACK_STR_NN(
                                                             VL_CONCATN_NNN(__Vtask_tb_tlb__DOT__expect_hit__16__tag, 
                                                                            std::string{": expected hit"}));
    __Vtask_tb_tlb__DOT__check__17__cond = vlSelf->tb_tlb__DOT__tlb_hit;
    if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_tlb__DOT__check__17__cond))))) {
        vlSelf->tb_tlb__DOT__errors = ((IData)(1U) 
                                       + vlSelf->tb_tlb__DOT__errors);
        VL_WRITEF("FAIL: %@ (t=%0t)\n",-1,&(__Vtask_tb_tlb__DOT__check__17__msg),
                  64,VL_TIME_UNITED_Q(1000),-9);
    }
    __Vtask_tb_tlb__DOT__check__18__msg = VL_CVT_PACK_STR_NN(
                                                             VL_CONCATN_NNN(__Vtask_tb_tlb__DOT__expect_hit__16__tag, 
                                                                            std::string{": wrong paddr / offset not preserved"}));
    __Vtask_tb_tlb__DOT__check__18__cond = (vlSelf->tb_tlb__DOT__paddr 
                                            == (0xabcU 
                                                | (__Vtask_tb_tlb__DOT__expect_hit__16__p 
                                                   << 0xcU)));
    if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_tlb__DOT__check__18__cond))))) {
        vlSelf->tb_tlb__DOT__errors = ((IData)(1U) 
                                       + vlSelf->tb_tlb__DOT__errors);
        VL_WRITEF("FAIL: %@ (t=%0t)\n",-1,&(__Vtask_tb_tlb__DOT__check__18__msg),
                  64,VL_TIME_UNITED_Q(1000),-9);
    }
    vlSelf->tb_tlb__DOT__lookup_valid = 0U;
    vlSelf->tb_tlb__DOT__unnamedblk4__DOT__i = 2U;
    __Vtask_tb_tlb__DOT__expect_hit__16__tag = std::string{"T3 all entries"};
    __Vtask_tb_tlb__DOT__expect_hit__16__p = 0x902U;
    __Vtask_tb_tlb__DOT__expect_hit__16__v = 0x102U;
    vlSelf->tb_tlb__DOT__lookup_valid = 1U;
    vlSelf->tb_tlb__DOT__vaddr = (0xabcU | (__Vtask_tb_tlb__DOT__expect_hit__16__v 
                                            << 0xcU));
    co_await vlSelf->__VdlySched.delay(0x3e8ULL, nullptr, 
                                       "tb/tb_tlb.sv", 
                                       57);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    __Vtask_tb_tlb__DOT__check__17__msg = VL_CVT_PACK_STR_NN(
                                                             VL_CONCATN_NNN(__Vtask_tb_tlb__DOT__expect_hit__16__tag, 
                                                                            std::string{": expected hit"}));
    __Vtask_tb_tlb__DOT__check__17__cond = vlSelf->tb_tlb__DOT__tlb_hit;
    if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_tlb__DOT__check__17__cond))))) {
        vlSelf->tb_tlb__DOT__errors = ((IData)(1U) 
                                       + vlSelf->tb_tlb__DOT__errors);
        VL_WRITEF("FAIL: %@ (t=%0t)\n",-1,&(__Vtask_tb_tlb__DOT__check__17__msg),
                  64,VL_TIME_UNITED_Q(1000),-9);
    }
    __Vtask_tb_tlb__DOT__check__18__msg = VL_CVT_PACK_STR_NN(
                                                             VL_CONCATN_NNN(__Vtask_tb_tlb__DOT__expect_hit__16__tag, 
                                                                            std::string{": wrong paddr / offset not preserved"}));
    __Vtask_tb_tlb__DOT__check__18__cond = (vlSelf->tb_tlb__DOT__paddr 
                                            == (0xabcU 
                                                | (__Vtask_tb_tlb__DOT__expect_hit__16__p 
                                                   << 0xcU)));
    if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_tlb__DOT__check__18__cond))))) {
        vlSelf->tb_tlb__DOT__errors = ((IData)(1U) 
                                       + vlSelf->tb_tlb__DOT__errors);
        VL_WRITEF("FAIL: %@ (t=%0t)\n",-1,&(__Vtask_tb_tlb__DOT__check__18__msg),
                  64,VL_TIME_UNITED_Q(1000),-9);
    }
    vlSelf->tb_tlb__DOT__lookup_valid = 0U;
    vlSelf->tb_tlb__DOT__unnamedblk4__DOT__i = 3U;
    __Vtask_tb_tlb__DOT__expect_hit__16__tag = std::string{"T3 all entries"};
    __Vtask_tb_tlb__DOT__expect_hit__16__p = 0x903U;
    __Vtask_tb_tlb__DOT__expect_hit__16__v = 0x103U;
    vlSelf->tb_tlb__DOT__lookup_valid = 1U;
    vlSelf->tb_tlb__DOT__vaddr = (0xabcU | (__Vtask_tb_tlb__DOT__expect_hit__16__v 
                                            << 0xcU));
    co_await vlSelf->__VdlySched.delay(0x3e8ULL, nullptr, 
                                       "tb/tb_tlb.sv", 
                                       57);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    __Vtask_tb_tlb__DOT__check__17__msg = VL_CVT_PACK_STR_NN(
                                                             VL_CONCATN_NNN(__Vtask_tb_tlb__DOT__expect_hit__16__tag, 
                                                                            std::string{": expected hit"}));
    __Vtask_tb_tlb__DOT__check__17__cond = vlSelf->tb_tlb__DOT__tlb_hit;
    if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_tlb__DOT__check__17__cond))))) {
        vlSelf->tb_tlb__DOT__errors = ((IData)(1U) 
                                       + vlSelf->tb_tlb__DOT__errors);
        VL_WRITEF("FAIL: %@ (t=%0t)\n",-1,&(__Vtask_tb_tlb__DOT__check__17__msg),
                  64,VL_TIME_UNITED_Q(1000),-9);
    }
    __Vtask_tb_tlb__DOT__check__18__msg = VL_CVT_PACK_STR_NN(
                                                             VL_CONCATN_NNN(__Vtask_tb_tlb__DOT__expect_hit__16__tag, 
                                                                            std::string{": wrong paddr / offset not preserved"}));
    __Vtask_tb_tlb__DOT__check__18__cond = (vlSelf->tb_tlb__DOT__paddr 
                                            == (0xabcU 
                                                | (__Vtask_tb_tlb__DOT__expect_hit__16__p 
                                                   << 0xcU)));
    if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_tlb__DOT__check__18__cond))))) {
        vlSelf->tb_tlb__DOT__errors = ((IData)(1U) 
                                       + vlSelf->tb_tlb__DOT__errors);
        VL_WRITEF("FAIL: %@ (t=%0t)\n",-1,&(__Vtask_tb_tlb__DOT__check__18__msg),
                  64,VL_TIME_UNITED_Q(1000),-9);
    }
    vlSelf->tb_tlb__DOT__lookup_valid = 0U;
    vlSelf->tb_tlb__DOT__unnamedblk4__DOT__i = 4U;
    __Vtask_tb_tlb__DOT__expect_hit__16__tag = std::string{"T3 all entries"};
    __Vtask_tb_tlb__DOT__expect_hit__16__p = 0x904U;
    __Vtask_tb_tlb__DOT__expect_hit__16__v = 0x104U;
    vlSelf->tb_tlb__DOT__lookup_valid = 1U;
    vlSelf->tb_tlb__DOT__vaddr = (0xabcU | (__Vtask_tb_tlb__DOT__expect_hit__16__v 
                                            << 0xcU));
    co_await vlSelf->__VdlySched.delay(0x3e8ULL, nullptr, 
                                       "tb/tb_tlb.sv", 
                                       57);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    __Vtask_tb_tlb__DOT__check__17__msg = VL_CVT_PACK_STR_NN(
                                                             VL_CONCATN_NNN(__Vtask_tb_tlb__DOT__expect_hit__16__tag, 
                                                                            std::string{": expected hit"}));
    __Vtask_tb_tlb__DOT__check__17__cond = vlSelf->tb_tlb__DOT__tlb_hit;
    if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_tlb__DOT__check__17__cond))))) {
        vlSelf->tb_tlb__DOT__errors = ((IData)(1U) 
                                       + vlSelf->tb_tlb__DOT__errors);
        VL_WRITEF("FAIL: %@ (t=%0t)\n",-1,&(__Vtask_tb_tlb__DOT__check__17__msg),
                  64,VL_TIME_UNITED_Q(1000),-9);
    }
    __Vtask_tb_tlb__DOT__check__18__msg = VL_CVT_PACK_STR_NN(
                                                             VL_CONCATN_NNN(__Vtask_tb_tlb__DOT__expect_hit__16__tag, 
                                                                            std::string{": wrong paddr / offset not preserved"}));
    __Vtask_tb_tlb__DOT__check__18__cond = (vlSelf->tb_tlb__DOT__paddr 
                                            == (0xabcU 
                                                | (__Vtask_tb_tlb__DOT__expect_hit__16__p 
                                                   << 0xcU)));
    if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_tlb__DOT__check__18__cond))))) {
        vlSelf->tb_tlb__DOT__errors = ((IData)(1U) 
                                       + vlSelf->tb_tlb__DOT__errors);
        VL_WRITEF("FAIL: %@ (t=%0t)\n",-1,&(__Vtask_tb_tlb__DOT__check__18__msg),
                  64,VL_TIME_UNITED_Q(1000),-9);
    }
    vlSelf->tb_tlb__DOT__lookup_valid = 0U;
    vlSelf->tb_tlb__DOT__unnamedblk4__DOT__i = 5U;
    __Vtask_tb_tlb__DOT__expect_hit__16__tag = std::string{"T3 all entries"};
    __Vtask_tb_tlb__DOT__expect_hit__16__p = 0x905U;
    __Vtask_tb_tlb__DOT__expect_hit__16__v = 0x105U;
    vlSelf->tb_tlb__DOT__lookup_valid = 1U;
    vlSelf->tb_tlb__DOT__vaddr = (0xabcU | (__Vtask_tb_tlb__DOT__expect_hit__16__v 
                                            << 0xcU));
    co_await vlSelf->__VdlySched.delay(0x3e8ULL, nullptr, 
                                       "tb/tb_tlb.sv", 
                                       57);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    __Vtask_tb_tlb__DOT__check__17__msg = VL_CVT_PACK_STR_NN(
                                                             VL_CONCATN_NNN(__Vtask_tb_tlb__DOT__expect_hit__16__tag, 
                                                                            std::string{": expected hit"}));
    __Vtask_tb_tlb__DOT__check__17__cond = vlSelf->tb_tlb__DOT__tlb_hit;
    if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_tlb__DOT__check__17__cond))))) {
        vlSelf->tb_tlb__DOT__errors = ((IData)(1U) 
                                       + vlSelf->tb_tlb__DOT__errors);
        VL_WRITEF("FAIL: %@ (t=%0t)\n",-1,&(__Vtask_tb_tlb__DOT__check__17__msg),
                  64,VL_TIME_UNITED_Q(1000),-9);
    }
    __Vtask_tb_tlb__DOT__check__18__msg = VL_CVT_PACK_STR_NN(
                                                             VL_CONCATN_NNN(__Vtask_tb_tlb__DOT__expect_hit__16__tag, 
                                                                            std::string{": wrong paddr / offset not preserved"}));
    __Vtask_tb_tlb__DOT__check__18__cond = (vlSelf->tb_tlb__DOT__paddr 
                                            == (0xabcU 
                                                | (__Vtask_tb_tlb__DOT__expect_hit__16__p 
                                                   << 0xcU)));
    if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_tlb__DOT__check__18__cond))))) {
        vlSelf->tb_tlb__DOT__errors = ((IData)(1U) 
                                       + vlSelf->tb_tlb__DOT__errors);
        VL_WRITEF("FAIL: %@ (t=%0t)\n",-1,&(__Vtask_tb_tlb__DOT__check__18__msg),
                  64,VL_TIME_UNITED_Q(1000),-9);
    }
    vlSelf->tb_tlb__DOT__lookup_valid = 0U;
    vlSelf->tb_tlb__DOT__unnamedblk4__DOT__i = 6U;
    __Vtask_tb_tlb__DOT__expect_hit__16__tag = std::string{"T3 all entries"};
    __Vtask_tb_tlb__DOT__expect_hit__16__p = 0x906U;
    __Vtask_tb_tlb__DOT__expect_hit__16__v = 0x106U;
    vlSelf->tb_tlb__DOT__lookup_valid = 1U;
    vlSelf->tb_tlb__DOT__vaddr = (0xabcU | (__Vtask_tb_tlb__DOT__expect_hit__16__v 
                                            << 0xcU));
    co_await vlSelf->__VdlySched.delay(0x3e8ULL, nullptr, 
                                       "tb/tb_tlb.sv", 
                                       57);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    __Vtask_tb_tlb__DOT__check__17__msg = VL_CVT_PACK_STR_NN(
                                                             VL_CONCATN_NNN(__Vtask_tb_tlb__DOT__expect_hit__16__tag, 
                                                                            std::string{": expected hit"}));
    __Vtask_tb_tlb__DOT__check__17__cond = vlSelf->tb_tlb__DOT__tlb_hit;
    if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_tlb__DOT__check__17__cond))))) {
        vlSelf->tb_tlb__DOT__errors = ((IData)(1U) 
                                       + vlSelf->tb_tlb__DOT__errors);
        VL_WRITEF("FAIL: %@ (t=%0t)\n",-1,&(__Vtask_tb_tlb__DOT__check__17__msg),
                  64,VL_TIME_UNITED_Q(1000),-9);
    }
    __Vtask_tb_tlb__DOT__check__18__msg = VL_CVT_PACK_STR_NN(
                                                             VL_CONCATN_NNN(__Vtask_tb_tlb__DOT__expect_hit__16__tag, 
                                                                            std::string{": wrong paddr / offset not preserved"}));
    __Vtask_tb_tlb__DOT__check__18__cond = (vlSelf->tb_tlb__DOT__paddr 
                                            == (0xabcU 
                                                | (__Vtask_tb_tlb__DOT__expect_hit__16__p 
                                                   << 0xcU)));
    if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_tlb__DOT__check__18__cond))))) {
        vlSelf->tb_tlb__DOT__errors = ((IData)(1U) 
                                       + vlSelf->tb_tlb__DOT__errors);
        VL_WRITEF("FAIL: %@ (t=%0t)\n",-1,&(__Vtask_tb_tlb__DOT__check__18__msg),
                  64,VL_TIME_UNITED_Q(1000),-9);
    }
    vlSelf->tb_tlb__DOT__lookup_valid = 0U;
    vlSelf->tb_tlb__DOT__unnamedblk4__DOT__i = 7U;
    __Vtask_tb_tlb__DOT__expect_hit__16__tag = std::string{"T3 all entries"};
    __Vtask_tb_tlb__DOT__expect_hit__16__p = 0x907U;
    __Vtask_tb_tlb__DOT__expect_hit__16__v = 0x107U;
    vlSelf->tb_tlb__DOT__lookup_valid = 1U;
    vlSelf->tb_tlb__DOT__vaddr = (0xabcU | (__Vtask_tb_tlb__DOT__expect_hit__16__v 
                                            << 0xcU));
    co_await vlSelf->__VdlySched.delay(0x3e8ULL, nullptr, 
                                       "tb/tb_tlb.sv", 
                                       57);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    __Vtask_tb_tlb__DOT__check__17__msg = VL_CVT_PACK_STR_NN(
                                                             VL_CONCATN_NNN(__Vtask_tb_tlb__DOT__expect_hit__16__tag, 
                                                                            std::string{": expected hit"}));
    __Vtask_tb_tlb__DOT__check__17__cond = vlSelf->tb_tlb__DOT__tlb_hit;
    if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_tlb__DOT__check__17__cond))))) {
        vlSelf->tb_tlb__DOT__errors = ((IData)(1U) 
                                       + vlSelf->tb_tlb__DOT__errors);
        VL_WRITEF("FAIL: %@ (t=%0t)\n",-1,&(__Vtask_tb_tlb__DOT__check__17__msg),
                  64,VL_TIME_UNITED_Q(1000),-9);
    }
    __Vtask_tb_tlb__DOT__check__18__msg = VL_CVT_PACK_STR_NN(
                                                             VL_CONCATN_NNN(__Vtask_tb_tlb__DOT__expect_hit__16__tag, 
                                                                            std::string{": wrong paddr / offset not preserved"}));
    __Vtask_tb_tlb__DOT__check__18__cond = (vlSelf->tb_tlb__DOT__paddr 
                                            == (0xabcU 
                                                | (__Vtask_tb_tlb__DOT__expect_hit__16__p 
                                                   << 0xcU)));
    if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_tlb__DOT__check__18__cond))))) {
        vlSelf->tb_tlb__DOT__errors = ((IData)(1U) 
                                       + vlSelf->tb_tlb__DOT__errors);
        VL_WRITEF("FAIL: %@ (t=%0t)\n",-1,&(__Vtask_tb_tlb__DOT__check__18__msg),
                  64,VL_TIME_UNITED_Q(1000),-9);
    }
    vlSelf->tb_tlb__DOT__lookup_valid = 0U;
    vlSelf->tb_tlb__DOT__unnamedblk4__DOT__i = 8U;
    __Vtask_tb_tlb__DOT__expect_miss__19__tag = std::string{"T3 VPN just outside"};
    __Vtask_tb_tlb__DOT__expect_miss__19__v = 0x108U;
    vlSelf->tb_tlb__DOT__lookup_valid = 1U;
    vlSelf->tb_tlb__DOT__vaddr = (0xabcU | (__Vtask_tb_tlb__DOT__expect_miss__19__v 
                                            << 0xcU));
    co_await vlSelf->__VdlySched.delay(0x3e8ULL, nullptr, 
                                       "tb/tb_tlb.sv", 
                                       63);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    __Vtask_tb_tlb__DOT__check__20__msg = VL_CVT_PACK_STR_NN(
                                                             VL_CONCATN_NNN(__Vtask_tb_tlb__DOT__expect_miss__19__tag, 
                                                                            std::string{": expected miss"}));
    __Vtask_tb_tlb__DOT__check__20__cond = (1U & (~ (IData)(vlSelf->tb_tlb__DOT__tlb_hit)));
    if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_tlb__DOT__check__20__cond))))) {
        vlSelf->tb_tlb__DOT__errors = ((IData)(1U) 
                                       + vlSelf->tb_tlb__DOT__errors);
        VL_WRITEF("FAIL: %@ (t=%0t)\n",-1,&(__Vtask_tb_tlb__DOT__check__20__msg),
                  64,VL_TIME_UNITED_Q(1000),-9);
    }
    __Vtask_tb_tlb__DOT__check__21__msg = VL_CVT_PACK_STR_NN(
                                                             VL_CONCATN_NNN(__Vtask_tb_tlb__DOT__expect_miss__19__tag, 
                                                                            std::string{": paddr must be 0 on a miss"}));
    __Vtask_tb_tlb__DOT__check__21__cond = (0U == vlSelf->tb_tlb__DOT__paddr);
    if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_tlb__DOT__check__21__cond))))) {
        vlSelf->tb_tlb__DOT__errors = ((IData)(1U) 
                                       + vlSelf->tb_tlb__DOT__errors);
        VL_WRITEF("FAIL: %@ (t=%0t)\n",-1,&(__Vtask_tb_tlb__DOT__check__21__msg),
                  64,VL_TIME_UNITED_Q(1000),-9);
    }
    vlSelf->tb_tlb__DOT__lookup_valid = 0U;
    __Vtask_tb_tlb__DOT__cycle__23__fl = 1U;
    __Vtask_tb_tlb__DOT__cycle__23__ivpn = 0U;
    __Vtask_tb_tlb__DOT__cycle__23__iv = 0U;
    __Vtask_tb_tlb__DOT__cycle__23__rp = 0U;
    __Vtask_tb_tlb__DOT__cycle__23__rv = 0U;
    __Vtask_tb_tlb__DOT__cycle__23__rf = 0U;
    co_await vlSelf->__VtrigSched_h592ab741__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_tlb.clk)", 
                                                       "tb/tb_tlb.sv", 
                                                       40);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_tlb__DOT__refill_en = __Vtask_tb_tlb__DOT__cycle__23__rf;
    vlSelf->tb_tlb__DOT__refill_vpn = __Vtask_tb_tlb__DOT__cycle__23__rv;
    vlSelf->tb_tlb__DOT__refill_ppn = __Vtask_tb_tlb__DOT__cycle__23__rp;
    vlSelf->tb_tlb__DOT__inv_en = __Vtask_tb_tlb__DOT__cycle__23__iv;
    vlSelf->tb_tlb__DOT__inv_vpn = __Vtask_tb_tlb__DOT__cycle__23__ivpn;
    vlSelf->tb_tlb__DOT__flush_all = __Vtask_tb_tlb__DOT__cycle__23__fl;
    co_await vlSelf->__VtrigSched_h592ab741__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_tlb.clk)", 
                                                       "tb/tb_tlb.sv", 
                                                       43);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_tlb__DOT__refill_en = 0U;
    vlSelf->tb_tlb__DOT__inv_en = 0U;
    vlSelf->tb_tlb__DOT__flush_all = 0U;
    __Vtask_tb_tlb__DOT__refill__24__p = 1U;
    __Vtask_tb_tlb__DOT__refill__24__v = 0x200U;
    __Vtask_tb_tlb__DOT__cycle__25__fl = 0U;
    __Vtask_tb_tlb__DOT__cycle__25__ivpn = 0U;
    __Vtask_tb_tlb__DOT__cycle__25__iv = 0U;
    __Vtask_tb_tlb__DOT__cycle__25__rp = __Vtask_tb_tlb__DOT__refill__24__p;
    __Vtask_tb_tlb__DOT__cycle__25__rv = __Vtask_tb_tlb__DOT__refill__24__v;
    __Vtask_tb_tlb__DOT__cycle__25__rf = 1U;
    co_await vlSelf->__VtrigSched_h592ab741__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_tlb.clk)", 
                                                       "tb/tb_tlb.sv", 
                                                       40);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_tlb__DOT__refill_en = __Vtask_tb_tlb__DOT__cycle__25__rf;
    vlSelf->tb_tlb__DOT__refill_vpn = __Vtask_tb_tlb__DOT__cycle__25__rv;
    vlSelf->tb_tlb__DOT__refill_ppn = __Vtask_tb_tlb__DOT__cycle__25__rp;
    vlSelf->tb_tlb__DOT__inv_en = __Vtask_tb_tlb__DOT__cycle__25__iv;
    vlSelf->tb_tlb__DOT__inv_vpn = __Vtask_tb_tlb__DOT__cycle__25__ivpn;
    vlSelf->tb_tlb__DOT__flush_all = __Vtask_tb_tlb__DOT__cycle__25__fl;
    co_await vlSelf->__VtrigSched_h592ab741__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_tlb.clk)", 
                                                       "tb/tb_tlb.sv", 
                                                       43);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_tlb__DOT__refill_en = 0U;
    vlSelf->tb_tlb__DOT__inv_en = 0U;
    vlSelf->tb_tlb__DOT__flush_all = 0U;
    __Vtask_tb_tlb__DOT__refill__26__p = 2U;
    __Vtask_tb_tlb__DOT__refill__26__v = 0x200U;
    __Vtask_tb_tlb__DOT__cycle__27__fl = 0U;
    __Vtask_tb_tlb__DOT__cycle__27__ivpn = 0U;
    __Vtask_tb_tlb__DOT__cycle__27__iv = 0U;
    __Vtask_tb_tlb__DOT__cycle__27__rp = __Vtask_tb_tlb__DOT__refill__26__p;
    __Vtask_tb_tlb__DOT__cycle__27__rv = __Vtask_tb_tlb__DOT__refill__26__v;
    __Vtask_tb_tlb__DOT__cycle__27__rf = 1U;
    co_await vlSelf->__VtrigSched_h592ab741__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_tlb.clk)", 
                                                       "tb/tb_tlb.sv", 
                                                       40);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_tlb__DOT__refill_en = __Vtask_tb_tlb__DOT__cycle__27__rf;
    vlSelf->tb_tlb__DOT__refill_vpn = __Vtask_tb_tlb__DOT__cycle__27__rv;
    vlSelf->tb_tlb__DOT__refill_ppn = __Vtask_tb_tlb__DOT__cycle__27__rp;
    vlSelf->tb_tlb__DOT__inv_en = __Vtask_tb_tlb__DOT__cycle__27__iv;
    vlSelf->tb_tlb__DOT__inv_vpn = __Vtask_tb_tlb__DOT__cycle__27__ivpn;
    vlSelf->tb_tlb__DOT__flush_all = __Vtask_tb_tlb__DOT__cycle__27__fl;
    co_await vlSelf->__VtrigSched_h592ab741__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_tlb.clk)", 
                                                       "tb/tb_tlb.sv", 
                                                       43);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_tlb__DOT__refill_en = 0U;
    vlSelf->tb_tlb__DOT__inv_en = 0U;
    vlSelf->tb_tlb__DOT__flush_all = 0U;
    __Vtask_tb_tlb__DOT__refill__28__p = 3U;
    __Vtask_tb_tlb__DOT__refill__28__v = 0x200U;
    __Vtask_tb_tlb__DOT__cycle__29__fl = 0U;
    __Vtask_tb_tlb__DOT__cycle__29__ivpn = 0U;
    __Vtask_tb_tlb__DOT__cycle__29__iv = 0U;
    __Vtask_tb_tlb__DOT__cycle__29__rp = __Vtask_tb_tlb__DOT__refill__28__p;
    __Vtask_tb_tlb__DOT__cycle__29__rv = __Vtask_tb_tlb__DOT__refill__28__v;
    __Vtask_tb_tlb__DOT__cycle__29__rf = 1U;
    co_await vlSelf->__VtrigSched_h592ab741__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_tlb.clk)", 
                                                       "tb/tb_tlb.sv", 
                                                       40);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_tlb__DOT__refill_en = __Vtask_tb_tlb__DOT__cycle__29__rf;
    vlSelf->tb_tlb__DOT__refill_vpn = __Vtask_tb_tlb__DOT__cycle__29__rv;
    vlSelf->tb_tlb__DOT__refill_ppn = __Vtask_tb_tlb__DOT__cycle__29__rp;
    vlSelf->tb_tlb__DOT__inv_en = __Vtask_tb_tlb__DOT__cycle__29__iv;
    vlSelf->tb_tlb__DOT__inv_vpn = __Vtask_tb_tlb__DOT__cycle__29__ivpn;
    vlSelf->tb_tlb__DOT__flush_all = __Vtask_tb_tlb__DOT__cycle__29__fl;
    co_await vlSelf->__VtrigSched_h592ab741__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_tlb.clk)", 
                                                       "tb/tb_tlb.sv", 
                                                       43);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_tlb__DOT__refill_en = 0U;
    vlSelf->tb_tlb__DOT__inv_en = 0U;
    vlSelf->tb_tlb__DOT__flush_all = 0U;
    __Vtask_tb_tlb__DOT__expect_hit__30__tag = std::string{"T4 updated PPN"};
    __Vtask_tb_tlb__DOT__expect_hit__30__p = 3U;
    __Vtask_tb_tlb__DOT__expect_hit__30__v = 0x200U;
    vlSelf->tb_tlb__DOT__lookup_valid = 1U;
    vlSelf->tb_tlb__DOT__vaddr = (0xabcU | (__Vtask_tb_tlb__DOT__expect_hit__30__v 
                                            << 0xcU));
    co_await vlSelf->__VdlySched.delay(0x3e8ULL, nullptr, 
                                       "tb/tb_tlb.sv", 
                                       57);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    __Vtask_tb_tlb__DOT__check__31__msg = VL_CVT_PACK_STR_NN(
                                                             VL_CONCATN_NNN(__Vtask_tb_tlb__DOT__expect_hit__30__tag, 
                                                                            std::string{": expected hit"}));
    __Vtask_tb_tlb__DOT__check__31__cond = vlSelf->tb_tlb__DOT__tlb_hit;
    if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_tlb__DOT__check__31__cond))))) {
        vlSelf->tb_tlb__DOT__errors = ((IData)(1U) 
                                       + vlSelf->tb_tlb__DOT__errors);
        VL_WRITEF("FAIL: %@ (t=%0t)\n",-1,&(__Vtask_tb_tlb__DOT__check__31__msg),
                  64,VL_TIME_UNITED_Q(1000),-9);
    }
    __Vtask_tb_tlb__DOT__check__32__msg = VL_CVT_PACK_STR_NN(
                                                             VL_CONCATN_NNN(__Vtask_tb_tlb__DOT__expect_hit__30__tag, 
                                                                            std::string{": wrong paddr / offset not preserved"}));
    __Vtask_tb_tlb__DOT__check__32__cond = (vlSelf->tb_tlb__DOT__paddr 
                                            == (0xabcU 
                                                | (__Vtask_tb_tlb__DOT__expect_hit__30__p 
                                                   << 0xcU)));
    if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_tlb__DOT__check__32__cond))))) {
        vlSelf->tb_tlb__DOT__errors = ((IData)(1U) 
                                       + vlSelf->tb_tlb__DOT__errors);
        VL_WRITEF("FAIL: %@ (t=%0t)\n",-1,&(__Vtask_tb_tlb__DOT__check__32__msg),
                  64,VL_TIME_UNITED_Q(1000),-9);
    }
    vlSelf->tb_tlb__DOT__lookup_valid = 0U;
    __Vtask_tb_tlb__DOT__refill__33__p = 0x301U;
    __Vtask_tb_tlb__DOT__refill__33__v = 0x201U;
    __Vtask_tb_tlb__DOT__cycle__34__fl = 0U;
    __Vtask_tb_tlb__DOT__cycle__34__ivpn = 0U;
    __Vtask_tb_tlb__DOT__cycle__34__iv = 0U;
    __Vtask_tb_tlb__DOT__cycle__34__rp = __Vtask_tb_tlb__DOT__refill__33__p;
    __Vtask_tb_tlb__DOT__cycle__34__rv = __Vtask_tb_tlb__DOT__refill__33__v;
    __Vtask_tb_tlb__DOT__cycle__34__rf = 1U;
    co_await vlSelf->__VtrigSched_h592ab741__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_tlb.clk)", 
                                                       "tb/tb_tlb.sv", 
                                                       40);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_tlb__DOT__refill_en = __Vtask_tb_tlb__DOT__cycle__34__rf;
    vlSelf->tb_tlb__DOT__refill_vpn = __Vtask_tb_tlb__DOT__cycle__34__rv;
    vlSelf->tb_tlb__DOT__refill_ppn = __Vtask_tb_tlb__DOT__cycle__34__rp;
    vlSelf->tb_tlb__DOT__inv_en = __Vtask_tb_tlb__DOT__cycle__34__iv;
    vlSelf->tb_tlb__DOT__inv_vpn = __Vtask_tb_tlb__DOT__cycle__34__ivpn;
    vlSelf->tb_tlb__DOT__flush_all = __Vtask_tb_tlb__DOT__cycle__34__fl;
    co_await vlSelf->__VtrigSched_h592ab741__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_tlb.clk)", 
                                                       "tb/tb_tlb.sv", 
                                                       43);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_tlb__DOT__refill_en = 0U;
    vlSelf->tb_tlb__DOT__inv_en = 0U;
    vlSelf->tb_tlb__DOT__flush_all = 0U;
    vlSelf->tb_tlb__DOT__unnamedblk5__DOT__i = 2U;
    __Vtask_tb_tlb__DOT__refill__33__p = 0x302U;
    __Vtask_tb_tlb__DOT__refill__33__v = 0x202U;
    __Vtask_tb_tlb__DOT__cycle__34__fl = 0U;
    __Vtask_tb_tlb__DOT__cycle__34__ivpn = 0U;
    __Vtask_tb_tlb__DOT__cycle__34__iv = 0U;
    __Vtask_tb_tlb__DOT__cycle__34__rp = __Vtask_tb_tlb__DOT__refill__33__p;
    __Vtask_tb_tlb__DOT__cycle__34__rv = __Vtask_tb_tlb__DOT__refill__33__v;
    __Vtask_tb_tlb__DOT__cycle__34__rf = 1U;
    co_await vlSelf->__VtrigSched_h592ab741__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_tlb.clk)", 
                                                       "tb/tb_tlb.sv", 
                                                       40);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_tlb__DOT__refill_en = __Vtask_tb_tlb__DOT__cycle__34__rf;
    vlSelf->tb_tlb__DOT__refill_vpn = __Vtask_tb_tlb__DOT__cycle__34__rv;
    vlSelf->tb_tlb__DOT__refill_ppn = __Vtask_tb_tlb__DOT__cycle__34__rp;
    vlSelf->tb_tlb__DOT__inv_en = __Vtask_tb_tlb__DOT__cycle__34__iv;
    vlSelf->tb_tlb__DOT__inv_vpn = __Vtask_tb_tlb__DOT__cycle__34__ivpn;
    vlSelf->tb_tlb__DOT__flush_all = __Vtask_tb_tlb__DOT__cycle__34__fl;
    co_await vlSelf->__VtrigSched_h592ab741__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_tlb.clk)", 
                                                       "tb/tb_tlb.sv", 
                                                       43);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_tlb__DOT__refill_en = 0U;
    vlSelf->tb_tlb__DOT__inv_en = 0U;
    vlSelf->tb_tlb__DOT__flush_all = 0U;
    vlSelf->tb_tlb__DOT__unnamedblk5__DOT__i = 3U;
    __Vtask_tb_tlb__DOT__refill__33__p = 0x303U;
    __Vtask_tb_tlb__DOT__refill__33__v = 0x203U;
    __Vtask_tb_tlb__DOT__cycle__34__fl = 0U;
    __Vtask_tb_tlb__DOT__cycle__34__ivpn = 0U;
    __Vtask_tb_tlb__DOT__cycle__34__iv = 0U;
    __Vtask_tb_tlb__DOT__cycle__34__rp = __Vtask_tb_tlb__DOT__refill__33__p;
    __Vtask_tb_tlb__DOT__cycle__34__rv = __Vtask_tb_tlb__DOT__refill__33__v;
    __Vtask_tb_tlb__DOT__cycle__34__rf = 1U;
    co_await vlSelf->__VtrigSched_h592ab741__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_tlb.clk)", 
                                                       "tb/tb_tlb.sv", 
                                                       40);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_tlb__DOT__refill_en = __Vtask_tb_tlb__DOT__cycle__34__rf;
    vlSelf->tb_tlb__DOT__refill_vpn = __Vtask_tb_tlb__DOT__cycle__34__rv;
    vlSelf->tb_tlb__DOT__refill_ppn = __Vtask_tb_tlb__DOT__cycle__34__rp;
    vlSelf->tb_tlb__DOT__inv_en = __Vtask_tb_tlb__DOT__cycle__34__iv;
    vlSelf->tb_tlb__DOT__inv_vpn = __Vtask_tb_tlb__DOT__cycle__34__ivpn;
    vlSelf->tb_tlb__DOT__flush_all = __Vtask_tb_tlb__DOT__cycle__34__fl;
    co_await vlSelf->__VtrigSched_h592ab741__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_tlb.clk)", 
                                                       "tb/tb_tlb.sv", 
                                                       43);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_tlb__DOT__refill_en = 0U;
    vlSelf->tb_tlb__DOT__inv_en = 0U;
    vlSelf->tb_tlb__DOT__flush_all = 0U;
    vlSelf->tb_tlb__DOT__unnamedblk5__DOT__i = 4U;
    __Vtask_tb_tlb__DOT__refill__33__p = 0x304U;
    __Vtask_tb_tlb__DOT__refill__33__v = 0x204U;
    __Vtask_tb_tlb__DOT__cycle__34__fl = 0U;
    __Vtask_tb_tlb__DOT__cycle__34__ivpn = 0U;
    __Vtask_tb_tlb__DOT__cycle__34__iv = 0U;
    __Vtask_tb_tlb__DOT__cycle__34__rp = __Vtask_tb_tlb__DOT__refill__33__p;
    __Vtask_tb_tlb__DOT__cycle__34__rv = __Vtask_tb_tlb__DOT__refill__33__v;
    __Vtask_tb_tlb__DOT__cycle__34__rf = 1U;
    co_await vlSelf->__VtrigSched_h592ab741__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_tlb.clk)", 
                                                       "tb/tb_tlb.sv", 
                                                       40);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_tlb__DOT__refill_en = __Vtask_tb_tlb__DOT__cycle__34__rf;
    vlSelf->tb_tlb__DOT__refill_vpn = __Vtask_tb_tlb__DOT__cycle__34__rv;
    vlSelf->tb_tlb__DOT__refill_ppn = __Vtask_tb_tlb__DOT__cycle__34__rp;
    vlSelf->tb_tlb__DOT__inv_en = __Vtask_tb_tlb__DOT__cycle__34__iv;
    vlSelf->tb_tlb__DOT__inv_vpn = __Vtask_tb_tlb__DOT__cycle__34__ivpn;
    vlSelf->tb_tlb__DOT__flush_all = __Vtask_tb_tlb__DOT__cycle__34__fl;
    co_await vlSelf->__VtrigSched_h592ab741__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_tlb.clk)", 
                                                       "tb/tb_tlb.sv", 
                                                       43);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_tlb__DOT__refill_en = 0U;
    vlSelf->tb_tlb__DOT__inv_en = 0U;
    vlSelf->tb_tlb__DOT__flush_all = 0U;
    vlSelf->tb_tlb__DOT__unnamedblk5__DOT__i = 5U;
    __Vtask_tb_tlb__DOT__refill__33__p = 0x305U;
    __Vtask_tb_tlb__DOT__refill__33__v = 0x205U;
    __Vtask_tb_tlb__DOT__cycle__34__fl = 0U;
    __Vtask_tb_tlb__DOT__cycle__34__ivpn = 0U;
    __Vtask_tb_tlb__DOT__cycle__34__iv = 0U;
    __Vtask_tb_tlb__DOT__cycle__34__rp = __Vtask_tb_tlb__DOT__refill__33__p;
    __Vtask_tb_tlb__DOT__cycle__34__rv = __Vtask_tb_tlb__DOT__refill__33__v;
    __Vtask_tb_tlb__DOT__cycle__34__rf = 1U;
    co_await vlSelf->__VtrigSched_h592ab741__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_tlb.clk)", 
                                                       "tb/tb_tlb.sv", 
                                                       40);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_tlb__DOT__refill_en = __Vtask_tb_tlb__DOT__cycle__34__rf;
    vlSelf->tb_tlb__DOT__refill_vpn = __Vtask_tb_tlb__DOT__cycle__34__rv;
    vlSelf->tb_tlb__DOT__refill_ppn = __Vtask_tb_tlb__DOT__cycle__34__rp;
    vlSelf->tb_tlb__DOT__inv_en = __Vtask_tb_tlb__DOT__cycle__34__iv;
    vlSelf->tb_tlb__DOT__inv_vpn = __Vtask_tb_tlb__DOT__cycle__34__ivpn;
    vlSelf->tb_tlb__DOT__flush_all = __Vtask_tb_tlb__DOT__cycle__34__fl;
    co_await vlSelf->__VtrigSched_h592ab741__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_tlb.clk)", 
                                                       "tb/tb_tlb.sv", 
                                                       43);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_tlb__DOT__refill_en = 0U;
    vlSelf->tb_tlb__DOT__inv_en = 0U;
    vlSelf->tb_tlb__DOT__flush_all = 0U;
    vlSelf->tb_tlb__DOT__unnamedblk5__DOT__i = 6U;
    __Vtask_tb_tlb__DOT__refill__33__p = 0x306U;
    __Vtask_tb_tlb__DOT__refill__33__v = 0x206U;
    __Vtask_tb_tlb__DOT__cycle__34__fl = 0U;
    __Vtask_tb_tlb__DOT__cycle__34__ivpn = 0U;
    __Vtask_tb_tlb__DOT__cycle__34__iv = 0U;
    __Vtask_tb_tlb__DOT__cycle__34__rp = __Vtask_tb_tlb__DOT__refill__33__p;
    __Vtask_tb_tlb__DOT__cycle__34__rv = __Vtask_tb_tlb__DOT__refill__33__v;
    __Vtask_tb_tlb__DOT__cycle__34__rf = 1U;
    co_await vlSelf->__VtrigSched_h592ab741__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_tlb.clk)", 
                                                       "tb/tb_tlb.sv", 
                                                       40);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_tlb__DOT__refill_en = __Vtask_tb_tlb__DOT__cycle__34__rf;
    vlSelf->tb_tlb__DOT__refill_vpn = __Vtask_tb_tlb__DOT__cycle__34__rv;
    vlSelf->tb_tlb__DOT__refill_ppn = __Vtask_tb_tlb__DOT__cycle__34__rp;
    vlSelf->tb_tlb__DOT__inv_en = __Vtask_tb_tlb__DOT__cycle__34__iv;
    vlSelf->tb_tlb__DOT__inv_vpn = __Vtask_tb_tlb__DOT__cycle__34__ivpn;
    vlSelf->tb_tlb__DOT__flush_all = __Vtask_tb_tlb__DOT__cycle__34__fl;
    co_await vlSelf->__VtrigSched_h592ab741__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_tlb.clk)", 
                                                       "tb/tb_tlb.sv", 
                                                       43);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_tlb__DOT__refill_en = 0U;
    vlSelf->tb_tlb__DOT__inv_en = 0U;
    vlSelf->tb_tlb__DOT__flush_all = 0U;
    vlSelf->tb_tlb__DOT__unnamedblk5__DOT__i = 7U;
    __Vtask_tb_tlb__DOT__refill__33__p = 0x307U;
    __Vtask_tb_tlb__DOT__refill__33__v = 0x207U;
    __Vtask_tb_tlb__DOT__cycle__34__fl = 0U;
    __Vtask_tb_tlb__DOT__cycle__34__ivpn = 0U;
    __Vtask_tb_tlb__DOT__cycle__34__iv = 0U;
    __Vtask_tb_tlb__DOT__cycle__34__rp = __Vtask_tb_tlb__DOT__refill__33__p;
    __Vtask_tb_tlb__DOT__cycle__34__rv = __Vtask_tb_tlb__DOT__refill__33__v;
    __Vtask_tb_tlb__DOT__cycle__34__rf = 1U;
    co_await vlSelf->__VtrigSched_h592ab741__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_tlb.clk)", 
                                                       "tb/tb_tlb.sv", 
                                                       40);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_tlb__DOT__refill_en = __Vtask_tb_tlb__DOT__cycle__34__rf;
    vlSelf->tb_tlb__DOT__refill_vpn = __Vtask_tb_tlb__DOT__cycle__34__rv;
    vlSelf->tb_tlb__DOT__refill_ppn = __Vtask_tb_tlb__DOT__cycle__34__rp;
    vlSelf->tb_tlb__DOT__inv_en = __Vtask_tb_tlb__DOT__cycle__34__iv;
    vlSelf->tb_tlb__DOT__inv_vpn = __Vtask_tb_tlb__DOT__cycle__34__ivpn;
    vlSelf->tb_tlb__DOT__flush_all = __Vtask_tb_tlb__DOT__cycle__34__fl;
    co_await vlSelf->__VtrigSched_h592ab741__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_tlb.clk)", 
                                                       "tb/tb_tlb.sv", 
                                                       43);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_tlb__DOT__refill_en = 0U;
    vlSelf->tb_tlb__DOT__inv_en = 0U;
    vlSelf->tb_tlb__DOT__flush_all = 0U;
    vlSelf->tb_tlb__DOT__unnamedblk5__DOT__i = 8U;
    __Vtask_tb_tlb__DOT__expect_hit__35__tag = std::string{"T4 no duplicate used a slot"};
    __Vtask_tb_tlb__DOT__expect_hit__35__p = 3U;
    __Vtask_tb_tlb__DOT__expect_hit__35__v = 0x200U;
    vlSelf->tb_tlb__DOT__lookup_valid = 1U;
    vlSelf->tb_tlb__DOT__vaddr = (0xabcU | (__Vtask_tb_tlb__DOT__expect_hit__35__v 
                                            << 0xcU));
    co_await vlSelf->__VdlySched.delay(0x3e8ULL, nullptr, 
                                       "tb/tb_tlb.sv", 
                                       57);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    __Vtask_tb_tlb__DOT__check__36__msg = VL_CVT_PACK_STR_NN(
                                                             VL_CONCATN_NNN(__Vtask_tb_tlb__DOT__expect_hit__35__tag, 
                                                                            std::string{": expected hit"}));
    __Vtask_tb_tlb__DOT__check__36__cond = vlSelf->tb_tlb__DOT__tlb_hit;
    if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_tlb__DOT__check__36__cond))))) {
        vlSelf->tb_tlb__DOT__errors = ((IData)(1U) 
                                       + vlSelf->tb_tlb__DOT__errors);
        VL_WRITEF("FAIL: %@ (t=%0t)\n",-1,&(__Vtask_tb_tlb__DOT__check__36__msg),
                  64,VL_TIME_UNITED_Q(1000),-9);
    }
    __Vtask_tb_tlb__DOT__check__37__msg = VL_CVT_PACK_STR_NN(
                                                             VL_CONCATN_NNN(__Vtask_tb_tlb__DOT__expect_hit__35__tag, 
                                                                            std::string{": wrong paddr / offset not preserved"}));
    __Vtask_tb_tlb__DOT__check__37__cond = (vlSelf->tb_tlb__DOT__paddr 
                                            == (0xabcU 
                                                | (__Vtask_tb_tlb__DOT__expect_hit__35__p 
                                                   << 0xcU)));
    if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_tlb__DOT__check__37__cond))))) {
        vlSelf->tb_tlb__DOT__errors = ((IData)(1U) 
                                       + vlSelf->tb_tlb__DOT__errors);
        VL_WRITEF("FAIL: %@ (t=%0t)\n",-1,&(__Vtask_tb_tlb__DOT__check__37__msg),
                  64,VL_TIME_UNITED_Q(1000),-9);
    }
    vlSelf->tb_tlb__DOT__lookup_valid = 0U;
    vlSelf->tb_tlb__DOT__unnamedblk6__DOT__i = 1U;
    __Vtask_tb_tlb__DOT__expect_hit__35__tag = std::string{"T4 no duplicate used a slot"};
    __Vtask_tb_tlb__DOT__expect_hit__35__p = 0x301U;
    __Vtask_tb_tlb__DOT__expect_hit__35__v = 0x201U;
    vlSelf->tb_tlb__DOT__lookup_valid = 1U;
    vlSelf->tb_tlb__DOT__vaddr = (0xabcU | (__Vtask_tb_tlb__DOT__expect_hit__35__v 
                                            << 0xcU));
    co_await vlSelf->__VdlySched.delay(0x3e8ULL, nullptr, 
                                       "tb/tb_tlb.sv", 
                                       57);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    __Vtask_tb_tlb__DOT__check__36__msg = VL_CVT_PACK_STR_NN(
                                                             VL_CONCATN_NNN(__Vtask_tb_tlb__DOT__expect_hit__35__tag, 
                                                                            std::string{": expected hit"}));
    __Vtask_tb_tlb__DOT__check__36__cond = vlSelf->tb_tlb__DOT__tlb_hit;
    if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_tlb__DOT__check__36__cond))))) {
        vlSelf->tb_tlb__DOT__errors = ((IData)(1U) 
                                       + vlSelf->tb_tlb__DOT__errors);
        VL_WRITEF("FAIL: %@ (t=%0t)\n",-1,&(__Vtask_tb_tlb__DOT__check__36__msg),
                  64,VL_TIME_UNITED_Q(1000),-9);
    }
    __Vtask_tb_tlb__DOT__check__37__msg = VL_CVT_PACK_STR_NN(
                                                             VL_CONCATN_NNN(__Vtask_tb_tlb__DOT__expect_hit__35__tag, 
                                                                            std::string{": wrong paddr / offset not preserved"}));
    __Vtask_tb_tlb__DOT__check__37__cond = (vlSelf->tb_tlb__DOT__paddr 
                                            == (0xabcU 
                                                | (__Vtask_tb_tlb__DOT__expect_hit__35__p 
                                                   << 0xcU)));
    if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_tlb__DOT__check__37__cond))))) {
        vlSelf->tb_tlb__DOT__errors = ((IData)(1U) 
                                       + vlSelf->tb_tlb__DOT__errors);
        VL_WRITEF("FAIL: %@ (t=%0t)\n",-1,&(__Vtask_tb_tlb__DOT__check__37__msg),
                  64,VL_TIME_UNITED_Q(1000),-9);
    }
    vlSelf->tb_tlb__DOT__lookup_valid = 0U;
    vlSelf->tb_tlb__DOT__unnamedblk6__DOT__i = 2U;
    __Vtask_tb_tlb__DOT__expect_hit__35__tag = std::string{"T4 no duplicate used a slot"};
    __Vtask_tb_tlb__DOT__expect_hit__35__p = 0x302U;
    __Vtask_tb_tlb__DOT__expect_hit__35__v = 0x202U;
    vlSelf->tb_tlb__DOT__lookup_valid = 1U;
    vlSelf->tb_tlb__DOT__vaddr = (0xabcU | (__Vtask_tb_tlb__DOT__expect_hit__35__v 
                                            << 0xcU));
    co_await vlSelf->__VdlySched.delay(0x3e8ULL, nullptr, 
                                       "tb/tb_tlb.sv", 
                                       57);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    __Vtask_tb_tlb__DOT__check__36__msg = VL_CVT_PACK_STR_NN(
                                                             VL_CONCATN_NNN(__Vtask_tb_tlb__DOT__expect_hit__35__tag, 
                                                                            std::string{": expected hit"}));
    __Vtask_tb_tlb__DOT__check__36__cond = vlSelf->tb_tlb__DOT__tlb_hit;
    if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_tlb__DOT__check__36__cond))))) {
        vlSelf->tb_tlb__DOT__errors = ((IData)(1U) 
                                       + vlSelf->tb_tlb__DOT__errors);
        VL_WRITEF("FAIL: %@ (t=%0t)\n",-1,&(__Vtask_tb_tlb__DOT__check__36__msg),
                  64,VL_TIME_UNITED_Q(1000),-9);
    }
    __Vtask_tb_tlb__DOT__check__37__msg = VL_CVT_PACK_STR_NN(
                                                             VL_CONCATN_NNN(__Vtask_tb_tlb__DOT__expect_hit__35__tag, 
                                                                            std::string{": wrong paddr / offset not preserved"}));
    __Vtask_tb_tlb__DOT__check__37__cond = (vlSelf->tb_tlb__DOT__paddr 
                                            == (0xabcU 
                                                | (__Vtask_tb_tlb__DOT__expect_hit__35__p 
                                                   << 0xcU)));
    if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_tlb__DOT__check__37__cond))))) {
        vlSelf->tb_tlb__DOT__errors = ((IData)(1U) 
                                       + vlSelf->tb_tlb__DOT__errors);
        VL_WRITEF("FAIL: %@ (t=%0t)\n",-1,&(__Vtask_tb_tlb__DOT__check__37__msg),
                  64,VL_TIME_UNITED_Q(1000),-9);
    }
    vlSelf->tb_tlb__DOT__lookup_valid = 0U;
    vlSelf->tb_tlb__DOT__unnamedblk6__DOT__i = 3U;
    __Vtask_tb_tlb__DOT__expect_hit__35__tag = std::string{"T4 no duplicate used a slot"};
    __Vtask_tb_tlb__DOT__expect_hit__35__p = 0x303U;
    __Vtask_tb_tlb__DOT__expect_hit__35__v = 0x203U;
    vlSelf->tb_tlb__DOT__lookup_valid = 1U;
    vlSelf->tb_tlb__DOT__vaddr = (0xabcU | (__Vtask_tb_tlb__DOT__expect_hit__35__v 
                                            << 0xcU));
    co_await vlSelf->__VdlySched.delay(0x3e8ULL, nullptr, 
                                       "tb/tb_tlb.sv", 
                                       57);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    __Vtask_tb_tlb__DOT__check__36__msg = VL_CVT_PACK_STR_NN(
                                                             VL_CONCATN_NNN(__Vtask_tb_tlb__DOT__expect_hit__35__tag, 
                                                                            std::string{": expected hit"}));
    __Vtask_tb_tlb__DOT__check__36__cond = vlSelf->tb_tlb__DOT__tlb_hit;
    if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_tlb__DOT__check__36__cond))))) {
        vlSelf->tb_tlb__DOT__errors = ((IData)(1U) 
                                       + vlSelf->tb_tlb__DOT__errors);
        VL_WRITEF("FAIL: %@ (t=%0t)\n",-1,&(__Vtask_tb_tlb__DOT__check__36__msg),
                  64,VL_TIME_UNITED_Q(1000),-9);
    }
    __Vtask_tb_tlb__DOT__check__37__msg = VL_CVT_PACK_STR_NN(
                                                             VL_CONCATN_NNN(__Vtask_tb_tlb__DOT__expect_hit__35__tag, 
                                                                            std::string{": wrong paddr / offset not preserved"}));
    __Vtask_tb_tlb__DOT__check__37__cond = (vlSelf->tb_tlb__DOT__paddr 
                                            == (0xabcU 
                                                | (__Vtask_tb_tlb__DOT__expect_hit__35__p 
                                                   << 0xcU)));
    if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_tlb__DOT__check__37__cond))))) {
        vlSelf->tb_tlb__DOT__errors = ((IData)(1U) 
                                       + vlSelf->tb_tlb__DOT__errors);
        VL_WRITEF("FAIL: %@ (t=%0t)\n",-1,&(__Vtask_tb_tlb__DOT__check__37__msg),
                  64,VL_TIME_UNITED_Q(1000),-9);
    }
    vlSelf->tb_tlb__DOT__lookup_valid = 0U;
    vlSelf->tb_tlb__DOT__unnamedblk6__DOT__i = 4U;
    __Vtask_tb_tlb__DOT__expect_hit__35__tag = std::string{"T4 no duplicate used a slot"};
    __Vtask_tb_tlb__DOT__expect_hit__35__p = 0x304U;
    __Vtask_tb_tlb__DOT__expect_hit__35__v = 0x204U;
    vlSelf->tb_tlb__DOT__lookup_valid = 1U;
    vlSelf->tb_tlb__DOT__vaddr = (0xabcU | (__Vtask_tb_tlb__DOT__expect_hit__35__v 
                                            << 0xcU));
    co_await vlSelf->__VdlySched.delay(0x3e8ULL, nullptr, 
                                       "tb/tb_tlb.sv", 
                                       57);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    __Vtask_tb_tlb__DOT__check__36__msg = VL_CVT_PACK_STR_NN(
                                                             VL_CONCATN_NNN(__Vtask_tb_tlb__DOT__expect_hit__35__tag, 
                                                                            std::string{": expected hit"}));
    __Vtask_tb_tlb__DOT__check__36__cond = vlSelf->tb_tlb__DOT__tlb_hit;
    if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_tlb__DOT__check__36__cond))))) {
        vlSelf->tb_tlb__DOT__errors = ((IData)(1U) 
                                       + vlSelf->tb_tlb__DOT__errors);
        VL_WRITEF("FAIL: %@ (t=%0t)\n",-1,&(__Vtask_tb_tlb__DOT__check__36__msg),
                  64,VL_TIME_UNITED_Q(1000),-9);
    }
    __Vtask_tb_tlb__DOT__check__37__msg = VL_CVT_PACK_STR_NN(
                                                             VL_CONCATN_NNN(__Vtask_tb_tlb__DOT__expect_hit__35__tag, 
                                                                            std::string{": wrong paddr / offset not preserved"}));
    __Vtask_tb_tlb__DOT__check__37__cond = (vlSelf->tb_tlb__DOT__paddr 
                                            == (0xabcU 
                                                | (__Vtask_tb_tlb__DOT__expect_hit__35__p 
                                                   << 0xcU)));
    if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_tlb__DOT__check__37__cond))))) {
        vlSelf->tb_tlb__DOT__errors = ((IData)(1U) 
                                       + vlSelf->tb_tlb__DOT__errors);
        VL_WRITEF("FAIL: %@ (t=%0t)\n",-1,&(__Vtask_tb_tlb__DOT__check__37__msg),
                  64,VL_TIME_UNITED_Q(1000),-9);
    }
    vlSelf->tb_tlb__DOT__lookup_valid = 0U;
    vlSelf->tb_tlb__DOT__unnamedblk6__DOT__i = 5U;
    __Vtask_tb_tlb__DOT__expect_hit__35__tag = std::string{"T4 no duplicate used a slot"};
    __Vtask_tb_tlb__DOT__expect_hit__35__p = 0x305U;
    __Vtask_tb_tlb__DOT__expect_hit__35__v = 0x205U;
    vlSelf->tb_tlb__DOT__lookup_valid = 1U;
    vlSelf->tb_tlb__DOT__vaddr = (0xabcU | (__Vtask_tb_tlb__DOT__expect_hit__35__v 
                                            << 0xcU));
    co_await vlSelf->__VdlySched.delay(0x3e8ULL, nullptr, 
                                       "tb/tb_tlb.sv", 
                                       57);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    __Vtask_tb_tlb__DOT__check__36__msg = VL_CVT_PACK_STR_NN(
                                                             VL_CONCATN_NNN(__Vtask_tb_tlb__DOT__expect_hit__35__tag, 
                                                                            std::string{": expected hit"}));
    __Vtask_tb_tlb__DOT__check__36__cond = vlSelf->tb_tlb__DOT__tlb_hit;
    if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_tlb__DOT__check__36__cond))))) {
        vlSelf->tb_tlb__DOT__errors = ((IData)(1U) 
                                       + vlSelf->tb_tlb__DOT__errors);
        VL_WRITEF("FAIL: %@ (t=%0t)\n",-1,&(__Vtask_tb_tlb__DOT__check__36__msg),
                  64,VL_TIME_UNITED_Q(1000),-9);
    }
    __Vtask_tb_tlb__DOT__check__37__msg = VL_CVT_PACK_STR_NN(
                                                             VL_CONCATN_NNN(__Vtask_tb_tlb__DOT__expect_hit__35__tag, 
                                                                            std::string{": wrong paddr / offset not preserved"}));
    __Vtask_tb_tlb__DOT__check__37__cond = (vlSelf->tb_tlb__DOT__paddr 
                                            == (0xabcU 
                                                | (__Vtask_tb_tlb__DOT__expect_hit__35__p 
                                                   << 0xcU)));
    if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_tlb__DOT__check__37__cond))))) {
        vlSelf->tb_tlb__DOT__errors = ((IData)(1U) 
                                       + vlSelf->tb_tlb__DOT__errors);
        VL_WRITEF("FAIL: %@ (t=%0t)\n",-1,&(__Vtask_tb_tlb__DOT__check__37__msg),
                  64,VL_TIME_UNITED_Q(1000),-9);
    }
    vlSelf->tb_tlb__DOT__lookup_valid = 0U;
    vlSelf->tb_tlb__DOT__unnamedblk6__DOT__i = 6U;
    __Vtask_tb_tlb__DOT__expect_hit__35__tag = std::string{"T4 no duplicate used a slot"};
    __Vtask_tb_tlb__DOT__expect_hit__35__p = 0x306U;
    __Vtask_tb_tlb__DOT__expect_hit__35__v = 0x206U;
    vlSelf->tb_tlb__DOT__lookup_valid = 1U;
    vlSelf->tb_tlb__DOT__vaddr = (0xabcU | (__Vtask_tb_tlb__DOT__expect_hit__35__v 
                                            << 0xcU));
    co_await vlSelf->__VdlySched.delay(0x3e8ULL, nullptr, 
                                       "tb/tb_tlb.sv", 
                                       57);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    __Vtask_tb_tlb__DOT__check__36__msg = VL_CVT_PACK_STR_NN(
                                                             VL_CONCATN_NNN(__Vtask_tb_tlb__DOT__expect_hit__35__tag, 
                                                                            std::string{": expected hit"}));
    __Vtask_tb_tlb__DOT__check__36__cond = vlSelf->tb_tlb__DOT__tlb_hit;
    if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_tlb__DOT__check__36__cond))))) {
        vlSelf->tb_tlb__DOT__errors = ((IData)(1U) 
                                       + vlSelf->tb_tlb__DOT__errors);
        VL_WRITEF("FAIL: %@ (t=%0t)\n",-1,&(__Vtask_tb_tlb__DOT__check__36__msg),
                  64,VL_TIME_UNITED_Q(1000),-9);
    }
    __Vtask_tb_tlb__DOT__check__37__msg = VL_CVT_PACK_STR_NN(
                                                             VL_CONCATN_NNN(__Vtask_tb_tlb__DOT__expect_hit__35__tag, 
                                                                            std::string{": wrong paddr / offset not preserved"}));
    __Vtask_tb_tlb__DOT__check__37__cond = (vlSelf->tb_tlb__DOT__paddr 
                                            == (0xabcU 
                                                | (__Vtask_tb_tlb__DOT__expect_hit__35__p 
                                                   << 0xcU)));
    if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_tlb__DOT__check__37__cond))))) {
        vlSelf->tb_tlb__DOT__errors = ((IData)(1U) 
                                       + vlSelf->tb_tlb__DOT__errors);
        VL_WRITEF("FAIL: %@ (t=%0t)\n",-1,&(__Vtask_tb_tlb__DOT__check__37__msg),
                  64,VL_TIME_UNITED_Q(1000),-9);
    }
    vlSelf->tb_tlb__DOT__lookup_valid = 0U;
    vlSelf->tb_tlb__DOT__unnamedblk6__DOT__i = 7U;
    __Vtask_tb_tlb__DOT__expect_hit__35__tag = std::string{"T4 no duplicate used a slot"};
    __Vtask_tb_tlb__DOT__expect_hit__35__p = 0x307U;
    __Vtask_tb_tlb__DOT__expect_hit__35__v = 0x207U;
    vlSelf->tb_tlb__DOT__lookup_valid = 1U;
    vlSelf->tb_tlb__DOT__vaddr = (0xabcU | (__Vtask_tb_tlb__DOT__expect_hit__35__v 
                                            << 0xcU));
    co_await vlSelf->__VdlySched.delay(0x3e8ULL, nullptr, 
                                       "tb/tb_tlb.sv", 
                                       57);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    __Vtask_tb_tlb__DOT__check__36__msg = VL_CVT_PACK_STR_NN(
                                                             VL_CONCATN_NNN(__Vtask_tb_tlb__DOT__expect_hit__35__tag, 
                                                                            std::string{": expected hit"}));
    __Vtask_tb_tlb__DOT__check__36__cond = vlSelf->tb_tlb__DOT__tlb_hit;
    if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_tlb__DOT__check__36__cond))))) {
        vlSelf->tb_tlb__DOT__errors = ((IData)(1U) 
                                       + vlSelf->tb_tlb__DOT__errors);
        VL_WRITEF("FAIL: %@ (t=%0t)\n",-1,&(__Vtask_tb_tlb__DOT__check__36__msg),
                  64,VL_TIME_UNITED_Q(1000),-9);
    }
    __Vtask_tb_tlb__DOT__check__37__msg = VL_CVT_PACK_STR_NN(
                                                             VL_CONCATN_NNN(__Vtask_tb_tlb__DOT__expect_hit__35__tag, 
                                                                            std::string{": wrong paddr / offset not preserved"}));
    __Vtask_tb_tlb__DOT__check__37__cond = (vlSelf->tb_tlb__DOT__paddr 
                                            == (0xabcU 
                                                | (__Vtask_tb_tlb__DOT__expect_hit__35__p 
                                                   << 0xcU)));
    if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_tlb__DOT__check__37__cond))))) {
        vlSelf->tb_tlb__DOT__errors = ((IData)(1U) 
                                       + vlSelf->tb_tlb__DOT__errors);
        VL_WRITEF("FAIL: %@ (t=%0t)\n",-1,&(__Vtask_tb_tlb__DOT__check__37__msg),
                  64,VL_TIME_UNITED_Q(1000),-9);
    }
    vlSelf->tb_tlb__DOT__lookup_valid = 0U;
    vlSelf->tb_tlb__DOT__unnamedblk6__DOT__i = 8U;
    __Vtask_tb_tlb__DOT__refill__38__p = 0x308U;
    __Vtask_tb_tlb__DOT__refill__38__v = 0x208U;
    __Vtask_tb_tlb__DOT__cycle__39__fl = 0U;
    __Vtask_tb_tlb__DOT__cycle__39__ivpn = 0U;
    __Vtask_tb_tlb__DOT__cycle__39__iv = 0U;
    __Vtask_tb_tlb__DOT__cycle__39__rp = __Vtask_tb_tlb__DOT__refill__38__p;
    __Vtask_tb_tlb__DOT__cycle__39__rv = __Vtask_tb_tlb__DOT__refill__38__v;
    __Vtask_tb_tlb__DOT__cycle__39__rf = 1U;
    co_await vlSelf->__VtrigSched_h592ab741__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_tlb.clk)", 
                                                       "tb/tb_tlb.sv", 
                                                       40);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_tlb__DOT__refill_en = __Vtask_tb_tlb__DOT__cycle__39__rf;
    vlSelf->tb_tlb__DOT__refill_vpn = __Vtask_tb_tlb__DOT__cycle__39__rv;
    vlSelf->tb_tlb__DOT__refill_ppn = __Vtask_tb_tlb__DOT__cycle__39__rp;
    vlSelf->tb_tlb__DOT__inv_en = __Vtask_tb_tlb__DOT__cycle__39__iv;
    vlSelf->tb_tlb__DOT__inv_vpn = __Vtask_tb_tlb__DOT__cycle__39__ivpn;
    vlSelf->tb_tlb__DOT__flush_all = __Vtask_tb_tlb__DOT__cycle__39__fl;
    co_await vlSelf->__VtrigSched_h592ab741__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_tlb.clk)", 
                                                       "tb/tb_tlb.sv", 
                                                       43);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_tlb__DOT__refill_en = 0U;
    vlSelf->tb_tlb__DOT__inv_en = 0U;
    vlSelf->tb_tlb__DOT__flush_all = 0U;
    __Vtask_tb_tlb__DOT__expect_miss__40__tag = std::string{"T5 oldest evicted"};
    __Vtask_tb_tlb__DOT__expect_miss__40__v = 0x200U;
    vlSelf->tb_tlb__DOT__lookup_valid = 1U;
    vlSelf->tb_tlb__DOT__vaddr = (0xabcU | (__Vtask_tb_tlb__DOT__expect_miss__40__v 
                                            << 0xcU));
    co_await vlSelf->__VdlySched.delay(0x3e8ULL, nullptr, 
                                       "tb/tb_tlb.sv", 
                                       63);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    __Vtask_tb_tlb__DOT__check__41__msg = VL_CVT_PACK_STR_NN(
                                                             VL_CONCATN_NNN(__Vtask_tb_tlb__DOT__expect_miss__40__tag, 
                                                                            std::string{": expected miss"}));
    __Vtask_tb_tlb__DOT__check__41__cond = (1U & (~ (IData)(vlSelf->tb_tlb__DOT__tlb_hit)));
    if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_tlb__DOT__check__41__cond))))) {
        vlSelf->tb_tlb__DOT__errors = ((IData)(1U) 
                                       + vlSelf->tb_tlb__DOT__errors);
        VL_WRITEF("FAIL: %@ (t=%0t)\n",-1,&(__Vtask_tb_tlb__DOT__check__41__msg),
                  64,VL_TIME_UNITED_Q(1000),-9);
    }
    __Vtask_tb_tlb__DOT__check__42__msg = VL_CVT_PACK_STR_NN(
                                                             VL_CONCATN_NNN(__Vtask_tb_tlb__DOT__expect_miss__40__tag, 
                                                                            std::string{": paddr must be 0 on a miss"}));
    __Vtask_tb_tlb__DOT__check__42__cond = (0U == vlSelf->tb_tlb__DOT__paddr);
    if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_tlb__DOT__check__42__cond))))) {
        vlSelf->tb_tlb__DOT__errors = ((IData)(1U) 
                                       + vlSelf->tb_tlb__DOT__errors);
        VL_WRITEF("FAIL: %@ (t=%0t)\n",-1,&(__Vtask_tb_tlb__DOT__check__42__msg),
                  64,VL_TIME_UNITED_Q(1000),-9);
    }
    vlSelf->tb_tlb__DOT__lookup_valid = 0U;
    __Vtask_tb_tlb__DOT__expect_hit__43__tag = std::string{"T5 new entry"};
    __Vtask_tb_tlb__DOT__expect_hit__43__p = 0x308U;
    __Vtask_tb_tlb__DOT__expect_hit__43__v = 0x208U;
    vlSelf->tb_tlb__DOT__lookup_valid = 1U;
    vlSelf->tb_tlb__DOT__vaddr = (0xabcU | (__Vtask_tb_tlb__DOT__expect_hit__43__v 
                                            << 0xcU));
    co_await vlSelf->__VdlySched.delay(0x3e8ULL, nullptr, 
                                       "tb/tb_tlb.sv", 
                                       57);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    __Vtask_tb_tlb__DOT__check__44__msg = VL_CVT_PACK_STR_NN(
                                                             VL_CONCATN_NNN(__Vtask_tb_tlb__DOT__expect_hit__43__tag, 
                                                                            std::string{": expected hit"}));
    __Vtask_tb_tlb__DOT__check__44__cond = vlSelf->tb_tlb__DOT__tlb_hit;
    if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_tlb__DOT__check__44__cond))))) {
        vlSelf->tb_tlb__DOT__errors = ((IData)(1U) 
                                       + vlSelf->tb_tlb__DOT__errors);
        VL_WRITEF("FAIL: %@ (t=%0t)\n",-1,&(__Vtask_tb_tlb__DOT__check__44__msg),
                  64,VL_TIME_UNITED_Q(1000),-9);
    }
    __Vtask_tb_tlb__DOT__check__45__msg = VL_CVT_PACK_STR_NN(
                                                             VL_CONCATN_NNN(__Vtask_tb_tlb__DOT__expect_hit__43__tag, 
                                                                            std::string{": wrong paddr / offset not preserved"}));
    __Vtask_tb_tlb__DOT__check__45__cond = (vlSelf->tb_tlb__DOT__paddr 
                                            == (0xabcU 
                                                | (__Vtask_tb_tlb__DOT__expect_hit__43__p 
                                                   << 0xcU)));
    if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_tlb__DOT__check__45__cond))))) {
        vlSelf->tb_tlb__DOT__errors = ((IData)(1U) 
                                       + vlSelf->tb_tlb__DOT__errors);
        VL_WRITEF("FAIL: %@ (t=%0t)\n",-1,&(__Vtask_tb_tlb__DOT__check__45__msg),
                  64,VL_TIME_UNITED_Q(1000),-9);
    }
    vlSelf->tb_tlb__DOT__lookup_valid = 0U;
    __Vtask_tb_tlb__DOT__refill__46__p = 0x309U;
    __Vtask_tb_tlb__DOT__refill__46__v = 0x209U;
    __Vtask_tb_tlb__DOT__cycle__47__fl = 0U;
    __Vtask_tb_tlb__DOT__cycle__47__ivpn = 0U;
    __Vtask_tb_tlb__DOT__cycle__47__iv = 0U;
    __Vtask_tb_tlb__DOT__cycle__47__rp = __Vtask_tb_tlb__DOT__refill__46__p;
    __Vtask_tb_tlb__DOT__cycle__47__rv = __Vtask_tb_tlb__DOT__refill__46__v;
    __Vtask_tb_tlb__DOT__cycle__47__rf = 1U;
    co_await vlSelf->__VtrigSched_h592ab741__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_tlb.clk)", 
                                                       "tb/tb_tlb.sv", 
                                                       40);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_tlb__DOT__refill_en = __Vtask_tb_tlb__DOT__cycle__47__rf;
    vlSelf->tb_tlb__DOT__refill_vpn = __Vtask_tb_tlb__DOT__cycle__47__rv;
    vlSelf->tb_tlb__DOT__refill_ppn = __Vtask_tb_tlb__DOT__cycle__47__rp;
    vlSelf->tb_tlb__DOT__inv_en = __Vtask_tb_tlb__DOT__cycle__47__iv;
    vlSelf->tb_tlb__DOT__inv_vpn = __Vtask_tb_tlb__DOT__cycle__47__ivpn;
    vlSelf->tb_tlb__DOT__flush_all = __Vtask_tb_tlb__DOT__cycle__47__fl;
    co_await vlSelf->__VtrigSched_h592ab741__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_tlb.clk)", 
                                                       "tb/tb_tlb.sv", 
                                                       43);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_tlb__DOT__refill_en = 0U;
    vlSelf->tb_tlb__DOT__inv_en = 0U;
    vlSelf->tb_tlb__DOT__flush_all = 0U;
    __Vtask_tb_tlb__DOT__refill__48__p = 0x30aU;
    __Vtask_tb_tlb__DOT__refill__48__v = 0x20aU;
    __Vtask_tb_tlb__DOT__cycle__49__fl = 0U;
    __Vtask_tb_tlb__DOT__cycle__49__ivpn = 0U;
    __Vtask_tb_tlb__DOT__cycle__49__iv = 0U;
    __Vtask_tb_tlb__DOT__cycle__49__rp = __Vtask_tb_tlb__DOT__refill__48__p;
    __Vtask_tb_tlb__DOT__cycle__49__rv = __Vtask_tb_tlb__DOT__refill__48__v;
    __Vtask_tb_tlb__DOT__cycle__49__rf = 1U;
    co_await vlSelf->__VtrigSched_h592ab741__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_tlb.clk)", 
                                                       "tb/tb_tlb.sv", 
                                                       40);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_tlb__DOT__refill_en = __Vtask_tb_tlb__DOT__cycle__49__rf;
    vlSelf->tb_tlb__DOT__refill_vpn = __Vtask_tb_tlb__DOT__cycle__49__rv;
    vlSelf->tb_tlb__DOT__refill_ppn = __Vtask_tb_tlb__DOT__cycle__49__rp;
    vlSelf->tb_tlb__DOT__inv_en = __Vtask_tb_tlb__DOT__cycle__49__iv;
    vlSelf->tb_tlb__DOT__inv_vpn = __Vtask_tb_tlb__DOT__cycle__49__ivpn;
    vlSelf->tb_tlb__DOT__flush_all = __Vtask_tb_tlb__DOT__cycle__49__fl;
    co_await vlSelf->__VtrigSched_h592ab741__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_tlb.clk)", 
                                                       "tb/tb_tlb.sv", 
                                                       43);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_tlb__DOT__refill_en = 0U;
    vlSelf->tb_tlb__DOT__inv_en = 0U;
    vlSelf->tb_tlb__DOT__flush_all = 0U;
    __Vtask_tb_tlb__DOT__expect_miss__50__tag = std::string{"T5 2nd oldest evicted"};
    __Vtask_tb_tlb__DOT__expect_miss__50__v = 0x201U;
    vlSelf->tb_tlb__DOT__lookup_valid = 1U;
    vlSelf->tb_tlb__DOT__vaddr = (0xabcU | (__Vtask_tb_tlb__DOT__expect_miss__50__v 
                                            << 0xcU));
    co_await vlSelf->__VdlySched.delay(0x3e8ULL, nullptr, 
                                       "tb/tb_tlb.sv", 
                                       63);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    __Vtask_tb_tlb__DOT__check__51__msg = VL_CVT_PACK_STR_NN(
                                                             VL_CONCATN_NNN(__Vtask_tb_tlb__DOT__expect_miss__50__tag, 
                                                                            std::string{": expected miss"}));
    __Vtask_tb_tlb__DOT__check__51__cond = (1U & (~ (IData)(vlSelf->tb_tlb__DOT__tlb_hit)));
    if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_tlb__DOT__check__51__cond))))) {
        vlSelf->tb_tlb__DOT__errors = ((IData)(1U) 
                                       + vlSelf->tb_tlb__DOT__errors);
        VL_WRITEF("FAIL: %@ (t=%0t)\n",-1,&(__Vtask_tb_tlb__DOT__check__51__msg),
                  64,VL_TIME_UNITED_Q(1000),-9);
    }
    __Vtask_tb_tlb__DOT__check__52__msg = VL_CVT_PACK_STR_NN(
                                                             VL_CONCATN_NNN(__Vtask_tb_tlb__DOT__expect_miss__50__tag, 
                                                                            std::string{": paddr must be 0 on a miss"}));
    __Vtask_tb_tlb__DOT__check__52__cond = (0U == vlSelf->tb_tlb__DOT__paddr);
    if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_tlb__DOT__check__52__cond))))) {
        vlSelf->tb_tlb__DOT__errors = ((IData)(1U) 
                                       + vlSelf->tb_tlb__DOT__errors);
        VL_WRITEF("FAIL: %@ (t=%0t)\n",-1,&(__Vtask_tb_tlb__DOT__check__52__msg),
                  64,VL_TIME_UNITED_Q(1000),-9);
    }
    vlSelf->tb_tlb__DOT__lookup_valid = 0U;
    __Vtask_tb_tlb__DOT__expect_miss__53__tag = std::string{"T5 3rd oldest evicted"};
    __Vtask_tb_tlb__DOT__expect_miss__53__v = 0x202U;
    vlSelf->tb_tlb__DOT__lookup_valid = 1U;
    vlSelf->tb_tlb__DOT__vaddr = (0xabcU | (__Vtask_tb_tlb__DOT__expect_miss__53__v 
                                            << 0xcU));
    co_await vlSelf->__VdlySched.delay(0x3e8ULL, nullptr, 
                                       "tb/tb_tlb.sv", 
                                       63);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    __Vtask_tb_tlb__DOT__check__54__msg = VL_CVT_PACK_STR_NN(
                                                             VL_CONCATN_NNN(__Vtask_tb_tlb__DOT__expect_miss__53__tag, 
                                                                            std::string{": expected miss"}));
    __Vtask_tb_tlb__DOT__check__54__cond = (1U & (~ (IData)(vlSelf->tb_tlb__DOT__tlb_hit)));
    if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_tlb__DOT__check__54__cond))))) {
        vlSelf->tb_tlb__DOT__errors = ((IData)(1U) 
                                       + vlSelf->tb_tlb__DOT__errors);
        VL_WRITEF("FAIL: %@ (t=%0t)\n",-1,&(__Vtask_tb_tlb__DOT__check__54__msg),
                  64,VL_TIME_UNITED_Q(1000),-9);
    }
    __Vtask_tb_tlb__DOT__check__55__msg = VL_CVT_PACK_STR_NN(
                                                             VL_CONCATN_NNN(__Vtask_tb_tlb__DOT__expect_miss__53__tag, 
                                                                            std::string{": paddr must be 0 on a miss"}));
    __Vtask_tb_tlb__DOT__check__55__cond = (0U == vlSelf->tb_tlb__DOT__paddr);
    if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_tlb__DOT__check__55__cond))))) {
        vlSelf->tb_tlb__DOT__errors = ((IData)(1U) 
                                       + vlSelf->tb_tlb__DOT__errors);
        VL_WRITEF("FAIL: %@ (t=%0t)\n",-1,&(__Vtask_tb_tlb__DOT__check__55__msg),
                  64,VL_TIME_UNITED_Q(1000),-9);
    }
    vlSelf->tb_tlb__DOT__lookup_valid = 0U;
    __Vtask_tb_tlb__DOT__expect_hit__56__tag = std::string{"T5 survivor"};
    __Vtask_tb_tlb__DOT__expect_hit__56__p = 0x303U;
    __Vtask_tb_tlb__DOT__expect_hit__56__v = 0x203U;
    vlSelf->tb_tlb__DOT__lookup_valid = 1U;
    vlSelf->tb_tlb__DOT__vaddr = (0xabcU | (__Vtask_tb_tlb__DOT__expect_hit__56__v 
                                            << 0xcU));
    co_await vlSelf->__VdlySched.delay(0x3e8ULL, nullptr, 
                                       "tb/tb_tlb.sv", 
                                       57);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    __Vtask_tb_tlb__DOT__check__57__msg = VL_CVT_PACK_STR_NN(
                                                             VL_CONCATN_NNN(__Vtask_tb_tlb__DOT__expect_hit__56__tag, 
                                                                            std::string{": expected hit"}));
    __Vtask_tb_tlb__DOT__check__57__cond = vlSelf->tb_tlb__DOT__tlb_hit;
    if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_tlb__DOT__check__57__cond))))) {
        vlSelf->tb_tlb__DOT__errors = ((IData)(1U) 
                                       + vlSelf->tb_tlb__DOT__errors);
        VL_WRITEF("FAIL: %@ (t=%0t)\n",-1,&(__Vtask_tb_tlb__DOT__check__57__msg),
                  64,VL_TIME_UNITED_Q(1000),-9);
    }
    __Vtask_tb_tlb__DOT__check__58__msg = VL_CVT_PACK_STR_NN(
                                                             VL_CONCATN_NNN(__Vtask_tb_tlb__DOT__expect_hit__56__tag, 
                                                                            std::string{": wrong paddr / offset not preserved"}));
    __Vtask_tb_tlb__DOT__check__58__cond = (vlSelf->tb_tlb__DOT__paddr 
                                            == (0xabcU 
                                                | (__Vtask_tb_tlb__DOT__expect_hit__56__p 
                                                   << 0xcU)));
    if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_tlb__DOT__check__58__cond))))) {
        vlSelf->tb_tlb__DOT__errors = ((IData)(1U) 
                                       + vlSelf->tb_tlb__DOT__errors);
        VL_WRITEF("FAIL: %@ (t=%0t)\n",-1,&(__Vtask_tb_tlb__DOT__check__58__msg),
                  64,VL_TIME_UNITED_Q(1000),-9);
    }
    vlSelf->tb_tlb__DOT__lookup_valid = 0U;
    __Vtask_tb_tlb__DOT__expect_hit__59__tag = std::string{"T5 survivor"};
    __Vtask_tb_tlb__DOT__expect_hit__59__p = 0x307U;
    __Vtask_tb_tlb__DOT__expect_hit__59__v = 0x207U;
    vlSelf->tb_tlb__DOT__lookup_valid = 1U;
    vlSelf->tb_tlb__DOT__vaddr = (0xabcU | (__Vtask_tb_tlb__DOT__expect_hit__59__v 
                                            << 0xcU));
    co_await vlSelf->__VdlySched.delay(0x3e8ULL, nullptr, 
                                       "tb/tb_tlb.sv", 
                                       57);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    __Vtask_tb_tlb__DOT__check__60__msg = VL_CVT_PACK_STR_NN(
                                                             VL_CONCATN_NNN(__Vtask_tb_tlb__DOT__expect_hit__59__tag, 
                                                                            std::string{": expected hit"}));
    __Vtask_tb_tlb__DOT__check__60__cond = vlSelf->tb_tlb__DOT__tlb_hit;
    if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_tlb__DOT__check__60__cond))))) {
        vlSelf->tb_tlb__DOT__errors = ((IData)(1U) 
                                       + vlSelf->tb_tlb__DOT__errors);
        VL_WRITEF("FAIL: %@ (t=%0t)\n",-1,&(__Vtask_tb_tlb__DOT__check__60__msg),
                  64,VL_TIME_UNITED_Q(1000),-9);
    }
    __Vtask_tb_tlb__DOT__check__61__msg = VL_CVT_PACK_STR_NN(
                                                             VL_CONCATN_NNN(__Vtask_tb_tlb__DOT__expect_hit__59__tag, 
                                                                            std::string{": wrong paddr / offset not preserved"}));
    __Vtask_tb_tlb__DOT__check__61__cond = (vlSelf->tb_tlb__DOT__paddr 
                                            == (0xabcU 
                                                | (__Vtask_tb_tlb__DOT__expect_hit__59__p 
                                                   << 0xcU)));
    if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_tlb__DOT__check__61__cond))))) {
        vlSelf->tb_tlb__DOT__errors = ((IData)(1U) 
                                       + vlSelf->tb_tlb__DOT__errors);
        VL_WRITEF("FAIL: %@ (t=%0t)\n",-1,&(__Vtask_tb_tlb__DOT__check__61__msg),
                  64,VL_TIME_UNITED_Q(1000),-9);
    }
    vlSelf->tb_tlb__DOT__lookup_valid = 0U;
    __Vtask_tb_tlb__DOT__invalidate__62__v = 0x205U;
    __Vtask_tb_tlb__DOT__cycle__63__fl = 0U;
    __Vtask_tb_tlb__DOT__cycle__63__ivpn = __Vtask_tb_tlb__DOT__invalidate__62__v;
    __Vtask_tb_tlb__DOT__cycle__63__iv = 1U;
    __Vtask_tb_tlb__DOT__cycle__63__rp = 0U;
    __Vtask_tb_tlb__DOT__cycle__63__rv = 0U;
    __Vtask_tb_tlb__DOT__cycle__63__rf = 0U;
    co_await vlSelf->__VtrigSched_h592ab741__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_tlb.clk)", 
                                                       "tb/tb_tlb.sv", 
                                                       40);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_tlb__DOT__refill_en = __Vtask_tb_tlb__DOT__cycle__63__rf;
    vlSelf->tb_tlb__DOT__refill_vpn = __Vtask_tb_tlb__DOT__cycle__63__rv;
    vlSelf->tb_tlb__DOT__refill_ppn = __Vtask_tb_tlb__DOT__cycle__63__rp;
    vlSelf->tb_tlb__DOT__inv_en = __Vtask_tb_tlb__DOT__cycle__63__iv;
    vlSelf->tb_tlb__DOT__inv_vpn = __Vtask_tb_tlb__DOT__cycle__63__ivpn;
    vlSelf->tb_tlb__DOT__flush_all = __Vtask_tb_tlb__DOT__cycle__63__fl;
    co_await vlSelf->__VtrigSched_h592ab741__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_tlb.clk)", 
                                                       "tb/tb_tlb.sv", 
                                                       43);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_tlb__DOT__refill_en = 0U;
    vlSelf->tb_tlb__DOT__inv_en = 0U;
    vlSelf->tb_tlb__DOT__flush_all = 0U;
    __Vtask_tb_tlb__DOT__expect_miss__64__tag = std::string{"T6 invalidated entry must miss"};
    __Vtask_tb_tlb__DOT__expect_miss__64__v = 0x205U;
    vlSelf->tb_tlb__DOT__lookup_valid = 1U;
    vlSelf->tb_tlb__DOT__vaddr = (0xabcU | (__Vtask_tb_tlb__DOT__expect_miss__64__v 
                                            << 0xcU));
    co_await vlSelf->__VdlySched.delay(0x3e8ULL, nullptr, 
                                       "tb/tb_tlb.sv", 
                                       63);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    __Vtask_tb_tlb__DOT__check__65__msg = VL_CVT_PACK_STR_NN(
                                                             VL_CONCATN_NNN(__Vtask_tb_tlb__DOT__expect_miss__64__tag, 
                                                                            std::string{": expected miss"}));
    __Vtask_tb_tlb__DOT__check__65__cond = (1U & (~ (IData)(vlSelf->tb_tlb__DOT__tlb_hit)));
    if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_tlb__DOT__check__65__cond))))) {
        vlSelf->tb_tlb__DOT__errors = ((IData)(1U) 
                                       + vlSelf->tb_tlb__DOT__errors);
        VL_WRITEF("FAIL: %@ (t=%0t)\n",-1,&(__Vtask_tb_tlb__DOT__check__65__msg),
                  64,VL_TIME_UNITED_Q(1000),-9);
    }
    __Vtask_tb_tlb__DOT__check__66__msg = VL_CVT_PACK_STR_NN(
                                                             VL_CONCATN_NNN(__Vtask_tb_tlb__DOT__expect_miss__64__tag, 
                                                                            std::string{": paddr must be 0 on a miss"}));
    __Vtask_tb_tlb__DOT__check__66__cond = (0U == vlSelf->tb_tlb__DOT__paddr);
    if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_tlb__DOT__check__66__cond))))) {
        vlSelf->tb_tlb__DOT__errors = ((IData)(1U) 
                                       + vlSelf->tb_tlb__DOT__errors);
        VL_WRITEF("FAIL: %@ (t=%0t)\n",-1,&(__Vtask_tb_tlb__DOT__check__66__msg),
                  64,VL_TIME_UNITED_Q(1000),-9);
    }
    vlSelf->tb_tlb__DOT__lookup_valid = 0U;
    __Vtask_tb_tlb__DOT__expect_hit__67__tag = std::string{"T6 neighbour kept"};
    __Vtask_tb_tlb__DOT__expect_hit__67__p = 0x304U;
    __Vtask_tb_tlb__DOT__expect_hit__67__v = 0x204U;
    vlSelf->tb_tlb__DOT__lookup_valid = 1U;
    vlSelf->tb_tlb__DOT__vaddr = (0xabcU | (__Vtask_tb_tlb__DOT__expect_hit__67__v 
                                            << 0xcU));
    co_await vlSelf->__VdlySched.delay(0x3e8ULL, nullptr, 
                                       "tb/tb_tlb.sv", 
                                       57);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    __Vtask_tb_tlb__DOT__check__68__msg = VL_CVT_PACK_STR_NN(
                                                             VL_CONCATN_NNN(__Vtask_tb_tlb__DOT__expect_hit__67__tag, 
                                                                            std::string{": expected hit"}));
    __Vtask_tb_tlb__DOT__check__68__cond = vlSelf->tb_tlb__DOT__tlb_hit;
    if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_tlb__DOT__check__68__cond))))) {
        vlSelf->tb_tlb__DOT__errors = ((IData)(1U) 
                                       + vlSelf->tb_tlb__DOT__errors);
        VL_WRITEF("FAIL: %@ (t=%0t)\n",-1,&(__Vtask_tb_tlb__DOT__check__68__msg),
                  64,VL_TIME_UNITED_Q(1000),-9);
    }
    __Vtask_tb_tlb__DOT__check__69__msg = VL_CVT_PACK_STR_NN(
                                                             VL_CONCATN_NNN(__Vtask_tb_tlb__DOT__expect_hit__67__tag, 
                                                                            std::string{": wrong paddr / offset not preserved"}));
    __Vtask_tb_tlb__DOT__check__69__cond = (vlSelf->tb_tlb__DOT__paddr 
                                            == (0xabcU 
                                                | (__Vtask_tb_tlb__DOT__expect_hit__67__p 
                                                   << 0xcU)));
    if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_tlb__DOT__check__69__cond))))) {
        vlSelf->tb_tlb__DOT__errors = ((IData)(1U) 
                                       + vlSelf->tb_tlb__DOT__errors);
        VL_WRITEF("FAIL: %@ (t=%0t)\n",-1,&(__Vtask_tb_tlb__DOT__check__69__msg),
                  64,VL_TIME_UNITED_Q(1000),-9);
    }
    vlSelf->tb_tlb__DOT__lookup_valid = 0U;
    __Vtask_tb_tlb__DOT__expect_hit__70__tag = std::string{"T6 neighbour kept"};
    __Vtask_tb_tlb__DOT__expect_hit__70__p = 0x306U;
    __Vtask_tb_tlb__DOT__expect_hit__70__v = 0x206U;
    vlSelf->tb_tlb__DOT__lookup_valid = 1U;
    vlSelf->tb_tlb__DOT__vaddr = (0xabcU | (__Vtask_tb_tlb__DOT__expect_hit__70__v 
                                            << 0xcU));
    co_await vlSelf->__VdlySched.delay(0x3e8ULL, nullptr, 
                                       "tb/tb_tlb.sv", 
                                       57);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    __Vtask_tb_tlb__DOT__check__71__msg = VL_CVT_PACK_STR_NN(
                                                             VL_CONCATN_NNN(__Vtask_tb_tlb__DOT__expect_hit__70__tag, 
                                                                            std::string{": expected hit"}));
    __Vtask_tb_tlb__DOT__check__71__cond = vlSelf->tb_tlb__DOT__tlb_hit;
    if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_tlb__DOT__check__71__cond))))) {
        vlSelf->tb_tlb__DOT__errors = ((IData)(1U) 
                                       + vlSelf->tb_tlb__DOT__errors);
        VL_WRITEF("FAIL: %@ (t=%0t)\n",-1,&(__Vtask_tb_tlb__DOT__check__71__msg),
                  64,VL_TIME_UNITED_Q(1000),-9);
    }
    __Vtask_tb_tlb__DOT__check__72__msg = VL_CVT_PACK_STR_NN(
                                                             VL_CONCATN_NNN(__Vtask_tb_tlb__DOT__expect_hit__70__tag, 
                                                                            std::string{": wrong paddr / offset not preserved"}));
    __Vtask_tb_tlb__DOT__check__72__cond = (vlSelf->tb_tlb__DOT__paddr 
                                            == (0xabcU 
                                                | (__Vtask_tb_tlb__DOT__expect_hit__70__p 
                                                   << 0xcU)));
    if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_tlb__DOT__check__72__cond))))) {
        vlSelf->tb_tlb__DOT__errors = ((IData)(1U) 
                                       + vlSelf->tb_tlb__DOT__errors);
        VL_WRITEF("FAIL: %@ (t=%0t)\n",-1,&(__Vtask_tb_tlb__DOT__check__72__msg),
                  64,VL_TIME_UNITED_Q(1000),-9);
    }
    vlSelf->tb_tlb__DOT__lookup_valid = 0U;
    __Vtask_tb_tlb__DOT__invalidate__73__v = 0xfffffU;
    __Vtask_tb_tlb__DOT__cycle__74__fl = 0U;
    __Vtask_tb_tlb__DOT__cycle__74__ivpn = __Vtask_tb_tlb__DOT__invalidate__73__v;
    __Vtask_tb_tlb__DOT__cycle__74__iv = 1U;
    __Vtask_tb_tlb__DOT__cycle__74__rp = 0U;
    __Vtask_tb_tlb__DOT__cycle__74__rv = 0U;
    __Vtask_tb_tlb__DOT__cycle__74__rf = 0U;
    co_await vlSelf->__VtrigSched_h592ab741__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_tlb.clk)", 
                                                       "tb/tb_tlb.sv", 
                                                       40);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_tlb__DOT__refill_en = __Vtask_tb_tlb__DOT__cycle__74__rf;
    vlSelf->tb_tlb__DOT__refill_vpn = __Vtask_tb_tlb__DOT__cycle__74__rv;
    vlSelf->tb_tlb__DOT__refill_ppn = __Vtask_tb_tlb__DOT__cycle__74__rp;
    vlSelf->tb_tlb__DOT__inv_en = __Vtask_tb_tlb__DOT__cycle__74__iv;
    vlSelf->tb_tlb__DOT__inv_vpn = __Vtask_tb_tlb__DOT__cycle__74__ivpn;
    vlSelf->tb_tlb__DOT__flush_all = __Vtask_tb_tlb__DOT__cycle__74__fl;
    co_await vlSelf->__VtrigSched_h592ab741__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_tlb.clk)", 
                                                       "tb/tb_tlb.sv", 
                                                       43);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_tlb__DOT__refill_en = 0U;
    vlSelf->tb_tlb__DOT__inv_en = 0U;
    vlSelf->tb_tlb__DOT__flush_all = 0U;
    __Vtask_tb_tlb__DOT__expect_hit__75__tag = std::string{"T6 no-op invalidate"};
    __Vtask_tb_tlb__DOT__expect_hit__75__p = 0x304U;
    __Vtask_tb_tlb__DOT__expect_hit__75__v = 0x204U;
    vlSelf->tb_tlb__DOT__lookup_valid = 1U;
    vlSelf->tb_tlb__DOT__vaddr = (0xabcU | (__Vtask_tb_tlb__DOT__expect_hit__75__v 
                                            << 0xcU));
    co_await vlSelf->__VdlySched.delay(0x3e8ULL, nullptr, 
                                       "tb/tb_tlb.sv", 
                                       57);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    __Vtask_tb_tlb__DOT__check__76__msg = VL_CVT_PACK_STR_NN(
                                                             VL_CONCATN_NNN(__Vtask_tb_tlb__DOT__expect_hit__75__tag, 
                                                                            std::string{": expected hit"}));
    __Vtask_tb_tlb__DOT__check__76__cond = vlSelf->tb_tlb__DOT__tlb_hit;
    if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_tlb__DOT__check__76__cond))))) {
        vlSelf->tb_tlb__DOT__errors = ((IData)(1U) 
                                       + vlSelf->tb_tlb__DOT__errors);
        VL_WRITEF("FAIL: %@ (t=%0t)\n",-1,&(__Vtask_tb_tlb__DOT__check__76__msg),
                  64,VL_TIME_UNITED_Q(1000),-9);
    }
    __Vtask_tb_tlb__DOT__check__77__msg = VL_CVT_PACK_STR_NN(
                                                             VL_CONCATN_NNN(__Vtask_tb_tlb__DOT__expect_hit__75__tag, 
                                                                            std::string{": wrong paddr / offset not preserved"}));
    __Vtask_tb_tlb__DOT__check__77__cond = (vlSelf->tb_tlb__DOT__paddr 
                                            == (0xabcU 
                                                | (__Vtask_tb_tlb__DOT__expect_hit__75__p 
                                                   << 0xcU)));
    if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_tlb__DOT__check__77__cond))))) {
        vlSelf->tb_tlb__DOT__errors = ((IData)(1U) 
                                       + vlSelf->tb_tlb__DOT__errors);
        VL_WRITEF("FAIL: %@ (t=%0t)\n",-1,&(__Vtask_tb_tlb__DOT__check__77__msg),
                  64,VL_TIME_UNITED_Q(1000),-9);
    }
    vlSelf->tb_tlb__DOT__lookup_valid = 0U;
    __Vtask_tb_tlb__DOT__cycle__79__fl = 1U;
    __Vtask_tb_tlb__DOT__cycle__79__ivpn = 0U;
    __Vtask_tb_tlb__DOT__cycle__79__iv = 0U;
    __Vtask_tb_tlb__DOT__cycle__79__rp = 0U;
    __Vtask_tb_tlb__DOT__cycle__79__rv = 0U;
    __Vtask_tb_tlb__DOT__cycle__79__rf = 0U;
    co_await vlSelf->__VtrigSched_h592ab741__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_tlb.clk)", 
                                                       "tb/tb_tlb.sv", 
                                                       40);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_tlb__DOT__refill_en = __Vtask_tb_tlb__DOT__cycle__79__rf;
    vlSelf->tb_tlb__DOT__refill_vpn = __Vtask_tb_tlb__DOT__cycle__79__rv;
    vlSelf->tb_tlb__DOT__refill_ppn = __Vtask_tb_tlb__DOT__cycle__79__rp;
    vlSelf->tb_tlb__DOT__inv_en = __Vtask_tb_tlb__DOT__cycle__79__iv;
    vlSelf->tb_tlb__DOT__inv_vpn = __Vtask_tb_tlb__DOT__cycle__79__ivpn;
    vlSelf->tb_tlb__DOT__flush_all = __Vtask_tb_tlb__DOT__cycle__79__fl;
    co_await vlSelf->__VtrigSched_h592ab741__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_tlb.clk)", 
                                                       "tb/tb_tlb.sv", 
                                                       43);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_tlb__DOT__refill_en = 0U;
    vlSelf->tb_tlb__DOT__inv_en = 0U;
    vlSelf->tb_tlb__DOT__flush_all = 0U;
    __Vtask_tb_tlb__DOT__refill__80__p = 0x501U;
    __Vtask_tb_tlb__DOT__refill__80__v = 0x401U;
    __Vtask_tb_tlb__DOT__cycle__81__fl = 0U;
    __Vtask_tb_tlb__DOT__cycle__81__ivpn = 0U;
    __Vtask_tb_tlb__DOT__cycle__81__iv = 0U;
    __Vtask_tb_tlb__DOT__cycle__81__rp = __Vtask_tb_tlb__DOT__refill__80__p;
    __Vtask_tb_tlb__DOT__cycle__81__rv = __Vtask_tb_tlb__DOT__refill__80__v;
    __Vtask_tb_tlb__DOT__cycle__81__rf = 1U;
    co_await vlSelf->__VtrigSched_h592ab741__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_tlb.clk)", 
                                                       "tb/tb_tlb.sv", 
                                                       40);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_tlb__DOT__refill_en = __Vtask_tb_tlb__DOT__cycle__81__rf;
    vlSelf->tb_tlb__DOT__refill_vpn = __Vtask_tb_tlb__DOT__cycle__81__rv;
    vlSelf->tb_tlb__DOT__refill_ppn = __Vtask_tb_tlb__DOT__cycle__81__rp;
    vlSelf->tb_tlb__DOT__inv_en = __Vtask_tb_tlb__DOT__cycle__81__iv;
    vlSelf->tb_tlb__DOT__inv_vpn = __Vtask_tb_tlb__DOT__cycle__81__ivpn;
    vlSelf->tb_tlb__DOT__flush_all = __Vtask_tb_tlb__DOT__cycle__81__fl;
    co_await vlSelf->__VtrigSched_h592ab741__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_tlb.clk)", 
                                                       "tb/tb_tlb.sv", 
                                                       43);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_tlb__DOT__refill_en = 0U;
    vlSelf->tb_tlb__DOT__inv_en = 0U;
    vlSelf->tb_tlb__DOT__flush_all = 0U;
    vlSelf->tb_tlb__DOT__unnamedblk7__DOT__i = 2U;
    __Vtask_tb_tlb__DOT__refill__80__p = 0x502U;
    __Vtask_tb_tlb__DOT__refill__80__v = 0x402U;
    __Vtask_tb_tlb__DOT__cycle__81__fl = 0U;
    __Vtask_tb_tlb__DOT__cycle__81__ivpn = 0U;
    __Vtask_tb_tlb__DOT__cycle__81__iv = 0U;
    __Vtask_tb_tlb__DOT__cycle__81__rp = __Vtask_tb_tlb__DOT__refill__80__p;
    __Vtask_tb_tlb__DOT__cycle__81__rv = __Vtask_tb_tlb__DOT__refill__80__v;
    __Vtask_tb_tlb__DOT__cycle__81__rf = 1U;
    co_await vlSelf->__VtrigSched_h592ab741__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_tlb.clk)", 
                                                       "tb/tb_tlb.sv", 
                                                       40);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_tlb__DOT__refill_en = __Vtask_tb_tlb__DOT__cycle__81__rf;
    vlSelf->tb_tlb__DOT__refill_vpn = __Vtask_tb_tlb__DOT__cycle__81__rv;
    vlSelf->tb_tlb__DOT__refill_ppn = __Vtask_tb_tlb__DOT__cycle__81__rp;
    vlSelf->tb_tlb__DOT__inv_en = __Vtask_tb_tlb__DOT__cycle__81__iv;
    vlSelf->tb_tlb__DOT__inv_vpn = __Vtask_tb_tlb__DOT__cycle__81__ivpn;
    vlSelf->tb_tlb__DOT__flush_all = __Vtask_tb_tlb__DOT__cycle__81__fl;
    co_await vlSelf->__VtrigSched_h592ab741__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_tlb.clk)", 
                                                       "tb/tb_tlb.sv", 
                                                       43);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_tlb__DOT__refill_en = 0U;
    vlSelf->tb_tlb__DOT__inv_en = 0U;
    vlSelf->tb_tlb__DOT__flush_all = 0U;
    vlSelf->tb_tlb__DOT__unnamedblk7__DOT__i = 3U;
    __Vtask_tb_tlb__DOT__refill__80__p = 0x503U;
    __Vtask_tb_tlb__DOT__refill__80__v = 0x403U;
    __Vtask_tb_tlb__DOT__cycle__81__fl = 0U;
    __Vtask_tb_tlb__DOT__cycle__81__ivpn = 0U;
    __Vtask_tb_tlb__DOT__cycle__81__iv = 0U;
    __Vtask_tb_tlb__DOT__cycle__81__rp = __Vtask_tb_tlb__DOT__refill__80__p;
    __Vtask_tb_tlb__DOT__cycle__81__rv = __Vtask_tb_tlb__DOT__refill__80__v;
    __Vtask_tb_tlb__DOT__cycle__81__rf = 1U;
    co_await vlSelf->__VtrigSched_h592ab741__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_tlb.clk)", 
                                                       "tb/tb_tlb.sv", 
                                                       40);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_tlb__DOT__refill_en = __Vtask_tb_tlb__DOT__cycle__81__rf;
    vlSelf->tb_tlb__DOT__refill_vpn = __Vtask_tb_tlb__DOT__cycle__81__rv;
    vlSelf->tb_tlb__DOT__refill_ppn = __Vtask_tb_tlb__DOT__cycle__81__rp;
    vlSelf->tb_tlb__DOT__inv_en = __Vtask_tb_tlb__DOT__cycle__81__iv;
    vlSelf->tb_tlb__DOT__inv_vpn = __Vtask_tb_tlb__DOT__cycle__81__ivpn;
    vlSelf->tb_tlb__DOT__flush_all = __Vtask_tb_tlb__DOT__cycle__81__fl;
    co_await vlSelf->__VtrigSched_h592ab741__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_tlb.clk)", 
                                                       "tb/tb_tlb.sv", 
                                                       43);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_tlb__DOT__refill_en = 0U;
    vlSelf->tb_tlb__DOT__inv_en = 0U;
    vlSelf->tb_tlb__DOT__flush_all = 0U;
    vlSelf->tb_tlb__DOT__unnamedblk7__DOT__i = 4U;
    __Vtask_tb_tlb__DOT__refill__80__p = 0x504U;
    __Vtask_tb_tlb__DOT__refill__80__v = 0x404U;
    __Vtask_tb_tlb__DOT__cycle__81__fl = 0U;
    __Vtask_tb_tlb__DOT__cycle__81__ivpn = 0U;
    __Vtask_tb_tlb__DOT__cycle__81__iv = 0U;
    __Vtask_tb_tlb__DOT__cycle__81__rp = __Vtask_tb_tlb__DOT__refill__80__p;
    __Vtask_tb_tlb__DOT__cycle__81__rv = __Vtask_tb_tlb__DOT__refill__80__v;
    __Vtask_tb_tlb__DOT__cycle__81__rf = 1U;
    co_await vlSelf->__VtrigSched_h592ab741__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_tlb.clk)", 
                                                       "tb/tb_tlb.sv", 
                                                       40);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_tlb__DOT__refill_en = __Vtask_tb_tlb__DOT__cycle__81__rf;
    vlSelf->tb_tlb__DOT__refill_vpn = __Vtask_tb_tlb__DOT__cycle__81__rv;
    vlSelf->tb_tlb__DOT__refill_ppn = __Vtask_tb_tlb__DOT__cycle__81__rp;
    vlSelf->tb_tlb__DOT__inv_en = __Vtask_tb_tlb__DOT__cycle__81__iv;
    vlSelf->tb_tlb__DOT__inv_vpn = __Vtask_tb_tlb__DOT__cycle__81__ivpn;
    vlSelf->tb_tlb__DOT__flush_all = __Vtask_tb_tlb__DOT__cycle__81__fl;
    co_await vlSelf->__VtrigSched_h592ab741__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_tlb.clk)", 
                                                       "tb/tb_tlb.sv", 
                                                       43);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_tlb__DOT__refill_en = 0U;
    vlSelf->tb_tlb__DOT__inv_en = 0U;
    vlSelf->tb_tlb__DOT__flush_all = 0U;
    vlSelf->tb_tlb__DOT__unnamedblk7__DOT__i = 5U;
    __Vtask_tb_tlb__DOT__refill__80__p = 0x505U;
    __Vtask_tb_tlb__DOT__refill__80__v = 0x405U;
    __Vtask_tb_tlb__DOT__cycle__81__fl = 0U;
    __Vtask_tb_tlb__DOT__cycle__81__ivpn = 0U;
    __Vtask_tb_tlb__DOT__cycle__81__iv = 0U;
    __Vtask_tb_tlb__DOT__cycle__81__rp = __Vtask_tb_tlb__DOT__refill__80__p;
    __Vtask_tb_tlb__DOT__cycle__81__rv = __Vtask_tb_tlb__DOT__refill__80__v;
    __Vtask_tb_tlb__DOT__cycle__81__rf = 1U;
    co_await vlSelf->__VtrigSched_h592ab741__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_tlb.clk)", 
                                                       "tb/tb_tlb.sv", 
                                                       40);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_tlb__DOT__refill_en = __Vtask_tb_tlb__DOT__cycle__81__rf;
    vlSelf->tb_tlb__DOT__refill_vpn = __Vtask_tb_tlb__DOT__cycle__81__rv;
    vlSelf->tb_tlb__DOT__refill_ppn = __Vtask_tb_tlb__DOT__cycle__81__rp;
    vlSelf->tb_tlb__DOT__inv_en = __Vtask_tb_tlb__DOT__cycle__81__iv;
    vlSelf->tb_tlb__DOT__inv_vpn = __Vtask_tb_tlb__DOT__cycle__81__ivpn;
    vlSelf->tb_tlb__DOT__flush_all = __Vtask_tb_tlb__DOT__cycle__81__fl;
    co_await vlSelf->__VtrigSched_h592ab741__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_tlb.clk)", 
                                                       "tb/tb_tlb.sv", 
                                                       43);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_tlb__DOT__refill_en = 0U;
    vlSelf->tb_tlb__DOT__inv_en = 0U;
    vlSelf->tb_tlb__DOT__flush_all = 0U;
    vlSelf->tb_tlb__DOT__unnamedblk7__DOT__i = 6U;
    __Vtask_tb_tlb__DOT__refill__80__p = 0x506U;
    __Vtask_tb_tlb__DOT__refill__80__v = 0x406U;
    __Vtask_tb_tlb__DOT__cycle__81__fl = 0U;
    __Vtask_tb_tlb__DOT__cycle__81__ivpn = 0U;
    __Vtask_tb_tlb__DOT__cycle__81__iv = 0U;
    __Vtask_tb_tlb__DOT__cycle__81__rp = __Vtask_tb_tlb__DOT__refill__80__p;
    __Vtask_tb_tlb__DOT__cycle__81__rv = __Vtask_tb_tlb__DOT__refill__80__v;
    __Vtask_tb_tlb__DOT__cycle__81__rf = 1U;
    co_await vlSelf->__VtrigSched_h592ab741__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_tlb.clk)", 
                                                       "tb/tb_tlb.sv", 
                                                       40);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_tlb__DOT__refill_en = __Vtask_tb_tlb__DOT__cycle__81__rf;
    vlSelf->tb_tlb__DOT__refill_vpn = __Vtask_tb_tlb__DOT__cycle__81__rv;
    vlSelf->tb_tlb__DOT__refill_ppn = __Vtask_tb_tlb__DOT__cycle__81__rp;
    vlSelf->tb_tlb__DOT__inv_en = __Vtask_tb_tlb__DOT__cycle__81__iv;
    vlSelf->tb_tlb__DOT__inv_vpn = __Vtask_tb_tlb__DOT__cycle__81__ivpn;
    vlSelf->tb_tlb__DOT__flush_all = __Vtask_tb_tlb__DOT__cycle__81__fl;
    co_await vlSelf->__VtrigSched_h592ab741__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_tlb.clk)", 
                                                       "tb/tb_tlb.sv", 
                                                       43);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_tlb__DOT__refill_en = 0U;
    vlSelf->tb_tlb__DOT__inv_en = 0U;
    vlSelf->tb_tlb__DOT__flush_all = 0U;
    vlSelf->tb_tlb__DOT__unnamedblk7__DOT__i = 7U;
    __Vtask_tb_tlb__DOT__refill__80__p = 0x507U;
    __Vtask_tb_tlb__DOT__refill__80__v = 0x407U;
    __Vtask_tb_tlb__DOT__cycle__81__fl = 0U;
    __Vtask_tb_tlb__DOT__cycle__81__ivpn = 0U;
    __Vtask_tb_tlb__DOT__cycle__81__iv = 0U;
    __Vtask_tb_tlb__DOT__cycle__81__rp = __Vtask_tb_tlb__DOT__refill__80__p;
    __Vtask_tb_tlb__DOT__cycle__81__rv = __Vtask_tb_tlb__DOT__refill__80__v;
    __Vtask_tb_tlb__DOT__cycle__81__rf = 1U;
    co_await vlSelf->__VtrigSched_h592ab741__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_tlb.clk)", 
                                                       "tb/tb_tlb.sv", 
                                                       40);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_tlb__DOT__refill_en = __Vtask_tb_tlb__DOT__cycle__81__rf;
    vlSelf->tb_tlb__DOT__refill_vpn = __Vtask_tb_tlb__DOT__cycle__81__rv;
    vlSelf->tb_tlb__DOT__refill_ppn = __Vtask_tb_tlb__DOT__cycle__81__rp;
    vlSelf->tb_tlb__DOT__inv_en = __Vtask_tb_tlb__DOT__cycle__81__iv;
    vlSelf->tb_tlb__DOT__inv_vpn = __Vtask_tb_tlb__DOT__cycle__81__ivpn;
    vlSelf->tb_tlb__DOT__flush_all = __Vtask_tb_tlb__DOT__cycle__81__fl;
    co_await vlSelf->__VtrigSched_h592ab741__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_tlb.clk)", 
                                                       "tb/tb_tlb.sv", 
                                                       43);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_tlb__DOT__refill_en = 0U;
    vlSelf->tb_tlb__DOT__inv_en = 0U;
    vlSelf->tb_tlb__DOT__flush_all = 0U;
    vlSelf->tb_tlb__DOT__unnamedblk7__DOT__i = 8U;
    __Vtask_tb_tlb__DOT__refill__80__p = 0x508U;
    __Vtask_tb_tlb__DOT__refill__80__v = 0x408U;
    __Vtask_tb_tlb__DOT__cycle__81__fl = 0U;
    __Vtask_tb_tlb__DOT__cycle__81__ivpn = 0U;
    __Vtask_tb_tlb__DOT__cycle__81__iv = 0U;
    __Vtask_tb_tlb__DOT__cycle__81__rp = __Vtask_tb_tlb__DOT__refill__80__p;
    __Vtask_tb_tlb__DOT__cycle__81__rv = __Vtask_tb_tlb__DOT__refill__80__v;
    __Vtask_tb_tlb__DOT__cycle__81__rf = 1U;
    co_await vlSelf->__VtrigSched_h592ab741__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_tlb.clk)", 
                                                       "tb/tb_tlb.sv", 
                                                       40);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_tlb__DOT__refill_en = __Vtask_tb_tlb__DOT__cycle__81__rf;
    vlSelf->tb_tlb__DOT__refill_vpn = __Vtask_tb_tlb__DOT__cycle__81__rv;
    vlSelf->tb_tlb__DOT__refill_ppn = __Vtask_tb_tlb__DOT__cycle__81__rp;
    vlSelf->tb_tlb__DOT__inv_en = __Vtask_tb_tlb__DOT__cycle__81__iv;
    vlSelf->tb_tlb__DOT__inv_vpn = __Vtask_tb_tlb__DOT__cycle__81__ivpn;
    vlSelf->tb_tlb__DOT__flush_all = __Vtask_tb_tlb__DOT__cycle__81__fl;
    co_await vlSelf->__VtrigSched_h592ab741__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_tlb.clk)", 
                                                       "tb/tb_tlb.sv", 
                                                       43);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_tlb__DOT__refill_en = 0U;
    vlSelf->tb_tlb__DOT__inv_en = 0U;
    vlSelf->tb_tlb__DOT__flush_all = 0U;
    vlSelf->tb_tlb__DOT__unnamedblk7__DOT__i = 9U;
    __Vtask_tb_tlb__DOT__invalidate__82__v = 0x404U;
    __Vtask_tb_tlb__DOT__cycle__83__fl = 0U;
    __Vtask_tb_tlb__DOT__cycle__83__ivpn = __Vtask_tb_tlb__DOT__invalidate__82__v;
    __Vtask_tb_tlb__DOT__cycle__83__iv = 1U;
    __Vtask_tb_tlb__DOT__cycle__83__rp = 0U;
    __Vtask_tb_tlb__DOT__cycle__83__rv = 0U;
    __Vtask_tb_tlb__DOT__cycle__83__rf = 0U;
    co_await vlSelf->__VtrigSched_h592ab741__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_tlb.clk)", 
                                                       "tb/tb_tlb.sv", 
                                                       40);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_tlb__DOT__refill_en = __Vtask_tb_tlb__DOT__cycle__83__rf;
    vlSelf->tb_tlb__DOT__refill_vpn = __Vtask_tb_tlb__DOT__cycle__83__rv;
    vlSelf->tb_tlb__DOT__refill_ppn = __Vtask_tb_tlb__DOT__cycle__83__rp;
    vlSelf->tb_tlb__DOT__inv_en = __Vtask_tb_tlb__DOT__cycle__83__iv;
    vlSelf->tb_tlb__DOT__inv_vpn = __Vtask_tb_tlb__DOT__cycle__83__ivpn;
    vlSelf->tb_tlb__DOT__flush_all = __Vtask_tb_tlb__DOT__cycle__83__fl;
    co_await vlSelf->__VtrigSched_h592ab741__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_tlb.clk)", 
                                                       "tb/tb_tlb.sv", 
                                                       43);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_tlb__DOT__refill_en = 0U;
    vlSelf->tb_tlb__DOT__inv_en = 0U;
    vlSelf->tb_tlb__DOT__flush_all = 0U;
    __Vtask_tb_tlb__DOT__refill__84__p = 0x509U;
    __Vtask_tb_tlb__DOT__refill__84__v = 0x409U;
    __Vtask_tb_tlb__DOT__cycle__85__fl = 0U;
    __Vtask_tb_tlb__DOT__cycle__85__ivpn = 0U;
    __Vtask_tb_tlb__DOT__cycle__85__iv = 0U;
    __Vtask_tb_tlb__DOT__cycle__85__rp = __Vtask_tb_tlb__DOT__refill__84__p;
    __Vtask_tb_tlb__DOT__cycle__85__rv = __Vtask_tb_tlb__DOT__refill__84__v;
    __Vtask_tb_tlb__DOT__cycle__85__rf = 1U;
    co_await vlSelf->__VtrigSched_h592ab741__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_tlb.clk)", 
                                                       "tb/tb_tlb.sv", 
                                                       40);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_tlb__DOT__refill_en = __Vtask_tb_tlb__DOT__cycle__85__rf;
    vlSelf->tb_tlb__DOT__refill_vpn = __Vtask_tb_tlb__DOT__cycle__85__rv;
    vlSelf->tb_tlb__DOT__refill_ppn = __Vtask_tb_tlb__DOT__cycle__85__rp;
    vlSelf->tb_tlb__DOT__inv_en = __Vtask_tb_tlb__DOT__cycle__85__iv;
    vlSelf->tb_tlb__DOT__inv_vpn = __Vtask_tb_tlb__DOT__cycle__85__ivpn;
    vlSelf->tb_tlb__DOT__flush_all = __Vtask_tb_tlb__DOT__cycle__85__fl;
    co_await vlSelf->__VtrigSched_h592ab741__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_tlb.clk)", 
                                                       "tb/tb_tlb.sv", 
                                                       43);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_tlb__DOT__refill_en = 0U;
    vlSelf->tb_tlb__DOT__inv_en = 0U;
    vlSelf->tb_tlb__DOT__flush_all = 0U;
    __Vtask_tb_tlb__DOT__expect_hit__86__tag = std::string{"T7 nothing evicted"};
    __Vtask_tb_tlb__DOT__expect_hit__86__p = 0x501U;
    __Vtask_tb_tlb__DOT__expect_hit__86__v = 0x401U;
    vlSelf->tb_tlb__DOT__lookup_valid = 1U;
    vlSelf->tb_tlb__DOT__vaddr = (0xabcU | (__Vtask_tb_tlb__DOT__expect_hit__86__v 
                                            << 0xcU));
    co_await vlSelf->__VdlySched.delay(0x3e8ULL, nullptr, 
                                       "tb/tb_tlb.sv", 
                                       57);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    __Vtask_tb_tlb__DOT__check__87__msg = VL_CVT_PACK_STR_NN(
                                                             VL_CONCATN_NNN(__Vtask_tb_tlb__DOT__expect_hit__86__tag, 
                                                                            std::string{": expected hit"}));
    __Vtask_tb_tlb__DOT__check__87__cond = vlSelf->tb_tlb__DOT__tlb_hit;
    if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_tlb__DOT__check__87__cond))))) {
        vlSelf->tb_tlb__DOT__errors = ((IData)(1U) 
                                       + vlSelf->tb_tlb__DOT__errors);
        VL_WRITEF("FAIL: %@ (t=%0t)\n",-1,&(__Vtask_tb_tlb__DOT__check__87__msg),
                  64,VL_TIME_UNITED_Q(1000),-9);
    }
    __Vtask_tb_tlb__DOT__check__88__msg = VL_CVT_PACK_STR_NN(
                                                             VL_CONCATN_NNN(__Vtask_tb_tlb__DOT__expect_hit__86__tag, 
                                                                            std::string{": wrong paddr / offset not preserved"}));
    __Vtask_tb_tlb__DOT__check__88__cond = (vlSelf->tb_tlb__DOT__paddr 
                                            == (0xabcU 
                                                | (__Vtask_tb_tlb__DOT__expect_hit__86__p 
                                                   << 0xcU)));
    if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_tlb__DOT__check__88__cond))))) {
        vlSelf->tb_tlb__DOT__errors = ((IData)(1U) 
                                       + vlSelf->tb_tlb__DOT__errors);
        VL_WRITEF("FAIL: %@ (t=%0t)\n",-1,&(__Vtask_tb_tlb__DOT__check__88__msg),
                  64,VL_TIME_UNITED_Q(1000),-9);
    }
    vlSelf->tb_tlb__DOT__lookup_valid = 0U;
    vlSelf->tb_tlb__DOT__unnamedblk8__DOT__i = 2U;
    __Vtask_tb_tlb__DOT__expect_hit__86__tag = std::string{"T7 nothing evicted"};
    __Vtask_tb_tlb__DOT__expect_hit__86__p = 0x502U;
    __Vtask_tb_tlb__DOT__expect_hit__86__v = 0x402U;
    vlSelf->tb_tlb__DOT__lookup_valid = 1U;
    vlSelf->tb_tlb__DOT__vaddr = (0xabcU | (__Vtask_tb_tlb__DOT__expect_hit__86__v 
                                            << 0xcU));
    co_await vlSelf->__VdlySched.delay(0x3e8ULL, nullptr, 
                                       "tb/tb_tlb.sv", 
                                       57);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    __Vtask_tb_tlb__DOT__check__87__msg = VL_CVT_PACK_STR_NN(
                                                             VL_CONCATN_NNN(__Vtask_tb_tlb__DOT__expect_hit__86__tag, 
                                                                            std::string{": expected hit"}));
    __Vtask_tb_tlb__DOT__check__87__cond = vlSelf->tb_tlb__DOT__tlb_hit;
    if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_tlb__DOT__check__87__cond))))) {
        vlSelf->tb_tlb__DOT__errors = ((IData)(1U) 
                                       + vlSelf->tb_tlb__DOT__errors);
        VL_WRITEF("FAIL: %@ (t=%0t)\n",-1,&(__Vtask_tb_tlb__DOT__check__87__msg),
                  64,VL_TIME_UNITED_Q(1000),-9);
    }
    __Vtask_tb_tlb__DOT__check__88__msg = VL_CVT_PACK_STR_NN(
                                                             VL_CONCATN_NNN(__Vtask_tb_tlb__DOT__expect_hit__86__tag, 
                                                                            std::string{": wrong paddr / offset not preserved"}));
    __Vtask_tb_tlb__DOT__check__88__cond = (vlSelf->tb_tlb__DOT__paddr 
                                            == (0xabcU 
                                                | (__Vtask_tb_tlb__DOT__expect_hit__86__p 
                                                   << 0xcU)));
    if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_tlb__DOT__check__88__cond))))) {
        vlSelf->tb_tlb__DOT__errors = ((IData)(1U) 
                                       + vlSelf->tb_tlb__DOT__errors);
        VL_WRITEF("FAIL: %@ (t=%0t)\n",-1,&(__Vtask_tb_tlb__DOT__check__88__msg),
                  64,VL_TIME_UNITED_Q(1000),-9);
    }
    vlSelf->tb_tlb__DOT__lookup_valid = 0U;
    vlSelf->tb_tlb__DOT__unnamedblk8__DOT__i = 3U;
    __Vtask_tb_tlb__DOT__expect_hit__86__tag = std::string{"T7 nothing evicted"};
    __Vtask_tb_tlb__DOT__expect_hit__86__p = 0x503U;
    __Vtask_tb_tlb__DOT__expect_hit__86__v = 0x403U;
    vlSelf->tb_tlb__DOT__lookup_valid = 1U;
    vlSelf->tb_tlb__DOT__vaddr = (0xabcU | (__Vtask_tb_tlb__DOT__expect_hit__86__v 
                                            << 0xcU));
    co_await vlSelf->__VdlySched.delay(0x3e8ULL, nullptr, 
                                       "tb/tb_tlb.sv", 
                                       57);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    __Vtask_tb_tlb__DOT__check__87__msg = VL_CVT_PACK_STR_NN(
                                                             VL_CONCATN_NNN(__Vtask_tb_tlb__DOT__expect_hit__86__tag, 
                                                                            std::string{": expected hit"}));
    __Vtask_tb_tlb__DOT__check__87__cond = vlSelf->tb_tlb__DOT__tlb_hit;
    if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_tlb__DOT__check__87__cond))))) {
        vlSelf->tb_tlb__DOT__errors = ((IData)(1U) 
                                       + vlSelf->tb_tlb__DOT__errors);
        VL_WRITEF("FAIL: %@ (t=%0t)\n",-1,&(__Vtask_tb_tlb__DOT__check__87__msg),
                  64,VL_TIME_UNITED_Q(1000),-9);
    }
    __Vtask_tb_tlb__DOT__check__88__msg = VL_CVT_PACK_STR_NN(
                                                             VL_CONCATN_NNN(__Vtask_tb_tlb__DOT__expect_hit__86__tag, 
                                                                            std::string{": wrong paddr / offset not preserved"}));
    __Vtask_tb_tlb__DOT__check__88__cond = (vlSelf->tb_tlb__DOT__paddr 
                                            == (0xabcU 
                                                | (__Vtask_tb_tlb__DOT__expect_hit__86__p 
                                                   << 0xcU)));
    if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_tlb__DOT__check__88__cond))))) {
        vlSelf->tb_tlb__DOT__errors = ((IData)(1U) 
                                       + vlSelf->tb_tlb__DOT__errors);
        VL_WRITEF("FAIL: %@ (t=%0t)\n",-1,&(__Vtask_tb_tlb__DOT__check__88__msg),
                  64,VL_TIME_UNITED_Q(1000),-9);
    }
    vlSelf->tb_tlb__DOT__lookup_valid = 0U;
    vlSelf->tb_tlb__DOT__unnamedblk8__DOT__i = 4U;
    vlSelf->tb_tlb__DOT__unnamedblk8__DOT__i = 5U;
    __Vtask_tb_tlb__DOT__expect_hit__86__tag = std::string{"T7 nothing evicted"};
    __Vtask_tb_tlb__DOT__expect_hit__86__p = 0x505U;
    __Vtask_tb_tlb__DOT__expect_hit__86__v = 0x405U;
    vlSelf->tb_tlb__DOT__lookup_valid = 1U;
    vlSelf->tb_tlb__DOT__vaddr = (0xabcU | (__Vtask_tb_tlb__DOT__expect_hit__86__v 
                                            << 0xcU));
    co_await vlSelf->__VdlySched.delay(0x3e8ULL, nullptr, 
                                       "tb/tb_tlb.sv", 
                                       57);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    __Vtask_tb_tlb__DOT__check__87__msg = VL_CVT_PACK_STR_NN(
                                                             VL_CONCATN_NNN(__Vtask_tb_tlb__DOT__expect_hit__86__tag, 
                                                                            std::string{": expected hit"}));
    __Vtask_tb_tlb__DOT__check__87__cond = vlSelf->tb_tlb__DOT__tlb_hit;
    if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_tlb__DOT__check__87__cond))))) {
        vlSelf->tb_tlb__DOT__errors = ((IData)(1U) 
                                       + vlSelf->tb_tlb__DOT__errors);
        VL_WRITEF("FAIL: %@ (t=%0t)\n",-1,&(__Vtask_tb_tlb__DOT__check__87__msg),
                  64,VL_TIME_UNITED_Q(1000),-9);
    }
    __Vtask_tb_tlb__DOT__check__88__msg = VL_CVT_PACK_STR_NN(
                                                             VL_CONCATN_NNN(__Vtask_tb_tlb__DOT__expect_hit__86__tag, 
                                                                            std::string{": wrong paddr / offset not preserved"}));
    __Vtask_tb_tlb__DOT__check__88__cond = (vlSelf->tb_tlb__DOT__paddr 
                                            == (0xabcU 
                                                | (__Vtask_tb_tlb__DOT__expect_hit__86__p 
                                                   << 0xcU)));
    if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_tlb__DOT__check__88__cond))))) {
        vlSelf->tb_tlb__DOT__errors = ((IData)(1U) 
                                       + vlSelf->tb_tlb__DOT__errors);
        VL_WRITEF("FAIL: %@ (t=%0t)\n",-1,&(__Vtask_tb_tlb__DOT__check__88__msg),
                  64,VL_TIME_UNITED_Q(1000),-9);
    }
    vlSelf->tb_tlb__DOT__lookup_valid = 0U;
    vlSelf->tb_tlb__DOT__unnamedblk8__DOT__i = 6U;
    __Vtask_tb_tlb__DOT__expect_hit__86__tag = std::string{"T7 nothing evicted"};
    __Vtask_tb_tlb__DOT__expect_hit__86__p = 0x506U;
    __Vtask_tb_tlb__DOT__expect_hit__86__v = 0x406U;
    vlSelf->tb_tlb__DOT__lookup_valid = 1U;
    vlSelf->tb_tlb__DOT__vaddr = (0xabcU | (__Vtask_tb_tlb__DOT__expect_hit__86__v 
                                            << 0xcU));
    co_await vlSelf->__VdlySched.delay(0x3e8ULL, nullptr, 
                                       "tb/tb_tlb.sv", 
                                       57);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    __Vtask_tb_tlb__DOT__check__87__msg = VL_CVT_PACK_STR_NN(
                                                             VL_CONCATN_NNN(__Vtask_tb_tlb__DOT__expect_hit__86__tag, 
                                                                            std::string{": expected hit"}));
    __Vtask_tb_tlb__DOT__check__87__cond = vlSelf->tb_tlb__DOT__tlb_hit;
    if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_tlb__DOT__check__87__cond))))) {
        vlSelf->tb_tlb__DOT__errors = ((IData)(1U) 
                                       + vlSelf->tb_tlb__DOT__errors);
        VL_WRITEF("FAIL: %@ (t=%0t)\n",-1,&(__Vtask_tb_tlb__DOT__check__87__msg),
                  64,VL_TIME_UNITED_Q(1000),-9);
    }
    __Vtask_tb_tlb__DOT__check__88__msg = VL_CVT_PACK_STR_NN(
                                                             VL_CONCATN_NNN(__Vtask_tb_tlb__DOT__expect_hit__86__tag, 
                                                                            std::string{": wrong paddr / offset not preserved"}));
    __Vtask_tb_tlb__DOT__check__88__cond = (vlSelf->tb_tlb__DOT__paddr 
                                            == (0xabcU 
                                                | (__Vtask_tb_tlb__DOT__expect_hit__86__p 
                                                   << 0xcU)));
    if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_tlb__DOT__check__88__cond))))) {
        vlSelf->tb_tlb__DOT__errors = ((IData)(1U) 
                                       + vlSelf->tb_tlb__DOT__errors);
        VL_WRITEF("FAIL: %@ (t=%0t)\n",-1,&(__Vtask_tb_tlb__DOT__check__88__msg),
                  64,VL_TIME_UNITED_Q(1000),-9);
    }
    vlSelf->tb_tlb__DOT__lookup_valid = 0U;
    vlSelf->tb_tlb__DOT__unnamedblk8__DOT__i = 7U;
    __Vtask_tb_tlb__DOT__expect_hit__86__tag = std::string{"T7 nothing evicted"};
    __Vtask_tb_tlb__DOT__expect_hit__86__p = 0x507U;
    __Vtask_tb_tlb__DOT__expect_hit__86__v = 0x407U;
    vlSelf->tb_tlb__DOT__lookup_valid = 1U;
    vlSelf->tb_tlb__DOT__vaddr = (0xabcU | (__Vtask_tb_tlb__DOT__expect_hit__86__v 
                                            << 0xcU));
    co_await vlSelf->__VdlySched.delay(0x3e8ULL, nullptr, 
                                       "tb/tb_tlb.sv", 
                                       57);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    __Vtask_tb_tlb__DOT__check__87__msg = VL_CVT_PACK_STR_NN(
                                                             VL_CONCATN_NNN(__Vtask_tb_tlb__DOT__expect_hit__86__tag, 
                                                                            std::string{": expected hit"}));
    __Vtask_tb_tlb__DOT__check__87__cond = vlSelf->tb_tlb__DOT__tlb_hit;
    if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_tlb__DOT__check__87__cond))))) {
        vlSelf->tb_tlb__DOT__errors = ((IData)(1U) 
                                       + vlSelf->tb_tlb__DOT__errors);
        VL_WRITEF("FAIL: %@ (t=%0t)\n",-1,&(__Vtask_tb_tlb__DOT__check__87__msg),
                  64,VL_TIME_UNITED_Q(1000),-9);
    }
    __Vtask_tb_tlb__DOT__check__88__msg = VL_CVT_PACK_STR_NN(
                                                             VL_CONCATN_NNN(__Vtask_tb_tlb__DOT__expect_hit__86__tag, 
                                                                            std::string{": wrong paddr / offset not preserved"}));
    __Vtask_tb_tlb__DOT__check__88__cond = (vlSelf->tb_tlb__DOT__paddr 
                                            == (0xabcU 
                                                | (__Vtask_tb_tlb__DOT__expect_hit__86__p 
                                                   << 0xcU)));
    if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_tlb__DOT__check__88__cond))))) {
        vlSelf->tb_tlb__DOT__errors = ((IData)(1U) 
                                       + vlSelf->tb_tlb__DOT__errors);
        VL_WRITEF("FAIL: %@ (t=%0t)\n",-1,&(__Vtask_tb_tlb__DOT__check__88__msg),
                  64,VL_TIME_UNITED_Q(1000),-9);
    }
    vlSelf->tb_tlb__DOT__lookup_valid = 0U;
    vlSelf->tb_tlb__DOT__unnamedblk8__DOT__i = 8U;
    __Vtask_tb_tlb__DOT__expect_hit__86__tag = std::string{"T7 nothing evicted"};
    __Vtask_tb_tlb__DOT__expect_hit__86__p = 0x508U;
    __Vtask_tb_tlb__DOT__expect_hit__86__v = 0x408U;
    vlSelf->tb_tlb__DOT__lookup_valid = 1U;
    vlSelf->tb_tlb__DOT__vaddr = (0xabcU | (__Vtask_tb_tlb__DOT__expect_hit__86__v 
                                            << 0xcU));
    co_await vlSelf->__VdlySched.delay(0x3e8ULL, nullptr, 
                                       "tb/tb_tlb.sv", 
                                       57);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    __Vtask_tb_tlb__DOT__check__87__msg = VL_CVT_PACK_STR_NN(
                                                             VL_CONCATN_NNN(__Vtask_tb_tlb__DOT__expect_hit__86__tag, 
                                                                            std::string{": expected hit"}));
    __Vtask_tb_tlb__DOT__check__87__cond = vlSelf->tb_tlb__DOT__tlb_hit;
    if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_tlb__DOT__check__87__cond))))) {
        vlSelf->tb_tlb__DOT__errors = ((IData)(1U) 
                                       + vlSelf->tb_tlb__DOT__errors);
        VL_WRITEF("FAIL: %@ (t=%0t)\n",-1,&(__Vtask_tb_tlb__DOT__check__87__msg),
                  64,VL_TIME_UNITED_Q(1000),-9);
    }
    __Vtask_tb_tlb__DOT__check__88__msg = VL_CVT_PACK_STR_NN(
                                                             VL_CONCATN_NNN(__Vtask_tb_tlb__DOT__expect_hit__86__tag, 
                                                                            std::string{": wrong paddr / offset not preserved"}));
    __Vtask_tb_tlb__DOT__check__88__cond = (vlSelf->tb_tlb__DOT__paddr 
                                            == (0xabcU 
                                                | (__Vtask_tb_tlb__DOT__expect_hit__86__p 
                                                   << 0xcU)));
    if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_tlb__DOT__check__88__cond))))) {
        vlSelf->tb_tlb__DOT__errors = ((IData)(1U) 
                                       + vlSelf->tb_tlb__DOT__errors);
        VL_WRITEF("FAIL: %@ (t=%0t)\n",-1,&(__Vtask_tb_tlb__DOT__check__88__msg),
                  64,VL_TIME_UNITED_Q(1000),-9);
    }
    vlSelf->tb_tlb__DOT__lookup_valid = 0U;
    vlSelf->tb_tlb__DOT__unnamedblk8__DOT__i = 9U;
    __Vtask_tb_tlb__DOT__expect_hit__89__tag = std::string{"T7 new"};
    __Vtask_tb_tlb__DOT__expect_hit__89__p = 0x509U;
    __Vtask_tb_tlb__DOT__expect_hit__89__v = 0x409U;
    vlSelf->tb_tlb__DOT__lookup_valid = 1U;
    vlSelf->tb_tlb__DOT__vaddr = (0xabcU | (__Vtask_tb_tlb__DOT__expect_hit__89__v 
                                            << 0xcU));
    co_await vlSelf->__VdlySched.delay(0x3e8ULL, nullptr, 
                                       "tb/tb_tlb.sv", 
                                       57);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    __Vtask_tb_tlb__DOT__check__90__msg = VL_CVT_PACK_STR_NN(
                                                             VL_CONCATN_NNN(__Vtask_tb_tlb__DOT__expect_hit__89__tag, 
                                                                            std::string{": expected hit"}));
    __Vtask_tb_tlb__DOT__check__90__cond = vlSelf->tb_tlb__DOT__tlb_hit;
    if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_tlb__DOT__check__90__cond))))) {
        vlSelf->tb_tlb__DOT__errors = ((IData)(1U) 
                                       + vlSelf->tb_tlb__DOT__errors);
        VL_WRITEF("FAIL: %@ (t=%0t)\n",-1,&(__Vtask_tb_tlb__DOT__check__90__msg),
                  64,VL_TIME_UNITED_Q(1000),-9);
    }
    __Vtask_tb_tlb__DOT__check__91__msg = VL_CVT_PACK_STR_NN(
                                                             VL_CONCATN_NNN(__Vtask_tb_tlb__DOT__expect_hit__89__tag, 
                                                                            std::string{": wrong paddr / offset not preserved"}));
    __Vtask_tb_tlb__DOT__check__91__cond = (vlSelf->tb_tlb__DOT__paddr 
                                            == (0xabcU 
                                                | (__Vtask_tb_tlb__DOT__expect_hit__89__p 
                                                   << 0xcU)));
    if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_tlb__DOT__check__91__cond))))) {
        vlSelf->tb_tlb__DOT__errors = ((IData)(1U) 
                                       + vlSelf->tb_tlb__DOT__errors);
        VL_WRITEF("FAIL: %@ (t=%0t)\n",-1,&(__Vtask_tb_tlb__DOT__check__91__msg),
                  64,VL_TIME_UNITED_Q(1000),-9);
    }
    vlSelf->tb_tlb__DOT__lookup_valid = 0U;
    __Vtask_tb_tlb__DOT__refill__92__p = 0x50aU;
    __Vtask_tb_tlb__DOT__refill__92__v = 0x40aU;
    __Vtask_tb_tlb__DOT__cycle__93__fl = 0U;
    __Vtask_tb_tlb__DOT__cycle__93__ivpn = 0U;
    __Vtask_tb_tlb__DOT__cycle__93__iv = 0U;
    __Vtask_tb_tlb__DOT__cycle__93__rp = __Vtask_tb_tlb__DOT__refill__92__p;
    __Vtask_tb_tlb__DOT__cycle__93__rv = __Vtask_tb_tlb__DOT__refill__92__v;
    __Vtask_tb_tlb__DOT__cycle__93__rf = 1U;
    co_await vlSelf->__VtrigSched_h592ab741__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_tlb.clk)", 
                                                       "tb/tb_tlb.sv", 
                                                       40);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_tlb__DOT__refill_en = __Vtask_tb_tlb__DOT__cycle__93__rf;
    vlSelf->tb_tlb__DOT__refill_vpn = __Vtask_tb_tlb__DOT__cycle__93__rv;
    vlSelf->tb_tlb__DOT__refill_ppn = __Vtask_tb_tlb__DOT__cycle__93__rp;
    vlSelf->tb_tlb__DOT__inv_en = __Vtask_tb_tlb__DOT__cycle__93__iv;
    vlSelf->tb_tlb__DOT__inv_vpn = __Vtask_tb_tlb__DOT__cycle__93__ivpn;
    vlSelf->tb_tlb__DOT__flush_all = __Vtask_tb_tlb__DOT__cycle__93__fl;
    co_await vlSelf->__VtrigSched_h592ab741__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_tlb.clk)", 
                                                       "tb/tb_tlb.sv", 
                                                       43);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_tlb__DOT__refill_en = 0U;
    vlSelf->tb_tlb__DOT__inv_en = 0U;
    vlSelf->tb_tlb__DOT__flush_all = 0U;
    __Vtask_tb_tlb__DOT__expect_miss__94__tag = std::string{"T7 oldest evicted"};
    __Vtask_tb_tlb__DOT__expect_miss__94__v = 0x401U;
    vlSelf->tb_tlb__DOT__lookup_valid = 1U;
    vlSelf->tb_tlb__DOT__vaddr = (0xabcU | (__Vtask_tb_tlb__DOT__expect_miss__94__v 
                                            << 0xcU));
    co_await vlSelf->__VdlySched.delay(0x3e8ULL, nullptr, 
                                       "tb/tb_tlb.sv", 
                                       63);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    __Vtask_tb_tlb__DOT__check__95__msg = VL_CVT_PACK_STR_NN(
                                                             VL_CONCATN_NNN(__Vtask_tb_tlb__DOT__expect_miss__94__tag, 
                                                                            std::string{": expected miss"}));
    __Vtask_tb_tlb__DOT__check__95__cond = (1U & (~ (IData)(vlSelf->tb_tlb__DOT__tlb_hit)));
    if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_tlb__DOT__check__95__cond))))) {
        vlSelf->tb_tlb__DOT__errors = ((IData)(1U) 
                                       + vlSelf->tb_tlb__DOT__errors);
        VL_WRITEF("FAIL: %@ (t=%0t)\n",-1,&(__Vtask_tb_tlb__DOT__check__95__msg),
                  64,VL_TIME_UNITED_Q(1000),-9);
    }
    __Vtask_tb_tlb__DOT__check__96__msg = VL_CVT_PACK_STR_NN(
                                                             VL_CONCATN_NNN(__Vtask_tb_tlb__DOT__expect_miss__94__tag, 
                                                                            std::string{": paddr must be 0 on a miss"}));
    __Vtask_tb_tlb__DOT__check__96__cond = (0U == vlSelf->tb_tlb__DOT__paddr);
    if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_tlb__DOT__check__96__cond))))) {
        vlSelf->tb_tlb__DOT__errors = ((IData)(1U) 
                                       + vlSelf->tb_tlb__DOT__errors);
        VL_WRITEF("FAIL: %@ (t=%0t)\n",-1,&(__Vtask_tb_tlb__DOT__check__96__msg),
                  64,VL_TIME_UNITED_Q(1000),-9);
    }
    vlSelf->tb_tlb__DOT__lookup_valid = 0U;
    __Vtask_tb_tlb__DOT__expect_hit__97__tag = std::string{"T7 youngest-but-one survives"};
    __Vtask_tb_tlb__DOT__expect_hit__97__p = 0x509U;
    __Vtask_tb_tlb__DOT__expect_hit__97__v = 0x409U;
    vlSelf->tb_tlb__DOT__lookup_valid = 1U;
    vlSelf->tb_tlb__DOT__vaddr = (0xabcU | (__Vtask_tb_tlb__DOT__expect_hit__97__v 
                                            << 0xcU));
    co_await vlSelf->__VdlySched.delay(0x3e8ULL, nullptr, 
                                       "tb/tb_tlb.sv", 
                                       57);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    __Vtask_tb_tlb__DOT__check__98__msg = VL_CVT_PACK_STR_NN(
                                                             VL_CONCATN_NNN(__Vtask_tb_tlb__DOT__expect_hit__97__tag, 
                                                                            std::string{": expected hit"}));
    __Vtask_tb_tlb__DOT__check__98__cond = vlSelf->tb_tlb__DOT__tlb_hit;
    if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_tlb__DOT__check__98__cond))))) {
        vlSelf->tb_tlb__DOT__errors = ((IData)(1U) 
                                       + vlSelf->tb_tlb__DOT__errors);
        VL_WRITEF("FAIL: %@ (t=%0t)\n",-1,&(__Vtask_tb_tlb__DOT__check__98__msg),
                  64,VL_TIME_UNITED_Q(1000),-9);
    }
    __Vtask_tb_tlb__DOT__check__99__msg = VL_CVT_PACK_STR_NN(
                                                             VL_CONCATN_NNN(__Vtask_tb_tlb__DOT__expect_hit__97__tag, 
                                                                            std::string{": wrong paddr / offset not preserved"}));
    __Vtask_tb_tlb__DOT__check__99__cond = (vlSelf->tb_tlb__DOT__paddr 
                                            == (0xabcU 
                                                | (__Vtask_tb_tlb__DOT__expect_hit__97__p 
                                                   << 0xcU)));
    if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_tlb__DOT__check__99__cond))))) {
        vlSelf->tb_tlb__DOT__errors = ((IData)(1U) 
                                       + vlSelf->tb_tlb__DOT__errors);
        VL_WRITEF("FAIL: %@ (t=%0t)\n",-1,&(__Vtask_tb_tlb__DOT__check__99__msg),
                  64,VL_TIME_UNITED_Q(1000),-9);
    }
    vlSelf->tb_tlb__DOT__lookup_valid = 0U;
    __Vtask_tb_tlb__DOT__refill__100__p = 0x50bU;
    __Vtask_tb_tlb__DOT__refill__100__v = 0x40bU;
    __Vtask_tb_tlb__DOT__cycle__101__fl = 0U;
    __Vtask_tb_tlb__DOT__cycle__101__ivpn = 0U;
    __Vtask_tb_tlb__DOT__cycle__101__iv = 0U;
    __Vtask_tb_tlb__DOT__cycle__101__rp = __Vtask_tb_tlb__DOT__refill__100__p;
    __Vtask_tb_tlb__DOT__cycle__101__rv = __Vtask_tb_tlb__DOT__refill__100__v;
    __Vtask_tb_tlb__DOT__cycle__101__rf = 1U;
    co_await vlSelf->__VtrigSched_h592ab741__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_tlb.clk)", 
                                                       "tb/tb_tlb.sv", 
                                                       40);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_tlb__DOT__refill_en = __Vtask_tb_tlb__DOT__cycle__101__rf;
    vlSelf->tb_tlb__DOT__refill_vpn = __Vtask_tb_tlb__DOT__cycle__101__rv;
    vlSelf->tb_tlb__DOT__refill_ppn = __Vtask_tb_tlb__DOT__cycle__101__rp;
    vlSelf->tb_tlb__DOT__inv_en = __Vtask_tb_tlb__DOT__cycle__101__iv;
    vlSelf->tb_tlb__DOT__inv_vpn = __Vtask_tb_tlb__DOT__cycle__101__ivpn;
    vlSelf->tb_tlb__DOT__flush_all = __Vtask_tb_tlb__DOT__cycle__101__fl;
    co_await vlSelf->__VtrigSched_h592ab741__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_tlb.clk)", 
                                                       "tb/tb_tlb.sv", 
                                                       43);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_tlb__DOT__refill_en = 0U;
    vlSelf->tb_tlb__DOT__inv_en = 0U;
    vlSelf->tb_tlb__DOT__flush_all = 0U;
    __Vtask_tb_tlb__DOT__expect_miss__102__tag = std::string{"T7 next oldest evicted"};
    __Vtask_tb_tlb__DOT__expect_miss__102__v = 0x402U;
    vlSelf->tb_tlb__DOT__lookup_valid = 1U;
    vlSelf->tb_tlb__DOT__vaddr = (0xabcU | (__Vtask_tb_tlb__DOT__expect_miss__102__v 
                                            << 0xcU));
    co_await vlSelf->__VdlySched.delay(0x3e8ULL, nullptr, 
                                       "tb/tb_tlb.sv", 
                                       63);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    __Vtask_tb_tlb__DOT__check__103__msg = VL_CVT_PACK_STR_NN(
                                                              VL_CONCATN_NNN(__Vtask_tb_tlb__DOT__expect_miss__102__tag, 
                                                                             std::string{": expected miss"}));
    __Vtask_tb_tlb__DOT__check__103__cond = (1U & (~ (IData)(vlSelf->tb_tlb__DOT__tlb_hit)));
    if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_tlb__DOT__check__103__cond))))) {
        vlSelf->tb_tlb__DOT__errors = ((IData)(1U) 
                                       + vlSelf->tb_tlb__DOT__errors);
        VL_WRITEF("FAIL: %@ (t=%0t)\n",-1,&(__Vtask_tb_tlb__DOT__check__103__msg),
                  64,VL_TIME_UNITED_Q(1000),-9);
    }
    __Vtask_tb_tlb__DOT__check__104__msg = VL_CVT_PACK_STR_NN(
                                                              VL_CONCATN_NNN(__Vtask_tb_tlb__DOT__expect_miss__102__tag, 
                                                                             std::string{": paddr must be 0 on a miss"}));
    __Vtask_tb_tlb__DOT__check__104__cond = (0U == vlSelf->tb_tlb__DOT__paddr);
    if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_tlb__DOT__check__104__cond))))) {
        vlSelf->tb_tlb__DOT__errors = ((IData)(1U) 
                                       + vlSelf->tb_tlb__DOT__errors);
        VL_WRITEF("FAIL: %@ (t=%0t)\n",-1,&(__Vtask_tb_tlb__DOT__check__104__msg),
                  64,VL_TIME_UNITED_Q(1000),-9);
    }
    vlSelf->tb_tlb__DOT__lookup_valid = 0U;
    __Vtask_tb_tlb__DOT__cycle__106__fl = 1U;
    __Vtask_tb_tlb__DOT__cycle__106__ivpn = 0U;
    __Vtask_tb_tlb__DOT__cycle__106__iv = 0U;
    __Vtask_tb_tlb__DOT__cycle__106__rp = 0U;
    __Vtask_tb_tlb__DOT__cycle__106__rv = 0U;
    __Vtask_tb_tlb__DOT__cycle__106__rf = 0U;
    co_await vlSelf->__VtrigSched_h592ab741__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_tlb.clk)", 
                                                       "tb/tb_tlb.sv", 
                                                       40);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_tlb__DOT__refill_en = __Vtask_tb_tlb__DOT__cycle__106__rf;
    vlSelf->tb_tlb__DOT__refill_vpn = __Vtask_tb_tlb__DOT__cycle__106__rv;
    vlSelf->tb_tlb__DOT__refill_ppn = __Vtask_tb_tlb__DOT__cycle__106__rp;
    vlSelf->tb_tlb__DOT__inv_en = __Vtask_tb_tlb__DOT__cycle__106__iv;
    vlSelf->tb_tlb__DOT__inv_vpn = __Vtask_tb_tlb__DOT__cycle__106__ivpn;
    vlSelf->tb_tlb__DOT__flush_all = __Vtask_tb_tlb__DOT__cycle__106__fl;
    co_await vlSelf->__VtrigSched_h592ab741__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_tlb.clk)", 
                                                       "tb/tb_tlb.sv", 
                                                       43);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_tlb__DOT__refill_en = 0U;
    vlSelf->tb_tlb__DOT__inv_en = 0U;
    vlSelf->tb_tlb__DOT__flush_all = 0U;
    __Vtask_tb_tlb__DOT__expect_miss__107__tag = std::string{"T8 after flush"};
    __Vtask_tb_tlb__DOT__expect_miss__107__v = 0x401U;
    vlSelf->tb_tlb__DOT__lookup_valid = 1U;
    vlSelf->tb_tlb__DOT__vaddr = (0xabcU | (__Vtask_tb_tlb__DOT__expect_miss__107__v 
                                            << 0xcU));
    co_await vlSelf->__VdlySched.delay(0x3e8ULL, nullptr, 
                                       "tb/tb_tlb.sv", 
                                       63);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    __Vtask_tb_tlb__DOT__check__108__msg = VL_CVT_PACK_STR_NN(
                                                              VL_CONCATN_NNN(__Vtask_tb_tlb__DOT__expect_miss__107__tag, 
                                                                             std::string{": expected miss"}));
    __Vtask_tb_tlb__DOT__check__108__cond = (1U & (~ (IData)(vlSelf->tb_tlb__DOT__tlb_hit)));
    if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_tlb__DOT__check__108__cond))))) {
        vlSelf->tb_tlb__DOT__errors = ((IData)(1U) 
                                       + vlSelf->tb_tlb__DOT__errors);
        VL_WRITEF("FAIL: %@ (t=%0t)\n",-1,&(__Vtask_tb_tlb__DOT__check__108__msg),
                  64,VL_TIME_UNITED_Q(1000),-9);
    }
    __Vtask_tb_tlb__DOT__check__109__msg = VL_CVT_PACK_STR_NN(
                                                              VL_CONCATN_NNN(__Vtask_tb_tlb__DOT__expect_miss__107__tag, 
                                                                             std::string{": paddr must be 0 on a miss"}));
    __Vtask_tb_tlb__DOT__check__109__cond = (0U == vlSelf->tb_tlb__DOT__paddr);
    if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_tlb__DOT__check__109__cond))))) {
        vlSelf->tb_tlb__DOT__errors = ((IData)(1U) 
                                       + vlSelf->tb_tlb__DOT__errors);
        VL_WRITEF("FAIL: %@ (t=%0t)\n",-1,&(__Vtask_tb_tlb__DOT__check__109__msg),
                  64,VL_TIME_UNITED_Q(1000),-9);
    }
    vlSelf->tb_tlb__DOT__lookup_valid = 0U;
    vlSelf->tb_tlb__DOT__unnamedblk9__DOT__i = 2U;
    __Vtask_tb_tlb__DOT__expect_miss__107__tag = std::string{"T8 after flush"};
    __Vtask_tb_tlb__DOT__expect_miss__107__v = 0x402U;
    vlSelf->tb_tlb__DOT__lookup_valid = 1U;
    vlSelf->tb_tlb__DOT__vaddr = (0xabcU | (__Vtask_tb_tlb__DOT__expect_miss__107__v 
                                            << 0xcU));
    co_await vlSelf->__VdlySched.delay(0x3e8ULL, nullptr, 
                                       "tb/tb_tlb.sv", 
                                       63);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    __Vtask_tb_tlb__DOT__check__108__msg = VL_CVT_PACK_STR_NN(
                                                              VL_CONCATN_NNN(__Vtask_tb_tlb__DOT__expect_miss__107__tag, 
                                                                             std::string{": expected miss"}));
    __Vtask_tb_tlb__DOT__check__108__cond = (1U & (~ (IData)(vlSelf->tb_tlb__DOT__tlb_hit)));
    if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_tlb__DOT__check__108__cond))))) {
        vlSelf->tb_tlb__DOT__errors = ((IData)(1U) 
                                       + vlSelf->tb_tlb__DOT__errors);
        VL_WRITEF("FAIL: %@ (t=%0t)\n",-1,&(__Vtask_tb_tlb__DOT__check__108__msg),
                  64,VL_TIME_UNITED_Q(1000),-9);
    }
    __Vtask_tb_tlb__DOT__check__109__msg = VL_CVT_PACK_STR_NN(
                                                              VL_CONCATN_NNN(__Vtask_tb_tlb__DOT__expect_miss__107__tag, 
                                                                             std::string{": paddr must be 0 on a miss"}));
    __Vtask_tb_tlb__DOT__check__109__cond = (0U == vlSelf->tb_tlb__DOT__paddr);
    if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_tlb__DOT__check__109__cond))))) {
        vlSelf->tb_tlb__DOT__errors = ((IData)(1U) 
                                       + vlSelf->tb_tlb__DOT__errors);
        VL_WRITEF("FAIL: %@ (t=%0t)\n",-1,&(__Vtask_tb_tlb__DOT__check__109__msg),
                  64,VL_TIME_UNITED_Q(1000),-9);
    }
    vlSelf->tb_tlb__DOT__lookup_valid = 0U;
    vlSelf->tb_tlb__DOT__unnamedblk9__DOT__i = 3U;
    __Vtask_tb_tlb__DOT__expect_miss__107__tag = std::string{"T8 after flush"};
    __Vtask_tb_tlb__DOT__expect_miss__107__v = 0x403U;
    vlSelf->tb_tlb__DOT__lookup_valid = 1U;
    vlSelf->tb_tlb__DOT__vaddr = (0xabcU | (__Vtask_tb_tlb__DOT__expect_miss__107__v 
                                            << 0xcU));
    co_await vlSelf->__VdlySched.delay(0x3e8ULL, nullptr, 
                                       "tb/tb_tlb.sv", 
                                       63);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    __Vtask_tb_tlb__DOT__check__108__msg = VL_CVT_PACK_STR_NN(
                                                              VL_CONCATN_NNN(__Vtask_tb_tlb__DOT__expect_miss__107__tag, 
                                                                             std::string{": expected miss"}));
    __Vtask_tb_tlb__DOT__check__108__cond = (1U & (~ (IData)(vlSelf->tb_tlb__DOT__tlb_hit)));
    if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_tlb__DOT__check__108__cond))))) {
        vlSelf->tb_tlb__DOT__errors = ((IData)(1U) 
                                       + vlSelf->tb_tlb__DOT__errors);
        VL_WRITEF("FAIL: %@ (t=%0t)\n",-1,&(__Vtask_tb_tlb__DOT__check__108__msg),
                  64,VL_TIME_UNITED_Q(1000),-9);
    }
    __Vtask_tb_tlb__DOT__check__109__msg = VL_CVT_PACK_STR_NN(
                                                              VL_CONCATN_NNN(__Vtask_tb_tlb__DOT__expect_miss__107__tag, 
                                                                             std::string{": paddr must be 0 on a miss"}));
    __Vtask_tb_tlb__DOT__check__109__cond = (0U == vlSelf->tb_tlb__DOT__paddr);
    if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_tlb__DOT__check__109__cond))))) {
        vlSelf->tb_tlb__DOT__errors = ((IData)(1U) 
                                       + vlSelf->tb_tlb__DOT__errors);
        VL_WRITEF("FAIL: %@ (t=%0t)\n",-1,&(__Vtask_tb_tlb__DOT__check__109__msg),
                  64,VL_TIME_UNITED_Q(1000),-9);
    }
    vlSelf->tb_tlb__DOT__lookup_valid = 0U;
    vlSelf->tb_tlb__DOT__unnamedblk9__DOT__i = 4U;
    __Vtask_tb_tlb__DOT__expect_miss__107__tag = std::string{"T8 after flush"};
    __Vtask_tb_tlb__DOT__expect_miss__107__v = 0x404U;
    vlSelf->tb_tlb__DOT__lookup_valid = 1U;
    vlSelf->tb_tlb__DOT__vaddr = (0xabcU | (__Vtask_tb_tlb__DOT__expect_miss__107__v 
                                            << 0xcU));
    co_await vlSelf->__VdlySched.delay(0x3e8ULL, nullptr, 
                                       "tb/tb_tlb.sv", 
                                       63);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    __Vtask_tb_tlb__DOT__check__108__msg = VL_CVT_PACK_STR_NN(
                                                              VL_CONCATN_NNN(__Vtask_tb_tlb__DOT__expect_miss__107__tag, 
                                                                             std::string{": expected miss"}));
    __Vtask_tb_tlb__DOT__check__108__cond = (1U & (~ (IData)(vlSelf->tb_tlb__DOT__tlb_hit)));
    if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_tlb__DOT__check__108__cond))))) {
        vlSelf->tb_tlb__DOT__errors = ((IData)(1U) 
                                       + vlSelf->tb_tlb__DOT__errors);
        VL_WRITEF("FAIL: %@ (t=%0t)\n",-1,&(__Vtask_tb_tlb__DOT__check__108__msg),
                  64,VL_TIME_UNITED_Q(1000),-9);
    }
    __Vtask_tb_tlb__DOT__check__109__msg = VL_CVT_PACK_STR_NN(
                                                              VL_CONCATN_NNN(__Vtask_tb_tlb__DOT__expect_miss__107__tag, 
                                                                             std::string{": paddr must be 0 on a miss"}));
    __Vtask_tb_tlb__DOT__check__109__cond = (0U == vlSelf->tb_tlb__DOT__paddr);
    if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_tlb__DOT__check__109__cond))))) {
        vlSelf->tb_tlb__DOT__errors = ((IData)(1U) 
                                       + vlSelf->tb_tlb__DOT__errors);
        VL_WRITEF("FAIL: %@ (t=%0t)\n",-1,&(__Vtask_tb_tlb__DOT__check__109__msg),
                  64,VL_TIME_UNITED_Q(1000),-9);
    }
    vlSelf->tb_tlb__DOT__lookup_valid = 0U;
    vlSelf->tb_tlb__DOT__unnamedblk9__DOT__i = 5U;
    __Vtask_tb_tlb__DOT__expect_miss__107__tag = std::string{"T8 after flush"};
    __Vtask_tb_tlb__DOT__expect_miss__107__v = 0x405U;
    vlSelf->tb_tlb__DOT__lookup_valid = 1U;
    vlSelf->tb_tlb__DOT__vaddr = (0xabcU | (__Vtask_tb_tlb__DOT__expect_miss__107__v 
                                            << 0xcU));
    co_await vlSelf->__VdlySched.delay(0x3e8ULL, nullptr, 
                                       "tb/tb_tlb.sv", 
                                       63);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    __Vtask_tb_tlb__DOT__check__108__msg = VL_CVT_PACK_STR_NN(
                                                              VL_CONCATN_NNN(__Vtask_tb_tlb__DOT__expect_miss__107__tag, 
                                                                             std::string{": expected miss"}));
    __Vtask_tb_tlb__DOT__check__108__cond = (1U & (~ (IData)(vlSelf->tb_tlb__DOT__tlb_hit)));
    if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_tlb__DOT__check__108__cond))))) {
        vlSelf->tb_tlb__DOT__errors = ((IData)(1U) 
                                       + vlSelf->tb_tlb__DOT__errors);
        VL_WRITEF("FAIL: %@ (t=%0t)\n",-1,&(__Vtask_tb_tlb__DOT__check__108__msg),
                  64,VL_TIME_UNITED_Q(1000),-9);
    }
    __Vtask_tb_tlb__DOT__check__109__msg = VL_CVT_PACK_STR_NN(
                                                              VL_CONCATN_NNN(__Vtask_tb_tlb__DOT__expect_miss__107__tag, 
                                                                             std::string{": paddr must be 0 on a miss"}));
    __Vtask_tb_tlb__DOT__check__109__cond = (0U == vlSelf->tb_tlb__DOT__paddr);
    if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_tlb__DOT__check__109__cond))))) {
        vlSelf->tb_tlb__DOT__errors = ((IData)(1U) 
                                       + vlSelf->tb_tlb__DOT__errors);
        VL_WRITEF("FAIL: %@ (t=%0t)\n",-1,&(__Vtask_tb_tlb__DOT__check__109__msg),
                  64,VL_TIME_UNITED_Q(1000),-9);
    }
    vlSelf->tb_tlb__DOT__lookup_valid = 0U;
    vlSelf->tb_tlb__DOT__unnamedblk9__DOT__i = 6U;
    __Vtask_tb_tlb__DOT__expect_miss__107__tag = std::string{"T8 after flush"};
    __Vtask_tb_tlb__DOT__expect_miss__107__v = 0x406U;
    vlSelf->tb_tlb__DOT__lookup_valid = 1U;
    vlSelf->tb_tlb__DOT__vaddr = (0xabcU | (__Vtask_tb_tlb__DOT__expect_miss__107__v 
                                            << 0xcU));
    co_await vlSelf->__VdlySched.delay(0x3e8ULL, nullptr, 
                                       "tb/tb_tlb.sv", 
                                       63);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    __Vtask_tb_tlb__DOT__check__108__msg = VL_CVT_PACK_STR_NN(
                                                              VL_CONCATN_NNN(__Vtask_tb_tlb__DOT__expect_miss__107__tag, 
                                                                             std::string{": expected miss"}));
    __Vtask_tb_tlb__DOT__check__108__cond = (1U & (~ (IData)(vlSelf->tb_tlb__DOT__tlb_hit)));
    if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_tlb__DOT__check__108__cond))))) {
        vlSelf->tb_tlb__DOT__errors = ((IData)(1U) 
                                       + vlSelf->tb_tlb__DOT__errors);
        VL_WRITEF("FAIL: %@ (t=%0t)\n",-1,&(__Vtask_tb_tlb__DOT__check__108__msg),
                  64,VL_TIME_UNITED_Q(1000),-9);
    }
    __Vtask_tb_tlb__DOT__check__109__msg = VL_CVT_PACK_STR_NN(
                                                              VL_CONCATN_NNN(__Vtask_tb_tlb__DOT__expect_miss__107__tag, 
                                                                             std::string{": paddr must be 0 on a miss"}));
    __Vtask_tb_tlb__DOT__check__109__cond = (0U == vlSelf->tb_tlb__DOT__paddr);
    if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_tlb__DOT__check__109__cond))))) {
        vlSelf->tb_tlb__DOT__errors = ((IData)(1U) 
                                       + vlSelf->tb_tlb__DOT__errors);
        VL_WRITEF("FAIL: %@ (t=%0t)\n",-1,&(__Vtask_tb_tlb__DOT__check__109__msg),
                  64,VL_TIME_UNITED_Q(1000),-9);
    }
    vlSelf->tb_tlb__DOT__lookup_valid = 0U;
    vlSelf->tb_tlb__DOT__unnamedblk9__DOT__i = 7U;
    __Vtask_tb_tlb__DOT__expect_miss__107__tag = std::string{"T8 after flush"};
    __Vtask_tb_tlb__DOT__expect_miss__107__v = 0x407U;
    vlSelf->tb_tlb__DOT__lookup_valid = 1U;
    vlSelf->tb_tlb__DOT__vaddr = (0xabcU | (__Vtask_tb_tlb__DOT__expect_miss__107__v 
                                            << 0xcU));
    co_await vlSelf->__VdlySched.delay(0x3e8ULL, nullptr, 
                                       "tb/tb_tlb.sv", 
                                       63);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    __Vtask_tb_tlb__DOT__check__108__msg = VL_CVT_PACK_STR_NN(
                                                              VL_CONCATN_NNN(__Vtask_tb_tlb__DOT__expect_miss__107__tag, 
                                                                             std::string{": expected miss"}));
    __Vtask_tb_tlb__DOT__check__108__cond = (1U & (~ (IData)(vlSelf->tb_tlb__DOT__tlb_hit)));
    if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_tlb__DOT__check__108__cond))))) {
        vlSelf->tb_tlb__DOT__errors = ((IData)(1U) 
                                       + vlSelf->tb_tlb__DOT__errors);
        VL_WRITEF("FAIL: %@ (t=%0t)\n",-1,&(__Vtask_tb_tlb__DOT__check__108__msg),
                  64,VL_TIME_UNITED_Q(1000),-9);
    }
    __Vtask_tb_tlb__DOT__check__109__msg = VL_CVT_PACK_STR_NN(
                                                              VL_CONCATN_NNN(__Vtask_tb_tlb__DOT__expect_miss__107__tag, 
                                                                             std::string{": paddr must be 0 on a miss"}));
    __Vtask_tb_tlb__DOT__check__109__cond = (0U == vlSelf->tb_tlb__DOT__paddr);
    if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_tlb__DOT__check__109__cond))))) {
        vlSelf->tb_tlb__DOT__errors = ((IData)(1U) 
                                       + vlSelf->tb_tlb__DOT__errors);
        VL_WRITEF("FAIL: %@ (t=%0t)\n",-1,&(__Vtask_tb_tlb__DOT__check__109__msg),
                  64,VL_TIME_UNITED_Q(1000),-9);
    }
    vlSelf->tb_tlb__DOT__lookup_valid = 0U;
    vlSelf->tb_tlb__DOT__unnamedblk9__DOT__i = 8U;
    __Vtask_tb_tlb__DOT__expect_miss__107__tag = std::string{"T8 after flush"};
    __Vtask_tb_tlb__DOT__expect_miss__107__v = 0x408U;
    vlSelf->tb_tlb__DOT__lookup_valid = 1U;
    vlSelf->tb_tlb__DOT__vaddr = (0xabcU | (__Vtask_tb_tlb__DOT__expect_miss__107__v 
                                            << 0xcU));
    co_await vlSelf->__VdlySched.delay(0x3e8ULL, nullptr, 
                                       "tb/tb_tlb.sv", 
                                       63);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    __Vtask_tb_tlb__DOT__check__108__msg = VL_CVT_PACK_STR_NN(
                                                              VL_CONCATN_NNN(__Vtask_tb_tlb__DOT__expect_miss__107__tag, 
                                                                             std::string{": expected miss"}));
    __Vtask_tb_tlb__DOT__check__108__cond = (1U & (~ (IData)(vlSelf->tb_tlb__DOT__tlb_hit)));
    if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_tlb__DOT__check__108__cond))))) {
        vlSelf->tb_tlb__DOT__errors = ((IData)(1U) 
                                       + vlSelf->tb_tlb__DOT__errors);
        VL_WRITEF("FAIL: %@ (t=%0t)\n",-1,&(__Vtask_tb_tlb__DOT__check__108__msg),
                  64,VL_TIME_UNITED_Q(1000),-9);
    }
    __Vtask_tb_tlb__DOT__check__109__msg = VL_CVT_PACK_STR_NN(
                                                              VL_CONCATN_NNN(__Vtask_tb_tlb__DOT__expect_miss__107__tag, 
                                                                             std::string{": paddr must be 0 on a miss"}));
    __Vtask_tb_tlb__DOT__check__109__cond = (0U == vlSelf->tb_tlb__DOT__paddr);
    if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_tlb__DOT__check__109__cond))))) {
        vlSelf->tb_tlb__DOT__errors = ((IData)(1U) 
                                       + vlSelf->tb_tlb__DOT__errors);
        VL_WRITEF("FAIL: %@ (t=%0t)\n",-1,&(__Vtask_tb_tlb__DOT__check__109__msg),
                  64,VL_TIME_UNITED_Q(1000),-9);
    }
    vlSelf->tb_tlb__DOT__lookup_valid = 0U;
    vlSelf->tb_tlb__DOT__unnamedblk9__DOT__i = 9U;
    __Vtask_tb_tlb__DOT__refill__110__p = 0x700U;
    __Vtask_tb_tlb__DOT__refill__110__v = 0x600U;
    __Vtask_tb_tlb__DOT__cycle__111__fl = 0U;
    __Vtask_tb_tlb__DOT__cycle__111__ivpn = 0U;
    __Vtask_tb_tlb__DOT__cycle__111__iv = 0U;
    __Vtask_tb_tlb__DOT__cycle__111__rp = __Vtask_tb_tlb__DOT__refill__110__p;
    __Vtask_tb_tlb__DOT__cycle__111__rv = __Vtask_tb_tlb__DOT__refill__110__v;
    __Vtask_tb_tlb__DOT__cycle__111__rf = 1U;
    co_await vlSelf->__VtrigSched_h592ab741__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_tlb.clk)", 
                                                       "tb/tb_tlb.sv", 
                                                       40);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_tlb__DOT__refill_en = __Vtask_tb_tlb__DOT__cycle__111__rf;
    vlSelf->tb_tlb__DOT__refill_vpn = __Vtask_tb_tlb__DOT__cycle__111__rv;
    vlSelf->tb_tlb__DOT__refill_ppn = __Vtask_tb_tlb__DOT__cycle__111__rp;
    vlSelf->tb_tlb__DOT__inv_en = __Vtask_tb_tlb__DOT__cycle__111__iv;
    vlSelf->tb_tlb__DOT__inv_vpn = __Vtask_tb_tlb__DOT__cycle__111__ivpn;
    vlSelf->tb_tlb__DOT__flush_all = __Vtask_tb_tlb__DOT__cycle__111__fl;
    co_await vlSelf->__VtrigSched_h592ab741__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_tlb.clk)", 
                                                       "tb/tb_tlb.sv", 
                                                       43);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_tlb__DOT__refill_en = 0U;
    vlSelf->tb_tlb__DOT__inv_en = 0U;
    vlSelf->tb_tlb__DOT__flush_all = 0U;
    vlSelf->tb_tlb__DOT__unnamedblk10__DOT__i = 1U;
    __Vtask_tb_tlb__DOT__refill__110__p = 0x701U;
    __Vtask_tb_tlb__DOT__refill__110__v = 0x601U;
    __Vtask_tb_tlb__DOT__cycle__111__fl = 0U;
    __Vtask_tb_tlb__DOT__cycle__111__ivpn = 0U;
    __Vtask_tb_tlb__DOT__cycle__111__iv = 0U;
    __Vtask_tb_tlb__DOT__cycle__111__rp = __Vtask_tb_tlb__DOT__refill__110__p;
    __Vtask_tb_tlb__DOT__cycle__111__rv = __Vtask_tb_tlb__DOT__refill__110__v;
    __Vtask_tb_tlb__DOT__cycle__111__rf = 1U;
    co_await vlSelf->__VtrigSched_h592ab741__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_tlb.clk)", 
                                                       "tb/tb_tlb.sv", 
                                                       40);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_tlb__DOT__refill_en = __Vtask_tb_tlb__DOT__cycle__111__rf;
    vlSelf->tb_tlb__DOT__refill_vpn = __Vtask_tb_tlb__DOT__cycle__111__rv;
    vlSelf->tb_tlb__DOT__refill_ppn = __Vtask_tb_tlb__DOT__cycle__111__rp;
    vlSelf->tb_tlb__DOT__inv_en = __Vtask_tb_tlb__DOT__cycle__111__iv;
    vlSelf->tb_tlb__DOT__inv_vpn = __Vtask_tb_tlb__DOT__cycle__111__ivpn;
    vlSelf->tb_tlb__DOT__flush_all = __Vtask_tb_tlb__DOT__cycle__111__fl;
    co_await vlSelf->__VtrigSched_h592ab741__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_tlb.clk)", 
                                                       "tb/tb_tlb.sv", 
                                                       43);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_tlb__DOT__refill_en = 0U;
    vlSelf->tb_tlb__DOT__inv_en = 0U;
    vlSelf->tb_tlb__DOT__flush_all = 0U;
    vlSelf->tb_tlb__DOT__unnamedblk10__DOT__i = 2U;
    __Vtask_tb_tlb__DOT__refill__110__p = 0x702U;
    __Vtask_tb_tlb__DOT__refill__110__v = 0x602U;
    __Vtask_tb_tlb__DOT__cycle__111__fl = 0U;
    __Vtask_tb_tlb__DOT__cycle__111__ivpn = 0U;
    __Vtask_tb_tlb__DOT__cycle__111__iv = 0U;
    __Vtask_tb_tlb__DOT__cycle__111__rp = __Vtask_tb_tlb__DOT__refill__110__p;
    __Vtask_tb_tlb__DOT__cycle__111__rv = __Vtask_tb_tlb__DOT__refill__110__v;
    __Vtask_tb_tlb__DOT__cycle__111__rf = 1U;
    co_await vlSelf->__VtrigSched_h592ab741__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_tlb.clk)", 
                                                       "tb/tb_tlb.sv", 
                                                       40);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_tlb__DOT__refill_en = __Vtask_tb_tlb__DOT__cycle__111__rf;
    vlSelf->tb_tlb__DOT__refill_vpn = __Vtask_tb_tlb__DOT__cycle__111__rv;
    vlSelf->tb_tlb__DOT__refill_ppn = __Vtask_tb_tlb__DOT__cycle__111__rp;
    vlSelf->tb_tlb__DOT__inv_en = __Vtask_tb_tlb__DOT__cycle__111__iv;
    vlSelf->tb_tlb__DOT__inv_vpn = __Vtask_tb_tlb__DOT__cycle__111__ivpn;
    vlSelf->tb_tlb__DOT__flush_all = __Vtask_tb_tlb__DOT__cycle__111__fl;
    co_await vlSelf->__VtrigSched_h592ab741__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_tlb.clk)", 
                                                       "tb/tb_tlb.sv", 
                                                       43);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_tlb__DOT__refill_en = 0U;
    vlSelf->tb_tlb__DOT__inv_en = 0U;
    vlSelf->tb_tlb__DOT__flush_all = 0U;
    vlSelf->tb_tlb__DOT__unnamedblk10__DOT__i = 3U;
    __Vtask_tb_tlb__DOT__refill__110__p = 0x703U;
    __Vtask_tb_tlb__DOT__refill__110__v = 0x603U;
    __Vtask_tb_tlb__DOT__cycle__111__fl = 0U;
    __Vtask_tb_tlb__DOT__cycle__111__ivpn = 0U;
    __Vtask_tb_tlb__DOT__cycle__111__iv = 0U;
    __Vtask_tb_tlb__DOT__cycle__111__rp = __Vtask_tb_tlb__DOT__refill__110__p;
    __Vtask_tb_tlb__DOT__cycle__111__rv = __Vtask_tb_tlb__DOT__refill__110__v;
    __Vtask_tb_tlb__DOT__cycle__111__rf = 1U;
    co_await vlSelf->__VtrigSched_h592ab741__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_tlb.clk)", 
                                                       "tb/tb_tlb.sv", 
                                                       40);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_tlb__DOT__refill_en = __Vtask_tb_tlb__DOT__cycle__111__rf;
    vlSelf->tb_tlb__DOT__refill_vpn = __Vtask_tb_tlb__DOT__cycle__111__rv;
    vlSelf->tb_tlb__DOT__refill_ppn = __Vtask_tb_tlb__DOT__cycle__111__rp;
    vlSelf->tb_tlb__DOT__inv_en = __Vtask_tb_tlb__DOT__cycle__111__iv;
    vlSelf->tb_tlb__DOT__inv_vpn = __Vtask_tb_tlb__DOT__cycle__111__ivpn;
    vlSelf->tb_tlb__DOT__flush_all = __Vtask_tb_tlb__DOT__cycle__111__fl;
    co_await vlSelf->__VtrigSched_h592ab741__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_tlb.clk)", 
                                                       "tb/tb_tlb.sv", 
                                                       43);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_tlb__DOT__refill_en = 0U;
    vlSelf->tb_tlb__DOT__inv_en = 0U;
    vlSelf->tb_tlb__DOT__flush_all = 0U;
    vlSelf->tb_tlb__DOT__unnamedblk10__DOT__i = 4U;
    __Vtask_tb_tlb__DOT__refill__110__p = 0x704U;
    __Vtask_tb_tlb__DOT__refill__110__v = 0x604U;
    __Vtask_tb_tlb__DOT__cycle__111__fl = 0U;
    __Vtask_tb_tlb__DOT__cycle__111__ivpn = 0U;
    __Vtask_tb_tlb__DOT__cycle__111__iv = 0U;
    __Vtask_tb_tlb__DOT__cycle__111__rp = __Vtask_tb_tlb__DOT__refill__110__p;
    __Vtask_tb_tlb__DOT__cycle__111__rv = __Vtask_tb_tlb__DOT__refill__110__v;
    __Vtask_tb_tlb__DOT__cycle__111__rf = 1U;
    co_await vlSelf->__VtrigSched_h592ab741__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_tlb.clk)", 
                                                       "tb/tb_tlb.sv", 
                                                       40);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_tlb__DOT__refill_en = __Vtask_tb_tlb__DOT__cycle__111__rf;
    vlSelf->tb_tlb__DOT__refill_vpn = __Vtask_tb_tlb__DOT__cycle__111__rv;
    vlSelf->tb_tlb__DOT__refill_ppn = __Vtask_tb_tlb__DOT__cycle__111__rp;
    vlSelf->tb_tlb__DOT__inv_en = __Vtask_tb_tlb__DOT__cycle__111__iv;
    vlSelf->tb_tlb__DOT__inv_vpn = __Vtask_tb_tlb__DOT__cycle__111__ivpn;
    vlSelf->tb_tlb__DOT__flush_all = __Vtask_tb_tlb__DOT__cycle__111__fl;
    co_await vlSelf->__VtrigSched_h592ab741__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_tlb.clk)", 
                                                       "tb/tb_tlb.sv", 
                                                       43);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_tlb__DOT__refill_en = 0U;
    vlSelf->tb_tlb__DOT__inv_en = 0U;
    vlSelf->tb_tlb__DOT__flush_all = 0U;
    vlSelf->tb_tlb__DOT__unnamedblk10__DOT__i = 5U;
    __Vtask_tb_tlb__DOT__refill__110__p = 0x705U;
    __Vtask_tb_tlb__DOT__refill__110__v = 0x605U;
    __Vtask_tb_tlb__DOT__cycle__111__fl = 0U;
    __Vtask_tb_tlb__DOT__cycle__111__ivpn = 0U;
    __Vtask_tb_tlb__DOT__cycle__111__iv = 0U;
    __Vtask_tb_tlb__DOT__cycle__111__rp = __Vtask_tb_tlb__DOT__refill__110__p;
    __Vtask_tb_tlb__DOT__cycle__111__rv = __Vtask_tb_tlb__DOT__refill__110__v;
    __Vtask_tb_tlb__DOT__cycle__111__rf = 1U;
    co_await vlSelf->__VtrigSched_h592ab741__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_tlb.clk)", 
                                                       "tb/tb_tlb.sv", 
                                                       40);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_tlb__DOT__refill_en = __Vtask_tb_tlb__DOT__cycle__111__rf;
    vlSelf->tb_tlb__DOT__refill_vpn = __Vtask_tb_tlb__DOT__cycle__111__rv;
    vlSelf->tb_tlb__DOT__refill_ppn = __Vtask_tb_tlb__DOT__cycle__111__rp;
    vlSelf->tb_tlb__DOT__inv_en = __Vtask_tb_tlb__DOT__cycle__111__iv;
    vlSelf->tb_tlb__DOT__inv_vpn = __Vtask_tb_tlb__DOT__cycle__111__ivpn;
    vlSelf->tb_tlb__DOT__flush_all = __Vtask_tb_tlb__DOT__cycle__111__fl;
    co_await vlSelf->__VtrigSched_h592ab741__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_tlb.clk)", 
                                                       "tb/tb_tlb.sv", 
                                                       43);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_tlb__DOT__refill_en = 0U;
    vlSelf->tb_tlb__DOT__inv_en = 0U;
    vlSelf->tb_tlb__DOT__flush_all = 0U;
    vlSelf->tb_tlb__DOT__unnamedblk10__DOT__i = 6U;
    __Vtask_tb_tlb__DOT__refill__110__p = 0x706U;
    __Vtask_tb_tlb__DOT__refill__110__v = 0x606U;
    __Vtask_tb_tlb__DOT__cycle__111__fl = 0U;
    __Vtask_tb_tlb__DOT__cycle__111__ivpn = 0U;
    __Vtask_tb_tlb__DOT__cycle__111__iv = 0U;
    __Vtask_tb_tlb__DOT__cycle__111__rp = __Vtask_tb_tlb__DOT__refill__110__p;
    __Vtask_tb_tlb__DOT__cycle__111__rv = __Vtask_tb_tlb__DOT__refill__110__v;
    __Vtask_tb_tlb__DOT__cycle__111__rf = 1U;
    co_await vlSelf->__VtrigSched_h592ab741__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_tlb.clk)", 
                                                       "tb/tb_tlb.sv", 
                                                       40);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_tlb__DOT__refill_en = __Vtask_tb_tlb__DOT__cycle__111__rf;
    vlSelf->tb_tlb__DOT__refill_vpn = __Vtask_tb_tlb__DOT__cycle__111__rv;
    vlSelf->tb_tlb__DOT__refill_ppn = __Vtask_tb_tlb__DOT__cycle__111__rp;
    vlSelf->tb_tlb__DOT__inv_en = __Vtask_tb_tlb__DOT__cycle__111__iv;
    vlSelf->tb_tlb__DOT__inv_vpn = __Vtask_tb_tlb__DOT__cycle__111__ivpn;
    vlSelf->tb_tlb__DOT__flush_all = __Vtask_tb_tlb__DOT__cycle__111__fl;
    co_await vlSelf->__VtrigSched_h592ab741__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_tlb.clk)", 
                                                       "tb/tb_tlb.sv", 
                                                       43);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_tlb__DOT__refill_en = 0U;
    vlSelf->tb_tlb__DOT__inv_en = 0U;
    vlSelf->tb_tlb__DOT__flush_all = 0U;
    vlSelf->tb_tlb__DOT__unnamedblk10__DOT__i = 7U;
    __Vtask_tb_tlb__DOT__refill__110__p = 0x707U;
    __Vtask_tb_tlb__DOT__refill__110__v = 0x607U;
    __Vtask_tb_tlb__DOT__cycle__111__fl = 0U;
    __Vtask_tb_tlb__DOT__cycle__111__ivpn = 0U;
    __Vtask_tb_tlb__DOT__cycle__111__iv = 0U;
    __Vtask_tb_tlb__DOT__cycle__111__rp = __Vtask_tb_tlb__DOT__refill__110__p;
    __Vtask_tb_tlb__DOT__cycle__111__rv = __Vtask_tb_tlb__DOT__refill__110__v;
    __Vtask_tb_tlb__DOT__cycle__111__rf = 1U;
    co_await vlSelf->__VtrigSched_h592ab741__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_tlb.clk)", 
                                                       "tb/tb_tlb.sv", 
                                                       40);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_tlb__DOT__refill_en = __Vtask_tb_tlb__DOT__cycle__111__rf;
    vlSelf->tb_tlb__DOT__refill_vpn = __Vtask_tb_tlb__DOT__cycle__111__rv;
    vlSelf->tb_tlb__DOT__refill_ppn = __Vtask_tb_tlb__DOT__cycle__111__rp;
    vlSelf->tb_tlb__DOT__inv_en = __Vtask_tb_tlb__DOT__cycle__111__iv;
    vlSelf->tb_tlb__DOT__inv_vpn = __Vtask_tb_tlb__DOT__cycle__111__ivpn;
    vlSelf->tb_tlb__DOT__flush_all = __Vtask_tb_tlb__DOT__cycle__111__fl;
    co_await vlSelf->__VtrigSched_h592ab741__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_tlb.clk)", 
                                                       "tb/tb_tlb.sv", 
                                                       43);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_tlb__DOT__refill_en = 0U;
    vlSelf->tb_tlb__DOT__inv_en = 0U;
    vlSelf->tb_tlb__DOT__flush_all = 0U;
    vlSelf->tb_tlb__DOT__unnamedblk10__DOT__i = 8U;
    __Vtask_tb_tlb__DOT__refill__110__p = 0x708U;
    __Vtask_tb_tlb__DOT__refill__110__v = 0x608U;
    __Vtask_tb_tlb__DOT__cycle__111__fl = 0U;
    __Vtask_tb_tlb__DOT__cycle__111__ivpn = 0U;
    __Vtask_tb_tlb__DOT__cycle__111__iv = 0U;
    __Vtask_tb_tlb__DOT__cycle__111__rp = __Vtask_tb_tlb__DOT__refill__110__p;
    __Vtask_tb_tlb__DOT__cycle__111__rv = __Vtask_tb_tlb__DOT__refill__110__v;
    __Vtask_tb_tlb__DOT__cycle__111__rf = 1U;
    co_await vlSelf->__VtrigSched_h592ab741__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_tlb.clk)", 
                                                       "tb/tb_tlb.sv", 
                                                       40);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_tlb__DOT__refill_en = __Vtask_tb_tlb__DOT__cycle__111__rf;
    vlSelf->tb_tlb__DOT__refill_vpn = __Vtask_tb_tlb__DOT__cycle__111__rv;
    vlSelf->tb_tlb__DOT__refill_ppn = __Vtask_tb_tlb__DOT__cycle__111__rp;
    vlSelf->tb_tlb__DOT__inv_en = __Vtask_tb_tlb__DOT__cycle__111__iv;
    vlSelf->tb_tlb__DOT__inv_vpn = __Vtask_tb_tlb__DOT__cycle__111__ivpn;
    vlSelf->tb_tlb__DOT__flush_all = __Vtask_tb_tlb__DOT__cycle__111__fl;
    co_await vlSelf->__VtrigSched_h592ab741__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_tlb.clk)", 
                                                       "tb/tb_tlb.sv", 
                                                       43);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_tlb__DOT__refill_en = 0U;
    vlSelf->tb_tlb__DOT__inv_en = 0U;
    vlSelf->tb_tlb__DOT__flush_all = 0U;
    vlSelf->tb_tlb__DOT__unnamedblk10__DOT__i = 9U;
    __Vtask_tb_tlb__DOT__expect_miss__112__tag = std::string{"T8 FIFO restarted after flush"};
    __Vtask_tb_tlb__DOT__expect_miss__112__v = 0x600U;
    vlSelf->tb_tlb__DOT__lookup_valid = 1U;
    vlSelf->tb_tlb__DOT__vaddr = (0xabcU | (__Vtask_tb_tlb__DOT__expect_miss__112__v 
                                            << 0xcU));
    co_await vlSelf->__VdlySched.delay(0x3e8ULL, nullptr, 
                                       "tb/tb_tlb.sv", 
                                       63);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    __Vtask_tb_tlb__DOT__check__113__msg = VL_CVT_PACK_STR_NN(
                                                              VL_CONCATN_NNN(__Vtask_tb_tlb__DOT__expect_miss__112__tag, 
                                                                             std::string{": expected miss"}));
    __Vtask_tb_tlb__DOT__check__113__cond = (1U & (~ (IData)(vlSelf->tb_tlb__DOT__tlb_hit)));
    if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_tlb__DOT__check__113__cond))))) {
        vlSelf->tb_tlb__DOT__errors = ((IData)(1U) 
                                       + vlSelf->tb_tlb__DOT__errors);
        VL_WRITEF("FAIL: %@ (t=%0t)\n",-1,&(__Vtask_tb_tlb__DOT__check__113__msg),
                  64,VL_TIME_UNITED_Q(1000),-9);
    }
    __Vtask_tb_tlb__DOT__check__114__msg = VL_CVT_PACK_STR_NN(
                                                              VL_CONCATN_NNN(__Vtask_tb_tlb__DOT__expect_miss__112__tag, 
                                                                             std::string{": paddr must be 0 on a miss"}));
    __Vtask_tb_tlb__DOT__check__114__cond = (0U == vlSelf->tb_tlb__DOT__paddr);
    if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_tlb__DOT__check__114__cond))))) {
        vlSelf->tb_tlb__DOT__errors = ((IData)(1U) 
                                       + vlSelf->tb_tlb__DOT__errors);
        VL_WRITEF("FAIL: %@ (t=%0t)\n",-1,&(__Vtask_tb_tlb__DOT__check__114__msg),
                  64,VL_TIME_UNITED_Q(1000),-9);
    }
    vlSelf->tb_tlb__DOT__lookup_valid = 0U;
    __Vtask_tb_tlb__DOT__expect_hit__115__tag = std::string{"T8"};
    __Vtask_tb_tlb__DOT__expect_hit__115__p = 0x708U;
    __Vtask_tb_tlb__DOT__expect_hit__115__v = 0x608U;
    vlSelf->tb_tlb__DOT__lookup_valid = 1U;
    vlSelf->tb_tlb__DOT__vaddr = (0xabcU | (__Vtask_tb_tlb__DOT__expect_hit__115__v 
                                            << 0xcU));
    co_await vlSelf->__VdlySched.delay(0x3e8ULL, nullptr, 
                                       "tb/tb_tlb.sv", 
                                       57);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    __Vtask_tb_tlb__DOT__check__116__msg = VL_CVT_PACK_STR_NN(
                                                              VL_CONCATN_NNN(__Vtask_tb_tlb__DOT__expect_hit__115__tag, 
                                                                             std::string{": expected hit"}));
    __Vtask_tb_tlb__DOT__check__116__cond = vlSelf->tb_tlb__DOT__tlb_hit;
    if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_tlb__DOT__check__116__cond))))) {
        vlSelf->tb_tlb__DOT__errors = ((IData)(1U) 
                                       + vlSelf->tb_tlb__DOT__errors);
        VL_WRITEF("FAIL: %@ (t=%0t)\n",-1,&(__Vtask_tb_tlb__DOT__check__116__msg),
                  64,VL_TIME_UNITED_Q(1000),-9);
    }
    __Vtask_tb_tlb__DOT__check__117__msg = VL_CVT_PACK_STR_NN(
                                                              VL_CONCATN_NNN(__Vtask_tb_tlb__DOT__expect_hit__115__tag, 
                                                                             std::string{": wrong paddr / offset not preserved"}));
    __Vtask_tb_tlb__DOT__check__117__cond = (vlSelf->tb_tlb__DOT__paddr 
                                             == (0xabcU 
                                                 | (__Vtask_tb_tlb__DOT__expect_hit__115__p 
                                                    << 0xcU)));
    if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_tlb__DOT__check__117__cond))))) {
        vlSelf->tb_tlb__DOT__errors = ((IData)(1U) 
                                       + vlSelf->tb_tlb__DOT__errors);
        VL_WRITEF("FAIL: %@ (t=%0t)\n",-1,&(__Vtask_tb_tlb__DOT__check__117__msg),
                  64,VL_TIME_UNITED_Q(1000),-9);
    }
    vlSelf->tb_tlb__DOT__lookup_valid = 0U;
    __Vtask_tb_tlb__DOT__cycle__119__fl = 1U;
    __Vtask_tb_tlb__DOT__cycle__119__ivpn = 0U;
    __Vtask_tb_tlb__DOT__cycle__119__iv = 0U;
    __Vtask_tb_tlb__DOT__cycle__119__rp = 0U;
    __Vtask_tb_tlb__DOT__cycle__119__rv = 0U;
    __Vtask_tb_tlb__DOT__cycle__119__rf = 0U;
    co_await vlSelf->__VtrigSched_h592ab741__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_tlb.clk)", 
                                                       "tb/tb_tlb.sv", 
                                                       40);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_tlb__DOT__refill_en = __Vtask_tb_tlb__DOT__cycle__119__rf;
    vlSelf->tb_tlb__DOT__refill_vpn = __Vtask_tb_tlb__DOT__cycle__119__rv;
    vlSelf->tb_tlb__DOT__refill_ppn = __Vtask_tb_tlb__DOT__cycle__119__rp;
    vlSelf->tb_tlb__DOT__inv_en = __Vtask_tb_tlb__DOT__cycle__119__iv;
    vlSelf->tb_tlb__DOT__inv_vpn = __Vtask_tb_tlb__DOT__cycle__119__ivpn;
    vlSelf->tb_tlb__DOT__flush_all = __Vtask_tb_tlb__DOT__cycle__119__fl;
    co_await vlSelf->__VtrigSched_h592ab741__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_tlb.clk)", 
                                                       "tb/tb_tlb.sv", 
                                                       43);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_tlb__DOT__refill_en = 0U;
    vlSelf->tb_tlb__DOT__inv_en = 0U;
    vlSelf->tb_tlb__DOT__flush_all = 0U;
    __Vtask_tb_tlb__DOT__refill__120__p = 1U;
    __Vtask_tb_tlb__DOT__refill__120__v = 0x800U;
    __Vtask_tb_tlb__DOT__cycle__121__fl = 0U;
    __Vtask_tb_tlb__DOT__cycle__121__ivpn = 0U;
    __Vtask_tb_tlb__DOT__cycle__121__iv = 0U;
    __Vtask_tb_tlb__DOT__cycle__121__rp = __Vtask_tb_tlb__DOT__refill__120__p;
    __Vtask_tb_tlb__DOT__cycle__121__rv = __Vtask_tb_tlb__DOT__refill__120__v;
    __Vtask_tb_tlb__DOT__cycle__121__rf = 1U;
    co_await vlSelf->__VtrigSched_h592ab741__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_tlb.clk)", 
                                                       "tb/tb_tlb.sv", 
                                                       40);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_tlb__DOT__refill_en = __Vtask_tb_tlb__DOT__cycle__121__rf;
    vlSelf->tb_tlb__DOT__refill_vpn = __Vtask_tb_tlb__DOT__cycle__121__rv;
    vlSelf->tb_tlb__DOT__refill_ppn = __Vtask_tb_tlb__DOT__cycle__121__rp;
    vlSelf->tb_tlb__DOT__inv_en = __Vtask_tb_tlb__DOT__cycle__121__iv;
    vlSelf->tb_tlb__DOT__inv_vpn = __Vtask_tb_tlb__DOT__cycle__121__ivpn;
    vlSelf->tb_tlb__DOT__flush_all = __Vtask_tb_tlb__DOT__cycle__121__fl;
    co_await vlSelf->__VtrigSched_h592ab741__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_tlb.clk)", 
                                                       "tb/tb_tlb.sv", 
                                                       43);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_tlb__DOT__refill_en = 0U;
    vlSelf->tb_tlb__DOT__inv_en = 0U;
    vlSelf->tb_tlb__DOT__flush_all = 0U;
    __Vtask_tb_tlb__DOT__cycle__122__fl = 0U;
    __Vtask_tb_tlb__DOT__cycle__122__ivpn = 0x800U;
    __Vtask_tb_tlb__DOT__cycle__122__iv = 1U;
    __Vtask_tb_tlb__DOT__cycle__122__rp = 2U;
    __Vtask_tb_tlb__DOT__cycle__122__rv = 0x800U;
    __Vtask_tb_tlb__DOT__cycle__122__rf = 1U;
    co_await vlSelf->__VtrigSched_h592ab741__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_tlb.clk)", 
                                                       "tb/tb_tlb.sv", 
                                                       40);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_tlb__DOT__refill_en = __Vtask_tb_tlb__DOT__cycle__122__rf;
    vlSelf->tb_tlb__DOT__refill_vpn = __Vtask_tb_tlb__DOT__cycle__122__rv;
    vlSelf->tb_tlb__DOT__refill_ppn = __Vtask_tb_tlb__DOT__cycle__122__rp;
    vlSelf->tb_tlb__DOT__inv_en = __Vtask_tb_tlb__DOT__cycle__122__iv;
    vlSelf->tb_tlb__DOT__inv_vpn = __Vtask_tb_tlb__DOT__cycle__122__ivpn;
    vlSelf->tb_tlb__DOT__flush_all = __Vtask_tb_tlb__DOT__cycle__122__fl;
    co_await vlSelf->__VtrigSched_h592ab741__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_tlb.clk)", 
                                                       "tb/tb_tlb.sv", 
                                                       43);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_tlb__DOT__refill_en = 0U;
    vlSelf->tb_tlb__DOT__inv_en = 0U;
    vlSelf->tb_tlb__DOT__flush_all = 0U;
    __Vtask_tb_tlb__DOT__expect_miss__123__tag = std::string{"T9 invalidate wins, entry gone"};
    __Vtask_tb_tlb__DOT__expect_miss__123__v = 0x800U;
    vlSelf->tb_tlb__DOT__lookup_valid = 1U;
    vlSelf->tb_tlb__DOT__vaddr = (0xabcU | (__Vtask_tb_tlb__DOT__expect_miss__123__v 
                                            << 0xcU));
    co_await vlSelf->__VdlySched.delay(0x3e8ULL, nullptr, 
                                       "tb/tb_tlb.sv", 
                                       63);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    __Vtask_tb_tlb__DOT__check__124__msg = VL_CVT_PACK_STR_NN(
                                                              VL_CONCATN_NNN(__Vtask_tb_tlb__DOT__expect_miss__123__tag, 
                                                                             std::string{": expected miss"}));
    __Vtask_tb_tlb__DOT__check__124__cond = (1U & (~ (IData)(vlSelf->tb_tlb__DOT__tlb_hit)));
    if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_tlb__DOT__check__124__cond))))) {
        vlSelf->tb_tlb__DOT__errors = ((IData)(1U) 
                                       + vlSelf->tb_tlb__DOT__errors);
        VL_WRITEF("FAIL: %@ (t=%0t)\n",-1,&(__Vtask_tb_tlb__DOT__check__124__msg),
                  64,VL_TIME_UNITED_Q(1000),-9);
    }
    __Vtask_tb_tlb__DOT__check__125__msg = VL_CVT_PACK_STR_NN(
                                                              VL_CONCATN_NNN(__Vtask_tb_tlb__DOT__expect_miss__123__tag, 
                                                                             std::string{": paddr must be 0 on a miss"}));
    __Vtask_tb_tlb__DOT__check__125__cond = (0U == vlSelf->tb_tlb__DOT__paddr);
    if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_tlb__DOT__check__125__cond))))) {
        vlSelf->tb_tlb__DOT__errors = ((IData)(1U) 
                                       + vlSelf->tb_tlb__DOT__errors);
        VL_WRITEF("FAIL: %@ (t=%0t)\n",-1,&(__Vtask_tb_tlb__DOT__check__125__msg),
                  64,VL_TIME_UNITED_Q(1000),-9);
    }
    vlSelf->tb_tlb__DOT__lookup_valid = 0U;
    __Vtask_tb_tlb__DOT__cycle__126__fl = 0U;
    __Vtask_tb_tlb__DOT__cycle__126__ivpn = 0x999U;
    __Vtask_tb_tlb__DOT__cycle__126__iv = 1U;
    __Vtask_tb_tlb__DOT__cycle__126__rp = 3U;
    __Vtask_tb_tlb__DOT__cycle__126__rv = 0x801U;
    __Vtask_tb_tlb__DOT__cycle__126__rf = 1U;
    co_await vlSelf->__VtrigSched_h592ab741__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_tlb.clk)", 
                                                       "tb/tb_tlb.sv", 
                                                       40);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_tlb__DOT__refill_en = __Vtask_tb_tlb__DOT__cycle__126__rf;
    vlSelf->tb_tlb__DOT__refill_vpn = __Vtask_tb_tlb__DOT__cycle__126__rv;
    vlSelf->tb_tlb__DOT__refill_ppn = __Vtask_tb_tlb__DOT__cycle__126__rp;
    vlSelf->tb_tlb__DOT__inv_en = __Vtask_tb_tlb__DOT__cycle__126__iv;
    vlSelf->tb_tlb__DOT__inv_vpn = __Vtask_tb_tlb__DOT__cycle__126__ivpn;
    vlSelf->tb_tlb__DOT__flush_all = __Vtask_tb_tlb__DOT__cycle__126__fl;
    co_await vlSelf->__VtrigSched_h592ab741__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_tlb.clk)", 
                                                       "tb/tb_tlb.sv", 
                                                       43);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_tlb__DOT__refill_en = 0U;
    vlSelf->tb_tlb__DOT__inv_en = 0U;
    vlSelf->tb_tlb__DOT__flush_all = 0U;
    __Vtask_tb_tlb__DOT__expect_miss__127__tag = std::string{"T9 refill ignored while inv_en"};
    __Vtask_tb_tlb__DOT__expect_miss__127__v = 0x801U;
    vlSelf->tb_tlb__DOT__lookup_valid = 1U;
    vlSelf->tb_tlb__DOT__vaddr = (0xabcU | (__Vtask_tb_tlb__DOT__expect_miss__127__v 
                                            << 0xcU));
    co_await vlSelf->__VdlySched.delay(0x3e8ULL, nullptr, 
                                       "tb/tb_tlb.sv", 
                                       63);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    __Vtask_tb_tlb__DOT__check__128__msg = VL_CVT_PACK_STR_NN(
                                                              VL_CONCATN_NNN(__Vtask_tb_tlb__DOT__expect_miss__127__tag, 
                                                                             std::string{": expected miss"}));
    __Vtask_tb_tlb__DOT__check__128__cond = (1U & (~ (IData)(vlSelf->tb_tlb__DOT__tlb_hit)));
    if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_tlb__DOT__check__128__cond))))) {
        vlSelf->tb_tlb__DOT__errors = ((IData)(1U) 
                                       + vlSelf->tb_tlb__DOT__errors);
        VL_WRITEF("FAIL: %@ (t=%0t)\n",-1,&(__Vtask_tb_tlb__DOT__check__128__msg),
                  64,VL_TIME_UNITED_Q(1000),-9);
    }
    __Vtask_tb_tlb__DOT__check__129__msg = VL_CVT_PACK_STR_NN(
                                                              VL_CONCATN_NNN(__Vtask_tb_tlb__DOT__expect_miss__127__tag, 
                                                                             std::string{": paddr must be 0 on a miss"}));
    __Vtask_tb_tlb__DOT__check__129__cond = (0U == vlSelf->tb_tlb__DOT__paddr);
    if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_tlb__DOT__check__129__cond))))) {
        vlSelf->tb_tlb__DOT__errors = ((IData)(1U) 
                                       + vlSelf->tb_tlb__DOT__errors);
        VL_WRITEF("FAIL: %@ (t=%0t)\n",-1,&(__Vtask_tb_tlb__DOT__check__129__msg),
                  64,VL_TIME_UNITED_Q(1000),-9);
    }
    vlSelf->tb_tlb__DOT__lookup_valid = 0U;
    __Vtask_tb_tlb__DOT__cycle__130__fl = 1U;
    __Vtask_tb_tlb__DOT__cycle__130__ivpn = 0U;
    __Vtask_tb_tlb__DOT__cycle__130__iv = 0U;
    __Vtask_tb_tlb__DOT__cycle__130__rp = 4U;
    __Vtask_tb_tlb__DOT__cycle__130__rv = 0x802U;
    __Vtask_tb_tlb__DOT__cycle__130__rf = 1U;
    co_await vlSelf->__VtrigSched_h592ab741__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_tlb.clk)", 
                                                       "tb/tb_tlb.sv", 
                                                       40);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_tlb__DOT__refill_en = __Vtask_tb_tlb__DOT__cycle__130__rf;
    vlSelf->tb_tlb__DOT__refill_vpn = __Vtask_tb_tlb__DOT__cycle__130__rv;
    vlSelf->tb_tlb__DOT__refill_ppn = __Vtask_tb_tlb__DOT__cycle__130__rp;
    vlSelf->tb_tlb__DOT__inv_en = __Vtask_tb_tlb__DOT__cycle__130__iv;
    vlSelf->tb_tlb__DOT__inv_vpn = __Vtask_tb_tlb__DOT__cycle__130__ivpn;
    vlSelf->tb_tlb__DOT__flush_all = __Vtask_tb_tlb__DOT__cycle__130__fl;
    co_await vlSelf->__VtrigSched_h592ab741__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_tlb.clk)", 
                                                       "tb/tb_tlb.sv", 
                                                       43);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_tlb__DOT__refill_en = 0U;
    vlSelf->tb_tlb__DOT__inv_en = 0U;
    vlSelf->tb_tlb__DOT__flush_all = 0U;
    __Vtask_tb_tlb__DOT__expect_miss__131__tag = std::string{"T9 flush wins over refill"};
    __Vtask_tb_tlb__DOT__expect_miss__131__v = 0x802U;
    vlSelf->tb_tlb__DOT__lookup_valid = 1U;
    vlSelf->tb_tlb__DOT__vaddr = (0xabcU | (__Vtask_tb_tlb__DOT__expect_miss__131__v 
                                            << 0xcU));
    co_await vlSelf->__VdlySched.delay(0x3e8ULL, nullptr, 
                                       "tb/tb_tlb.sv", 
                                       63);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    __Vtask_tb_tlb__DOT__check__132__msg = VL_CVT_PACK_STR_NN(
                                                              VL_CONCATN_NNN(__Vtask_tb_tlb__DOT__expect_miss__131__tag, 
                                                                             std::string{": expected miss"}));
    __Vtask_tb_tlb__DOT__check__132__cond = (1U & (~ (IData)(vlSelf->tb_tlb__DOT__tlb_hit)));
    if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_tlb__DOT__check__132__cond))))) {
        vlSelf->tb_tlb__DOT__errors = ((IData)(1U) 
                                       + vlSelf->tb_tlb__DOT__errors);
        VL_WRITEF("FAIL: %@ (t=%0t)\n",-1,&(__Vtask_tb_tlb__DOT__check__132__msg),
                  64,VL_TIME_UNITED_Q(1000),-9);
    }
    __Vtask_tb_tlb__DOT__check__133__msg = VL_CVT_PACK_STR_NN(
                                                              VL_CONCATN_NNN(__Vtask_tb_tlb__DOT__expect_miss__131__tag, 
                                                                             std::string{": paddr must be 0 on a miss"}));
    __Vtask_tb_tlb__DOT__check__133__cond = (0U == vlSelf->tb_tlb__DOT__paddr);
    if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_tlb__DOT__check__133__cond))))) {
        vlSelf->tb_tlb__DOT__errors = ((IData)(1U) 
                                       + vlSelf->tb_tlb__DOT__errors);
        VL_WRITEF("FAIL: %@ (t=%0t)\n",-1,&(__Vtask_tb_tlb__DOT__check__133__msg),
                  64,VL_TIME_UNITED_Q(1000),-9);
    }
    vlSelf->tb_tlb__DOT__lookup_valid = 0U;
    __Vtask_tb_tlb__DOT__refill__134__p = 0x11U;
    __Vtask_tb_tlb__DOT__refill__134__v = 0x810U;
    __Vtask_tb_tlb__DOT__cycle__135__fl = 0U;
    __Vtask_tb_tlb__DOT__cycle__135__ivpn = 0U;
    __Vtask_tb_tlb__DOT__cycle__135__iv = 0U;
    __Vtask_tb_tlb__DOT__cycle__135__rp = __Vtask_tb_tlb__DOT__refill__134__p;
    __Vtask_tb_tlb__DOT__cycle__135__rv = __Vtask_tb_tlb__DOT__refill__134__v;
    __Vtask_tb_tlb__DOT__cycle__135__rf = 1U;
    co_await vlSelf->__VtrigSched_h592ab741__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_tlb.clk)", 
                                                       "tb/tb_tlb.sv", 
                                                       40);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_tlb__DOT__refill_en = __Vtask_tb_tlb__DOT__cycle__135__rf;
    vlSelf->tb_tlb__DOT__refill_vpn = __Vtask_tb_tlb__DOT__cycle__135__rv;
    vlSelf->tb_tlb__DOT__refill_ppn = __Vtask_tb_tlb__DOT__cycle__135__rp;
    vlSelf->tb_tlb__DOT__inv_en = __Vtask_tb_tlb__DOT__cycle__135__iv;
    vlSelf->tb_tlb__DOT__inv_vpn = __Vtask_tb_tlb__DOT__cycle__135__ivpn;
    vlSelf->tb_tlb__DOT__flush_all = __Vtask_tb_tlb__DOT__cycle__135__fl;
    co_await vlSelf->__VtrigSched_h592ab741__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_tlb.clk)", 
                                                       "tb/tb_tlb.sv", 
                                                       43);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_tlb__DOT__refill_en = 0U;
    vlSelf->tb_tlb__DOT__inv_en = 0U;
    vlSelf->tb_tlb__DOT__flush_all = 0U;
    co_await vlSelf->__VtrigSched_h592ab741__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_tlb.clk)", 
                                                       "tb/tb_tlb.sv", 
                                                       172);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_tlb__DOT__inv_en = 1U;
    vlSelf->tb_tlb__DOT__inv_vpn = 0x810U;
    __Vtask_tb_tlb__DOT__expect_hit__136__tag = std::string{"T10 invalidate is not combinational"};
    __Vtask_tb_tlb__DOT__expect_hit__136__p = 0x11U;
    __Vtask_tb_tlb__DOT__expect_hit__136__v = 0x810U;
    vlSelf->tb_tlb__DOT__lookup_valid = 1U;
    vlSelf->tb_tlb__DOT__vaddr = (0xabcU | (__Vtask_tb_tlb__DOT__expect_hit__136__v 
                                            << 0xcU));
    co_await vlSelf->__VdlySched.delay(0x3e8ULL, nullptr, 
                                       "tb/tb_tlb.sv", 
                                       57);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    __Vtask_tb_tlb__DOT__check__137__msg = VL_CVT_PACK_STR_NN(
                                                              VL_CONCATN_NNN(__Vtask_tb_tlb__DOT__expect_hit__136__tag, 
                                                                             std::string{": expected hit"}));
    __Vtask_tb_tlb__DOT__check__137__cond = vlSelf->tb_tlb__DOT__tlb_hit;
    if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_tlb__DOT__check__137__cond))))) {
        vlSelf->tb_tlb__DOT__errors = ((IData)(1U) 
                                       + vlSelf->tb_tlb__DOT__errors);
        VL_WRITEF("FAIL: %@ (t=%0t)\n",-1,&(__Vtask_tb_tlb__DOT__check__137__msg),
                  64,VL_TIME_UNITED_Q(1000),-9);
    }
    __Vtask_tb_tlb__DOT__check__138__msg = VL_CVT_PACK_STR_NN(
                                                              VL_CONCATN_NNN(__Vtask_tb_tlb__DOT__expect_hit__136__tag, 
                                                                             std::string{": wrong paddr / offset not preserved"}));
    __Vtask_tb_tlb__DOT__check__138__cond = (vlSelf->tb_tlb__DOT__paddr 
                                             == (0xabcU 
                                                 | (__Vtask_tb_tlb__DOT__expect_hit__136__p 
                                                    << 0xcU)));
    if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_tlb__DOT__check__138__cond))))) {
        vlSelf->tb_tlb__DOT__errors = ((IData)(1U) 
                                       + vlSelf->tb_tlb__DOT__errors);
        VL_WRITEF("FAIL: %@ (t=%0t)\n",-1,&(__Vtask_tb_tlb__DOT__check__138__msg),
                  64,VL_TIME_UNITED_Q(1000),-9);
    }
    vlSelf->tb_tlb__DOT__lookup_valid = 0U;
    co_await vlSelf->__VtrigSched_h592ab741__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_tlb.clk)", 
                                                       "tb/tb_tlb.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_tlb__DOT__inv_en = 0U;
    __Vtask_tb_tlb__DOT__expect_miss__139__tag = std::string{"T10 gone after the edge"};
    __Vtask_tb_tlb__DOT__expect_miss__139__v = 0x810U;
    vlSelf->tb_tlb__DOT__lookup_valid = 1U;
    vlSelf->tb_tlb__DOT__vaddr = (0xabcU | (__Vtask_tb_tlb__DOT__expect_miss__139__v 
                                            << 0xcU));
    co_await vlSelf->__VdlySched.delay(0x3e8ULL, nullptr, 
                                       "tb/tb_tlb.sv", 
                                       63);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    __Vtask_tb_tlb__DOT__check__140__msg = VL_CVT_PACK_STR_NN(
                                                              VL_CONCATN_NNN(__Vtask_tb_tlb__DOT__expect_miss__139__tag, 
                                                                             std::string{": expected miss"}));
    __Vtask_tb_tlb__DOT__check__140__cond = (1U & (~ (IData)(vlSelf->tb_tlb__DOT__tlb_hit)));
    if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_tlb__DOT__check__140__cond))))) {
        vlSelf->tb_tlb__DOT__errors = ((IData)(1U) 
                                       + vlSelf->tb_tlb__DOT__errors);
        VL_WRITEF("FAIL: %@ (t=%0t)\n",-1,&(__Vtask_tb_tlb__DOT__check__140__msg),
                  64,VL_TIME_UNITED_Q(1000),-9);
    }
    __Vtask_tb_tlb__DOT__check__141__msg = VL_CVT_PACK_STR_NN(
                                                              VL_CONCATN_NNN(__Vtask_tb_tlb__DOT__expect_miss__139__tag, 
                                                                             std::string{": paddr must be 0 on a miss"}));
    __Vtask_tb_tlb__DOT__check__141__cond = (0U == vlSelf->tb_tlb__DOT__paddr);
    if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_tlb__DOT__check__141__cond))))) {
        vlSelf->tb_tlb__DOT__errors = ((IData)(1U) 
                                       + vlSelf->tb_tlb__DOT__errors);
        VL_WRITEF("FAIL: %@ (t=%0t)\n",-1,&(__Vtask_tb_tlb__DOT__check__141__msg),
                  64,VL_TIME_UNITED_Q(1000),-9);
    }
    vlSelf->tb_tlb__DOT__lookup_valid = 0U;
    __Vtask_tb_tlb__DOT__refill__142__p = 0xb00U;
    __Vtask_tb_tlb__DOT__refill__142__v = 0xa00U;
    __Vtask_tb_tlb__DOT__cycle__143__fl = 0U;
    __Vtask_tb_tlb__DOT__cycle__143__ivpn = 0U;
    __Vtask_tb_tlb__DOT__cycle__143__iv = 0U;
    __Vtask_tb_tlb__DOT__cycle__143__rp = __Vtask_tb_tlb__DOT__refill__142__p;
    __Vtask_tb_tlb__DOT__cycle__143__rv = __Vtask_tb_tlb__DOT__refill__142__v;
    __Vtask_tb_tlb__DOT__cycle__143__rf = 1U;
    co_await vlSelf->__VtrigSched_h592ab741__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_tlb.clk)", 
                                                       "tb/tb_tlb.sv", 
                                                       40);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_tlb__DOT__refill_en = __Vtask_tb_tlb__DOT__cycle__143__rf;
    vlSelf->tb_tlb__DOT__refill_vpn = __Vtask_tb_tlb__DOT__cycle__143__rv;
    vlSelf->tb_tlb__DOT__refill_ppn = __Vtask_tb_tlb__DOT__cycle__143__rp;
    vlSelf->tb_tlb__DOT__inv_en = __Vtask_tb_tlb__DOT__cycle__143__iv;
    vlSelf->tb_tlb__DOT__inv_vpn = __Vtask_tb_tlb__DOT__cycle__143__ivpn;
    vlSelf->tb_tlb__DOT__flush_all = __Vtask_tb_tlb__DOT__cycle__143__fl;
    co_await vlSelf->__VtrigSched_h592ab741__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_tlb.clk)", 
                                                       "tb/tb_tlb.sv", 
                                                       43);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_tlb__DOT__refill_en = 0U;
    vlSelf->tb_tlb__DOT__inv_en = 0U;
    vlSelf->tb_tlb__DOT__flush_all = 0U;
    vlSelf->tb_tlb__DOT__unnamedblk11__DOT__i = 1U;
    __Vtask_tb_tlb__DOT__refill__142__p = 0xb01U;
    __Vtask_tb_tlb__DOT__refill__142__v = 0xa01U;
    __Vtask_tb_tlb__DOT__cycle__143__fl = 0U;
    __Vtask_tb_tlb__DOT__cycle__143__ivpn = 0U;
    __Vtask_tb_tlb__DOT__cycle__143__iv = 0U;
    __Vtask_tb_tlb__DOT__cycle__143__rp = __Vtask_tb_tlb__DOT__refill__142__p;
    __Vtask_tb_tlb__DOT__cycle__143__rv = __Vtask_tb_tlb__DOT__refill__142__v;
    __Vtask_tb_tlb__DOT__cycle__143__rf = 1U;
    co_await vlSelf->__VtrigSched_h592ab741__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_tlb.clk)", 
                                                       "tb/tb_tlb.sv", 
                                                       40);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_tlb__DOT__refill_en = __Vtask_tb_tlb__DOT__cycle__143__rf;
    vlSelf->tb_tlb__DOT__refill_vpn = __Vtask_tb_tlb__DOT__cycle__143__rv;
    vlSelf->tb_tlb__DOT__refill_ppn = __Vtask_tb_tlb__DOT__cycle__143__rp;
    vlSelf->tb_tlb__DOT__inv_en = __Vtask_tb_tlb__DOT__cycle__143__iv;
    vlSelf->tb_tlb__DOT__inv_vpn = __Vtask_tb_tlb__DOT__cycle__143__ivpn;
    vlSelf->tb_tlb__DOT__flush_all = __Vtask_tb_tlb__DOT__cycle__143__fl;
    co_await vlSelf->__VtrigSched_h592ab741__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_tlb.clk)", 
                                                       "tb/tb_tlb.sv", 
                                                       43);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_tlb__DOT__refill_en = 0U;
    vlSelf->tb_tlb__DOT__inv_en = 0U;
    vlSelf->tb_tlb__DOT__flush_all = 0U;
    vlSelf->tb_tlb__DOT__unnamedblk11__DOT__i = 2U;
    __Vtask_tb_tlb__DOT__refill__142__p = 0xb02U;
    __Vtask_tb_tlb__DOT__refill__142__v = 0xa02U;
    __Vtask_tb_tlb__DOT__cycle__143__fl = 0U;
    __Vtask_tb_tlb__DOT__cycle__143__ivpn = 0U;
    __Vtask_tb_tlb__DOT__cycle__143__iv = 0U;
    __Vtask_tb_tlb__DOT__cycle__143__rp = __Vtask_tb_tlb__DOT__refill__142__p;
    __Vtask_tb_tlb__DOT__cycle__143__rv = __Vtask_tb_tlb__DOT__refill__142__v;
    __Vtask_tb_tlb__DOT__cycle__143__rf = 1U;
    co_await vlSelf->__VtrigSched_h592ab741__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_tlb.clk)", 
                                                       "tb/tb_tlb.sv", 
                                                       40);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_tlb__DOT__refill_en = __Vtask_tb_tlb__DOT__cycle__143__rf;
    vlSelf->tb_tlb__DOT__refill_vpn = __Vtask_tb_tlb__DOT__cycle__143__rv;
    vlSelf->tb_tlb__DOT__refill_ppn = __Vtask_tb_tlb__DOT__cycle__143__rp;
    vlSelf->tb_tlb__DOT__inv_en = __Vtask_tb_tlb__DOT__cycle__143__iv;
    vlSelf->tb_tlb__DOT__inv_vpn = __Vtask_tb_tlb__DOT__cycle__143__ivpn;
    vlSelf->tb_tlb__DOT__flush_all = __Vtask_tb_tlb__DOT__cycle__143__fl;
    co_await vlSelf->__VtrigSched_h592ab741__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_tlb.clk)", 
                                                       "tb/tb_tlb.sv", 
                                                       43);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_tlb__DOT__refill_en = 0U;
    vlSelf->tb_tlb__DOT__inv_en = 0U;
    vlSelf->tb_tlb__DOT__flush_all = 0U;
    vlSelf->tb_tlb__DOT__unnamedblk11__DOT__i = 3U;
    __Vtask_tb_tlb__DOT__refill__142__p = 0xb03U;
    __Vtask_tb_tlb__DOT__refill__142__v = 0xa03U;
    __Vtask_tb_tlb__DOT__cycle__143__fl = 0U;
    __Vtask_tb_tlb__DOT__cycle__143__ivpn = 0U;
    __Vtask_tb_tlb__DOT__cycle__143__iv = 0U;
    __Vtask_tb_tlb__DOT__cycle__143__rp = __Vtask_tb_tlb__DOT__refill__142__p;
    __Vtask_tb_tlb__DOT__cycle__143__rv = __Vtask_tb_tlb__DOT__refill__142__v;
    __Vtask_tb_tlb__DOT__cycle__143__rf = 1U;
    co_await vlSelf->__VtrigSched_h592ab741__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_tlb.clk)", 
                                                       "tb/tb_tlb.sv", 
                                                       40);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_tlb__DOT__refill_en = __Vtask_tb_tlb__DOT__cycle__143__rf;
    vlSelf->tb_tlb__DOT__refill_vpn = __Vtask_tb_tlb__DOT__cycle__143__rv;
    vlSelf->tb_tlb__DOT__refill_ppn = __Vtask_tb_tlb__DOT__cycle__143__rp;
    vlSelf->tb_tlb__DOT__inv_en = __Vtask_tb_tlb__DOT__cycle__143__iv;
    vlSelf->tb_tlb__DOT__inv_vpn = __Vtask_tb_tlb__DOT__cycle__143__ivpn;
    vlSelf->tb_tlb__DOT__flush_all = __Vtask_tb_tlb__DOT__cycle__143__fl;
    co_await vlSelf->__VtrigSched_h592ab741__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_tlb.clk)", 
                                                       "tb/tb_tlb.sv", 
                                                       43);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_tlb__DOT__refill_en = 0U;
    vlSelf->tb_tlb__DOT__inv_en = 0U;
    vlSelf->tb_tlb__DOT__flush_all = 0U;
    vlSelf->tb_tlb__DOT__unnamedblk11__DOT__i = 4U;
    __Vtask_tb_tlb__DOT__refill__142__p = 0xb04U;
    __Vtask_tb_tlb__DOT__refill__142__v = 0xa04U;
    __Vtask_tb_tlb__DOT__cycle__143__fl = 0U;
    __Vtask_tb_tlb__DOT__cycle__143__ivpn = 0U;
    __Vtask_tb_tlb__DOT__cycle__143__iv = 0U;
    __Vtask_tb_tlb__DOT__cycle__143__rp = __Vtask_tb_tlb__DOT__refill__142__p;
    __Vtask_tb_tlb__DOT__cycle__143__rv = __Vtask_tb_tlb__DOT__refill__142__v;
    __Vtask_tb_tlb__DOT__cycle__143__rf = 1U;
    co_await vlSelf->__VtrigSched_h592ab741__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_tlb.clk)", 
                                                       "tb/tb_tlb.sv", 
                                                       40);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_tlb__DOT__refill_en = __Vtask_tb_tlb__DOT__cycle__143__rf;
    vlSelf->tb_tlb__DOT__refill_vpn = __Vtask_tb_tlb__DOT__cycle__143__rv;
    vlSelf->tb_tlb__DOT__refill_ppn = __Vtask_tb_tlb__DOT__cycle__143__rp;
    vlSelf->tb_tlb__DOT__inv_en = __Vtask_tb_tlb__DOT__cycle__143__iv;
    vlSelf->tb_tlb__DOT__inv_vpn = __Vtask_tb_tlb__DOT__cycle__143__ivpn;
    vlSelf->tb_tlb__DOT__flush_all = __Vtask_tb_tlb__DOT__cycle__143__fl;
    co_await vlSelf->__VtrigSched_h592ab741__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_tlb.clk)", 
                                                       "tb/tb_tlb.sv", 
                                                       43);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_tlb__DOT__refill_en = 0U;
    vlSelf->tb_tlb__DOT__inv_en = 0U;
    vlSelf->tb_tlb__DOT__flush_all = 0U;
    vlSelf->tb_tlb__DOT__unnamedblk11__DOT__i = 5U;
    __Vtask_tb_tlb__DOT__refill__142__p = 0xb05U;
    __Vtask_tb_tlb__DOT__refill__142__v = 0xa05U;
    __Vtask_tb_tlb__DOT__cycle__143__fl = 0U;
    __Vtask_tb_tlb__DOT__cycle__143__ivpn = 0U;
    __Vtask_tb_tlb__DOT__cycle__143__iv = 0U;
    __Vtask_tb_tlb__DOT__cycle__143__rp = __Vtask_tb_tlb__DOT__refill__142__p;
    __Vtask_tb_tlb__DOT__cycle__143__rv = __Vtask_tb_tlb__DOT__refill__142__v;
    __Vtask_tb_tlb__DOT__cycle__143__rf = 1U;
    co_await vlSelf->__VtrigSched_h592ab741__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_tlb.clk)", 
                                                       "tb/tb_tlb.sv", 
                                                       40);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_tlb__DOT__refill_en = __Vtask_tb_tlb__DOT__cycle__143__rf;
    vlSelf->tb_tlb__DOT__refill_vpn = __Vtask_tb_tlb__DOT__cycle__143__rv;
    vlSelf->tb_tlb__DOT__refill_ppn = __Vtask_tb_tlb__DOT__cycle__143__rp;
    vlSelf->tb_tlb__DOT__inv_en = __Vtask_tb_tlb__DOT__cycle__143__iv;
    vlSelf->tb_tlb__DOT__inv_vpn = __Vtask_tb_tlb__DOT__cycle__143__ivpn;
    vlSelf->tb_tlb__DOT__flush_all = __Vtask_tb_tlb__DOT__cycle__143__fl;
    co_await vlSelf->__VtrigSched_h592ab741__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_tlb.clk)", 
                                                       "tb/tb_tlb.sv", 
                                                       43);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_tlb__DOT__refill_en = 0U;
    vlSelf->tb_tlb__DOT__inv_en = 0U;
    vlSelf->tb_tlb__DOT__flush_all = 0U;
    vlSelf->tb_tlb__DOT__unnamedblk11__DOT__i = 6U;
    __Vtask_tb_tlb__DOT__refill__142__p = 0xb06U;
    __Vtask_tb_tlb__DOT__refill__142__v = 0xa06U;
    __Vtask_tb_tlb__DOT__cycle__143__fl = 0U;
    __Vtask_tb_tlb__DOT__cycle__143__ivpn = 0U;
    __Vtask_tb_tlb__DOT__cycle__143__iv = 0U;
    __Vtask_tb_tlb__DOT__cycle__143__rp = __Vtask_tb_tlb__DOT__refill__142__p;
    __Vtask_tb_tlb__DOT__cycle__143__rv = __Vtask_tb_tlb__DOT__refill__142__v;
    __Vtask_tb_tlb__DOT__cycle__143__rf = 1U;
    co_await vlSelf->__VtrigSched_h592ab741__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_tlb.clk)", 
                                                       "tb/tb_tlb.sv", 
                                                       40);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_tlb__DOT__refill_en = __Vtask_tb_tlb__DOT__cycle__143__rf;
    vlSelf->tb_tlb__DOT__refill_vpn = __Vtask_tb_tlb__DOT__cycle__143__rv;
    vlSelf->tb_tlb__DOT__refill_ppn = __Vtask_tb_tlb__DOT__cycle__143__rp;
    vlSelf->tb_tlb__DOT__inv_en = __Vtask_tb_tlb__DOT__cycle__143__iv;
    vlSelf->tb_tlb__DOT__inv_vpn = __Vtask_tb_tlb__DOT__cycle__143__ivpn;
    vlSelf->tb_tlb__DOT__flush_all = __Vtask_tb_tlb__DOT__cycle__143__fl;
    co_await vlSelf->__VtrigSched_h592ab741__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_tlb.clk)", 
                                                       "tb/tb_tlb.sv", 
                                                       43);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_tlb__DOT__refill_en = 0U;
    vlSelf->tb_tlb__DOT__inv_en = 0U;
    vlSelf->tb_tlb__DOT__flush_all = 0U;
    vlSelf->tb_tlb__DOT__unnamedblk11__DOT__i = 7U;
    __Vtask_tb_tlb__DOT__refill__142__p = 0xb07U;
    __Vtask_tb_tlb__DOT__refill__142__v = 0xa07U;
    __Vtask_tb_tlb__DOT__cycle__143__fl = 0U;
    __Vtask_tb_tlb__DOT__cycle__143__ivpn = 0U;
    __Vtask_tb_tlb__DOT__cycle__143__iv = 0U;
    __Vtask_tb_tlb__DOT__cycle__143__rp = __Vtask_tb_tlb__DOT__refill__142__p;
    __Vtask_tb_tlb__DOT__cycle__143__rv = __Vtask_tb_tlb__DOT__refill__142__v;
    __Vtask_tb_tlb__DOT__cycle__143__rf = 1U;
    co_await vlSelf->__VtrigSched_h592ab741__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_tlb.clk)", 
                                                       "tb/tb_tlb.sv", 
                                                       40);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_tlb__DOT__refill_en = __Vtask_tb_tlb__DOT__cycle__143__rf;
    vlSelf->tb_tlb__DOT__refill_vpn = __Vtask_tb_tlb__DOT__cycle__143__rv;
    vlSelf->tb_tlb__DOT__refill_ppn = __Vtask_tb_tlb__DOT__cycle__143__rp;
    vlSelf->tb_tlb__DOT__inv_en = __Vtask_tb_tlb__DOT__cycle__143__iv;
    vlSelf->tb_tlb__DOT__inv_vpn = __Vtask_tb_tlb__DOT__cycle__143__ivpn;
    vlSelf->tb_tlb__DOT__flush_all = __Vtask_tb_tlb__DOT__cycle__143__fl;
    co_await vlSelf->__VtrigSched_h592ab741__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_tlb.clk)", 
                                                       "tb/tb_tlb.sv", 
                                                       43);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_tlb__DOT__refill_en = 0U;
    vlSelf->tb_tlb__DOT__inv_en = 0U;
    vlSelf->tb_tlb__DOT__flush_all = 0U;
    vlSelf->tb_tlb__DOT__unnamedblk11__DOT__i = 8U;
    co_await vlSelf->__VdlySched.delay(0x7d0ULL, nullptr, 
                                       "tb/tb_tlb.sv", 
                                       180);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_tlb__DOT__rst_n = 0U;
    co_await vlSelf->__VdlySched.delay(0x3e8ULL, nullptr, 
                                       "tb/tb_tlb.sv", 
                                       180);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    __Vtask_tb_tlb__DOT__expect_miss__144__tag = std::string{"T11 reset clears"};
    __Vtask_tb_tlb__DOT__expect_miss__144__v = 0xa00U;
    vlSelf->tb_tlb__DOT__lookup_valid = 1U;
    vlSelf->tb_tlb__DOT__vaddr = (0xabcU | (__Vtask_tb_tlb__DOT__expect_miss__144__v 
                                            << 0xcU));
    co_await vlSelf->__VdlySched.delay(0x3e8ULL, nullptr, 
                                       "tb/tb_tlb.sv", 
                                       63);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    __Vtask_tb_tlb__DOT__check__145__msg = VL_CVT_PACK_STR_NN(
                                                              VL_CONCATN_NNN(__Vtask_tb_tlb__DOT__expect_miss__144__tag, 
                                                                             std::string{": expected miss"}));
    __Vtask_tb_tlb__DOT__check__145__cond = (1U & (~ (IData)(vlSelf->tb_tlb__DOT__tlb_hit)));
    if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_tlb__DOT__check__145__cond))))) {
        vlSelf->tb_tlb__DOT__errors = ((IData)(1U) 
                                       + vlSelf->tb_tlb__DOT__errors);
        VL_WRITEF("FAIL: %@ (t=%0t)\n",-1,&(__Vtask_tb_tlb__DOT__check__145__msg),
                  64,VL_TIME_UNITED_Q(1000),-9);
    }
    __Vtask_tb_tlb__DOT__check__146__msg = VL_CVT_PACK_STR_NN(
                                                              VL_CONCATN_NNN(__Vtask_tb_tlb__DOT__expect_miss__144__tag, 
                                                                             std::string{": paddr must be 0 on a miss"}));
    __Vtask_tb_tlb__DOT__check__146__cond = (0U == vlSelf->tb_tlb__DOT__paddr);
    if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_tlb__DOT__check__146__cond))))) {
        vlSelf->tb_tlb__DOT__errors = ((IData)(1U) 
                                       + vlSelf->tb_tlb__DOT__errors);
        VL_WRITEF("FAIL: %@ (t=%0t)\n",-1,&(__Vtask_tb_tlb__DOT__check__146__msg),
                  64,VL_TIME_UNITED_Q(1000),-9);
    }
    vlSelf->tb_tlb__DOT__lookup_valid = 0U;
    __Vtask_tb_tlb__DOT__expect_miss__147__tag = std::string{"T11 reset clears"};
    __Vtask_tb_tlb__DOT__expect_miss__147__v = 0xa07U;
    vlSelf->tb_tlb__DOT__lookup_valid = 1U;
    vlSelf->tb_tlb__DOT__vaddr = (0xabcU | (__Vtask_tb_tlb__DOT__expect_miss__147__v 
                                            << 0xcU));
    co_await vlSelf->__VdlySched.delay(0x3e8ULL, nullptr, 
                                       "tb/tb_tlb.sv", 
                                       63);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    __Vtask_tb_tlb__DOT__check__148__msg = VL_CVT_PACK_STR_NN(
                                                              VL_CONCATN_NNN(__Vtask_tb_tlb__DOT__expect_miss__147__tag, 
                                                                             std::string{": expected miss"}));
    __Vtask_tb_tlb__DOT__check__148__cond = (1U & (~ (IData)(vlSelf->tb_tlb__DOT__tlb_hit)));
    if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_tlb__DOT__check__148__cond))))) {
        vlSelf->tb_tlb__DOT__errors = ((IData)(1U) 
                                       + vlSelf->tb_tlb__DOT__errors);
        VL_WRITEF("FAIL: %@ (t=%0t)\n",-1,&(__Vtask_tb_tlb__DOT__check__148__msg),
                  64,VL_TIME_UNITED_Q(1000),-9);
    }
    __Vtask_tb_tlb__DOT__check__149__msg = VL_CVT_PACK_STR_NN(
                                                              VL_CONCATN_NNN(__Vtask_tb_tlb__DOT__expect_miss__147__tag, 
                                                                             std::string{": paddr must be 0 on a miss"}));
    __Vtask_tb_tlb__DOT__check__149__cond = (0U == vlSelf->tb_tlb__DOT__paddr);
    if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_tlb__DOT__check__149__cond))))) {
        vlSelf->tb_tlb__DOT__errors = ((IData)(1U) 
                                       + vlSelf->tb_tlb__DOT__errors);
        VL_WRITEF("FAIL: %@ (t=%0t)\n",-1,&(__Vtask_tb_tlb__DOT__check__149__msg),
                  64,VL_TIME_UNITED_Q(1000),-9);
    }
    vlSelf->tb_tlb__DOT__lookup_valid = 0U;
    co_await vlSelf->__VtrigSched_h592ab741__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_tlb.clk)", 
                                                       "tb/tb_tlb.sv", 
                                                       183);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_tlb__DOT__rst_n = 1U;
    __Vtask_tb_tlb__DOT__refill__150__p = 0xd00U;
    __Vtask_tb_tlb__DOT__refill__150__v = 0xc00U;
    __Vtask_tb_tlb__DOT__cycle__151__fl = 0U;
    __Vtask_tb_tlb__DOT__cycle__151__ivpn = 0U;
    __Vtask_tb_tlb__DOT__cycle__151__iv = 0U;
    __Vtask_tb_tlb__DOT__cycle__151__rp = __Vtask_tb_tlb__DOT__refill__150__p;
    __Vtask_tb_tlb__DOT__cycle__151__rv = __Vtask_tb_tlb__DOT__refill__150__v;
    __Vtask_tb_tlb__DOT__cycle__151__rf = 1U;
    co_await vlSelf->__VtrigSched_h592ab741__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_tlb.clk)", 
                                                       "tb/tb_tlb.sv", 
                                                       40);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_tlb__DOT__refill_en = __Vtask_tb_tlb__DOT__cycle__151__rf;
    vlSelf->tb_tlb__DOT__refill_vpn = __Vtask_tb_tlb__DOT__cycle__151__rv;
    vlSelf->tb_tlb__DOT__refill_ppn = __Vtask_tb_tlb__DOT__cycle__151__rp;
    vlSelf->tb_tlb__DOT__inv_en = __Vtask_tb_tlb__DOT__cycle__151__iv;
    vlSelf->tb_tlb__DOT__inv_vpn = __Vtask_tb_tlb__DOT__cycle__151__ivpn;
    vlSelf->tb_tlb__DOT__flush_all = __Vtask_tb_tlb__DOT__cycle__151__fl;
    co_await vlSelf->__VtrigSched_h592ab741__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_tlb.clk)", 
                                                       "tb/tb_tlb.sv", 
                                                       43);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_tlb__DOT__refill_en = 0U;
    vlSelf->tb_tlb__DOT__inv_en = 0U;
    vlSelf->tb_tlb__DOT__flush_all = 0U;
    vlSelf->tb_tlb__DOT__unnamedblk12__DOT__i = 1U;
    __Vtask_tb_tlb__DOT__refill__150__p = 0xd01U;
    __Vtask_tb_tlb__DOT__refill__150__v = 0xc01U;
    __Vtask_tb_tlb__DOT__cycle__151__fl = 0U;
    __Vtask_tb_tlb__DOT__cycle__151__ivpn = 0U;
    __Vtask_tb_tlb__DOT__cycle__151__iv = 0U;
    __Vtask_tb_tlb__DOT__cycle__151__rp = __Vtask_tb_tlb__DOT__refill__150__p;
    __Vtask_tb_tlb__DOT__cycle__151__rv = __Vtask_tb_tlb__DOT__refill__150__v;
    __Vtask_tb_tlb__DOT__cycle__151__rf = 1U;
    co_await vlSelf->__VtrigSched_h592ab741__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_tlb.clk)", 
                                                       "tb/tb_tlb.sv", 
                                                       40);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_tlb__DOT__refill_en = __Vtask_tb_tlb__DOT__cycle__151__rf;
    vlSelf->tb_tlb__DOT__refill_vpn = __Vtask_tb_tlb__DOT__cycle__151__rv;
    vlSelf->tb_tlb__DOT__refill_ppn = __Vtask_tb_tlb__DOT__cycle__151__rp;
    vlSelf->tb_tlb__DOT__inv_en = __Vtask_tb_tlb__DOT__cycle__151__iv;
    vlSelf->tb_tlb__DOT__inv_vpn = __Vtask_tb_tlb__DOT__cycle__151__ivpn;
    vlSelf->tb_tlb__DOT__flush_all = __Vtask_tb_tlb__DOT__cycle__151__fl;
    co_await vlSelf->__VtrigSched_h592ab741__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_tlb.clk)", 
                                                       "tb/tb_tlb.sv", 
                                                       43);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_tlb__DOT__refill_en = 0U;
    vlSelf->tb_tlb__DOT__inv_en = 0U;
    vlSelf->tb_tlb__DOT__flush_all = 0U;
    vlSelf->tb_tlb__DOT__unnamedblk12__DOT__i = 2U;
    __Vtask_tb_tlb__DOT__refill__150__p = 0xd02U;
    __Vtask_tb_tlb__DOT__refill__150__v = 0xc02U;
    __Vtask_tb_tlb__DOT__cycle__151__fl = 0U;
    __Vtask_tb_tlb__DOT__cycle__151__ivpn = 0U;
    __Vtask_tb_tlb__DOT__cycle__151__iv = 0U;
    __Vtask_tb_tlb__DOT__cycle__151__rp = __Vtask_tb_tlb__DOT__refill__150__p;
    __Vtask_tb_tlb__DOT__cycle__151__rv = __Vtask_tb_tlb__DOT__refill__150__v;
    __Vtask_tb_tlb__DOT__cycle__151__rf = 1U;
    co_await vlSelf->__VtrigSched_h592ab741__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_tlb.clk)", 
                                                       "tb/tb_tlb.sv", 
                                                       40);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_tlb__DOT__refill_en = __Vtask_tb_tlb__DOT__cycle__151__rf;
    vlSelf->tb_tlb__DOT__refill_vpn = __Vtask_tb_tlb__DOT__cycle__151__rv;
    vlSelf->tb_tlb__DOT__refill_ppn = __Vtask_tb_tlb__DOT__cycle__151__rp;
    vlSelf->tb_tlb__DOT__inv_en = __Vtask_tb_tlb__DOT__cycle__151__iv;
    vlSelf->tb_tlb__DOT__inv_vpn = __Vtask_tb_tlb__DOT__cycle__151__ivpn;
    vlSelf->tb_tlb__DOT__flush_all = __Vtask_tb_tlb__DOT__cycle__151__fl;
    co_await vlSelf->__VtrigSched_h592ab741__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_tlb.clk)", 
                                                       "tb/tb_tlb.sv", 
                                                       43);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_tlb__DOT__refill_en = 0U;
    vlSelf->tb_tlb__DOT__inv_en = 0U;
    vlSelf->tb_tlb__DOT__flush_all = 0U;
    vlSelf->tb_tlb__DOT__unnamedblk12__DOT__i = 3U;
    __Vtask_tb_tlb__DOT__refill__150__p = 0xd03U;
    __Vtask_tb_tlb__DOT__refill__150__v = 0xc03U;
    __Vtask_tb_tlb__DOT__cycle__151__fl = 0U;
    __Vtask_tb_tlb__DOT__cycle__151__ivpn = 0U;
    __Vtask_tb_tlb__DOT__cycle__151__iv = 0U;
    __Vtask_tb_tlb__DOT__cycle__151__rp = __Vtask_tb_tlb__DOT__refill__150__p;
    __Vtask_tb_tlb__DOT__cycle__151__rv = __Vtask_tb_tlb__DOT__refill__150__v;
    __Vtask_tb_tlb__DOT__cycle__151__rf = 1U;
    co_await vlSelf->__VtrigSched_h592ab741__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_tlb.clk)", 
                                                       "tb/tb_tlb.sv", 
                                                       40);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_tlb__DOT__refill_en = __Vtask_tb_tlb__DOT__cycle__151__rf;
    vlSelf->tb_tlb__DOT__refill_vpn = __Vtask_tb_tlb__DOT__cycle__151__rv;
    vlSelf->tb_tlb__DOT__refill_ppn = __Vtask_tb_tlb__DOT__cycle__151__rp;
    vlSelf->tb_tlb__DOT__inv_en = __Vtask_tb_tlb__DOT__cycle__151__iv;
    vlSelf->tb_tlb__DOT__inv_vpn = __Vtask_tb_tlb__DOT__cycle__151__ivpn;
    vlSelf->tb_tlb__DOT__flush_all = __Vtask_tb_tlb__DOT__cycle__151__fl;
    co_await vlSelf->__VtrigSched_h592ab741__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_tlb.clk)", 
                                                       "tb/tb_tlb.sv", 
                                                       43);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_tlb__DOT__refill_en = 0U;
    vlSelf->tb_tlb__DOT__inv_en = 0U;
    vlSelf->tb_tlb__DOT__flush_all = 0U;
    vlSelf->tb_tlb__DOT__unnamedblk12__DOT__i = 4U;
    __Vtask_tb_tlb__DOT__refill__150__p = 0xd04U;
    __Vtask_tb_tlb__DOT__refill__150__v = 0xc04U;
    __Vtask_tb_tlb__DOT__cycle__151__fl = 0U;
    __Vtask_tb_tlb__DOT__cycle__151__ivpn = 0U;
    __Vtask_tb_tlb__DOT__cycle__151__iv = 0U;
    __Vtask_tb_tlb__DOT__cycle__151__rp = __Vtask_tb_tlb__DOT__refill__150__p;
    __Vtask_tb_tlb__DOT__cycle__151__rv = __Vtask_tb_tlb__DOT__refill__150__v;
    __Vtask_tb_tlb__DOT__cycle__151__rf = 1U;
    co_await vlSelf->__VtrigSched_h592ab741__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_tlb.clk)", 
                                                       "tb/tb_tlb.sv", 
                                                       40);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_tlb__DOT__refill_en = __Vtask_tb_tlb__DOT__cycle__151__rf;
    vlSelf->tb_tlb__DOT__refill_vpn = __Vtask_tb_tlb__DOT__cycle__151__rv;
    vlSelf->tb_tlb__DOT__refill_ppn = __Vtask_tb_tlb__DOT__cycle__151__rp;
    vlSelf->tb_tlb__DOT__inv_en = __Vtask_tb_tlb__DOT__cycle__151__iv;
    vlSelf->tb_tlb__DOT__inv_vpn = __Vtask_tb_tlb__DOT__cycle__151__ivpn;
    vlSelf->tb_tlb__DOT__flush_all = __Vtask_tb_tlb__DOT__cycle__151__fl;
    co_await vlSelf->__VtrigSched_h592ab741__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_tlb.clk)", 
                                                       "tb/tb_tlb.sv", 
                                                       43);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_tlb__DOT__refill_en = 0U;
    vlSelf->tb_tlb__DOT__inv_en = 0U;
    vlSelf->tb_tlb__DOT__flush_all = 0U;
    vlSelf->tb_tlb__DOT__unnamedblk12__DOT__i = 5U;
    __Vtask_tb_tlb__DOT__refill__150__p = 0xd05U;
    __Vtask_tb_tlb__DOT__refill__150__v = 0xc05U;
    __Vtask_tb_tlb__DOT__cycle__151__fl = 0U;
    __Vtask_tb_tlb__DOT__cycle__151__ivpn = 0U;
    __Vtask_tb_tlb__DOT__cycle__151__iv = 0U;
    __Vtask_tb_tlb__DOT__cycle__151__rp = __Vtask_tb_tlb__DOT__refill__150__p;
    __Vtask_tb_tlb__DOT__cycle__151__rv = __Vtask_tb_tlb__DOT__refill__150__v;
    __Vtask_tb_tlb__DOT__cycle__151__rf = 1U;
    co_await vlSelf->__VtrigSched_h592ab741__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_tlb.clk)", 
                                                       "tb/tb_tlb.sv", 
                                                       40);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_tlb__DOT__refill_en = __Vtask_tb_tlb__DOT__cycle__151__rf;
    vlSelf->tb_tlb__DOT__refill_vpn = __Vtask_tb_tlb__DOT__cycle__151__rv;
    vlSelf->tb_tlb__DOT__refill_ppn = __Vtask_tb_tlb__DOT__cycle__151__rp;
    vlSelf->tb_tlb__DOT__inv_en = __Vtask_tb_tlb__DOT__cycle__151__iv;
    vlSelf->tb_tlb__DOT__inv_vpn = __Vtask_tb_tlb__DOT__cycle__151__ivpn;
    vlSelf->tb_tlb__DOT__flush_all = __Vtask_tb_tlb__DOT__cycle__151__fl;
    co_await vlSelf->__VtrigSched_h592ab741__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_tlb.clk)", 
                                                       "tb/tb_tlb.sv", 
                                                       43);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_tlb__DOT__refill_en = 0U;
    vlSelf->tb_tlb__DOT__inv_en = 0U;
    vlSelf->tb_tlb__DOT__flush_all = 0U;
    vlSelf->tb_tlb__DOT__unnamedblk12__DOT__i = 6U;
    __Vtask_tb_tlb__DOT__refill__150__p = 0xd06U;
    __Vtask_tb_tlb__DOT__refill__150__v = 0xc06U;
    __Vtask_tb_tlb__DOT__cycle__151__fl = 0U;
    __Vtask_tb_tlb__DOT__cycle__151__ivpn = 0U;
    __Vtask_tb_tlb__DOT__cycle__151__iv = 0U;
    __Vtask_tb_tlb__DOT__cycle__151__rp = __Vtask_tb_tlb__DOT__refill__150__p;
    __Vtask_tb_tlb__DOT__cycle__151__rv = __Vtask_tb_tlb__DOT__refill__150__v;
    __Vtask_tb_tlb__DOT__cycle__151__rf = 1U;
    co_await vlSelf->__VtrigSched_h592ab741__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_tlb.clk)", 
                                                       "tb/tb_tlb.sv", 
                                                       40);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_tlb__DOT__refill_en = __Vtask_tb_tlb__DOT__cycle__151__rf;
    vlSelf->tb_tlb__DOT__refill_vpn = __Vtask_tb_tlb__DOT__cycle__151__rv;
    vlSelf->tb_tlb__DOT__refill_ppn = __Vtask_tb_tlb__DOT__cycle__151__rp;
    vlSelf->tb_tlb__DOT__inv_en = __Vtask_tb_tlb__DOT__cycle__151__iv;
    vlSelf->tb_tlb__DOT__inv_vpn = __Vtask_tb_tlb__DOT__cycle__151__ivpn;
    vlSelf->tb_tlb__DOT__flush_all = __Vtask_tb_tlb__DOT__cycle__151__fl;
    co_await vlSelf->__VtrigSched_h592ab741__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_tlb.clk)", 
                                                       "tb/tb_tlb.sv", 
                                                       43);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_tlb__DOT__refill_en = 0U;
    vlSelf->tb_tlb__DOT__inv_en = 0U;
    vlSelf->tb_tlb__DOT__flush_all = 0U;
    vlSelf->tb_tlb__DOT__unnamedblk12__DOT__i = 7U;
    __Vtask_tb_tlb__DOT__refill__150__p = 0xd07U;
    __Vtask_tb_tlb__DOT__refill__150__v = 0xc07U;
    __Vtask_tb_tlb__DOT__cycle__151__fl = 0U;
    __Vtask_tb_tlb__DOT__cycle__151__ivpn = 0U;
    __Vtask_tb_tlb__DOT__cycle__151__iv = 0U;
    __Vtask_tb_tlb__DOT__cycle__151__rp = __Vtask_tb_tlb__DOT__refill__150__p;
    __Vtask_tb_tlb__DOT__cycle__151__rv = __Vtask_tb_tlb__DOT__refill__150__v;
    __Vtask_tb_tlb__DOT__cycle__151__rf = 1U;
    co_await vlSelf->__VtrigSched_h592ab741__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_tlb.clk)", 
                                                       "tb/tb_tlb.sv", 
                                                       40);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_tlb__DOT__refill_en = __Vtask_tb_tlb__DOT__cycle__151__rf;
    vlSelf->tb_tlb__DOT__refill_vpn = __Vtask_tb_tlb__DOT__cycle__151__rv;
    vlSelf->tb_tlb__DOT__refill_ppn = __Vtask_tb_tlb__DOT__cycle__151__rp;
    vlSelf->tb_tlb__DOT__inv_en = __Vtask_tb_tlb__DOT__cycle__151__iv;
    vlSelf->tb_tlb__DOT__inv_vpn = __Vtask_tb_tlb__DOT__cycle__151__ivpn;
    vlSelf->tb_tlb__DOT__flush_all = __Vtask_tb_tlb__DOT__cycle__151__fl;
    co_await vlSelf->__VtrigSched_h592ab741__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_tlb.clk)", 
                                                       "tb/tb_tlb.sv", 
                                                       43);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_tlb__DOT__refill_en = 0U;
    vlSelf->tb_tlb__DOT__inv_en = 0U;
    vlSelf->tb_tlb__DOT__flush_all = 0U;
    vlSelf->tb_tlb__DOT__unnamedblk12__DOT__i = 8U;
    __Vtask_tb_tlb__DOT__refill__150__p = 0xd08U;
    __Vtask_tb_tlb__DOT__refill__150__v = 0xc08U;
    __Vtask_tb_tlb__DOT__cycle__151__fl = 0U;
    __Vtask_tb_tlb__DOT__cycle__151__ivpn = 0U;
    __Vtask_tb_tlb__DOT__cycle__151__iv = 0U;
    __Vtask_tb_tlb__DOT__cycle__151__rp = __Vtask_tb_tlb__DOT__refill__150__p;
    __Vtask_tb_tlb__DOT__cycle__151__rv = __Vtask_tb_tlb__DOT__refill__150__v;
    __Vtask_tb_tlb__DOT__cycle__151__rf = 1U;
    co_await vlSelf->__VtrigSched_h592ab741__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_tlb.clk)", 
                                                       "tb/tb_tlb.sv", 
                                                       40);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_tlb__DOT__refill_en = __Vtask_tb_tlb__DOT__cycle__151__rf;
    vlSelf->tb_tlb__DOT__refill_vpn = __Vtask_tb_tlb__DOT__cycle__151__rv;
    vlSelf->tb_tlb__DOT__refill_ppn = __Vtask_tb_tlb__DOT__cycle__151__rp;
    vlSelf->tb_tlb__DOT__inv_en = __Vtask_tb_tlb__DOT__cycle__151__iv;
    vlSelf->tb_tlb__DOT__inv_vpn = __Vtask_tb_tlb__DOT__cycle__151__ivpn;
    vlSelf->tb_tlb__DOT__flush_all = __Vtask_tb_tlb__DOT__cycle__151__fl;
    co_await vlSelf->__VtrigSched_h592ab741__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_tlb.clk)", 
                                                       "tb/tb_tlb.sv", 
                                                       43);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_tlb__DOT__refill_en = 0U;
    vlSelf->tb_tlb__DOT__inv_en = 0U;
    vlSelf->tb_tlb__DOT__flush_all = 0U;
    vlSelf->tb_tlb__DOT__unnamedblk12__DOT__i = 9U;
    __Vtask_tb_tlb__DOT__expect_miss__152__tag = std::string{"T11 pointer/ages re-initialised by reset"};
    __Vtask_tb_tlb__DOT__expect_miss__152__v = 0xc00U;
    vlSelf->tb_tlb__DOT__lookup_valid = 1U;
    vlSelf->tb_tlb__DOT__vaddr = (0xabcU | (__Vtask_tb_tlb__DOT__expect_miss__152__v 
                                            << 0xcU));
    co_await vlSelf->__VdlySched.delay(0x3e8ULL, nullptr, 
                                       "tb/tb_tlb.sv", 
                                       63);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    __Vtask_tb_tlb__DOT__check__153__msg = VL_CVT_PACK_STR_NN(
                                                              VL_CONCATN_NNN(__Vtask_tb_tlb__DOT__expect_miss__152__tag, 
                                                                             std::string{": expected miss"}));
    __Vtask_tb_tlb__DOT__check__153__cond = (1U & (~ (IData)(vlSelf->tb_tlb__DOT__tlb_hit)));
    if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_tlb__DOT__check__153__cond))))) {
        vlSelf->tb_tlb__DOT__errors = ((IData)(1U) 
                                       + vlSelf->tb_tlb__DOT__errors);
        VL_WRITEF("FAIL: %@ (t=%0t)\n",-1,&(__Vtask_tb_tlb__DOT__check__153__msg),
                  64,VL_TIME_UNITED_Q(1000),-9);
    }
    __Vtask_tb_tlb__DOT__check__154__msg = VL_CVT_PACK_STR_NN(
                                                              VL_CONCATN_NNN(__Vtask_tb_tlb__DOT__expect_miss__152__tag, 
                                                                             std::string{": paddr must be 0 on a miss"}));
    __Vtask_tb_tlb__DOT__check__154__cond = (0U == vlSelf->tb_tlb__DOT__paddr);
    if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_tlb__DOT__check__154__cond))))) {
        vlSelf->tb_tlb__DOT__errors = ((IData)(1U) 
                                       + vlSelf->tb_tlb__DOT__errors);
        VL_WRITEF("FAIL: %@ (t=%0t)\n",-1,&(__Vtask_tb_tlb__DOT__check__154__msg),
                  64,VL_TIME_UNITED_Q(1000),-9);
    }
    vlSelf->tb_tlb__DOT__lookup_valid = 0U;
    __Vtask_tb_tlb__DOT__expect_hit__155__tag = std::string{"T11"};
    __Vtask_tb_tlb__DOT__expect_hit__155__p = 0xd01U;
    __Vtask_tb_tlb__DOT__expect_hit__155__v = 0xc01U;
    vlSelf->tb_tlb__DOT__lookup_valid = 1U;
    vlSelf->tb_tlb__DOT__vaddr = (0xabcU | (__Vtask_tb_tlb__DOT__expect_hit__155__v 
                                            << 0xcU));
    co_await vlSelf->__VdlySched.delay(0x3e8ULL, nullptr, 
                                       "tb/tb_tlb.sv", 
                                       57);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    __Vtask_tb_tlb__DOT__check__156__msg = VL_CVT_PACK_STR_NN(
                                                              VL_CONCATN_NNN(__Vtask_tb_tlb__DOT__expect_hit__155__tag, 
                                                                             std::string{": expected hit"}));
    __Vtask_tb_tlb__DOT__check__156__cond = vlSelf->tb_tlb__DOT__tlb_hit;
    if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_tlb__DOT__check__156__cond))))) {
        vlSelf->tb_tlb__DOT__errors = ((IData)(1U) 
                                       + vlSelf->tb_tlb__DOT__errors);
        VL_WRITEF("FAIL: %@ (t=%0t)\n",-1,&(__Vtask_tb_tlb__DOT__check__156__msg),
                  64,VL_TIME_UNITED_Q(1000),-9);
    }
    __Vtask_tb_tlb__DOT__check__157__msg = VL_CVT_PACK_STR_NN(
                                                              VL_CONCATN_NNN(__Vtask_tb_tlb__DOT__expect_hit__155__tag, 
                                                                             std::string{": wrong paddr / offset not preserved"}));
    __Vtask_tb_tlb__DOT__check__157__cond = (vlSelf->tb_tlb__DOT__paddr 
                                             == (0xabcU 
                                                 | (__Vtask_tb_tlb__DOT__expect_hit__155__p 
                                                    << 0xcU)));
    if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_tlb__DOT__check__157__cond))))) {
        vlSelf->tb_tlb__DOT__errors = ((IData)(1U) 
                                       + vlSelf->tb_tlb__DOT__errors);
        VL_WRITEF("FAIL: %@ (t=%0t)\n",-1,&(__Vtask_tb_tlb__DOT__check__157__msg),
                  64,VL_TIME_UNITED_Q(1000),-9);
    }
    vlSelf->tb_tlb__DOT__lookup_valid = 0U;
    __Vtask_tb_tlb__DOT__cycle__159__fl = 1U;
    __Vtask_tb_tlb__DOT__cycle__159__ivpn = 0U;
    __Vtask_tb_tlb__DOT__cycle__159__iv = 0U;
    __Vtask_tb_tlb__DOT__cycle__159__rp = 0U;
    __Vtask_tb_tlb__DOT__cycle__159__rv = 0U;
    __Vtask_tb_tlb__DOT__cycle__159__rf = 0U;
    co_await vlSelf->__VtrigSched_h592ab741__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_tlb.clk)", 
                                                       "tb/tb_tlb.sv", 
                                                       40);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_tlb__DOT__refill_en = __Vtask_tb_tlb__DOT__cycle__159__rf;
    vlSelf->tb_tlb__DOT__refill_vpn = __Vtask_tb_tlb__DOT__cycle__159__rv;
    vlSelf->tb_tlb__DOT__refill_ppn = __Vtask_tb_tlb__DOT__cycle__159__rp;
    vlSelf->tb_tlb__DOT__inv_en = __Vtask_tb_tlb__DOT__cycle__159__iv;
    vlSelf->tb_tlb__DOT__inv_vpn = __Vtask_tb_tlb__DOT__cycle__159__ivpn;
    vlSelf->tb_tlb__DOT__flush_all = __Vtask_tb_tlb__DOT__cycle__159__fl;
    co_await vlSelf->__VtrigSched_h592ab741__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_tlb.clk)", 
                                                       "tb/tb_tlb.sv", 
                                                       43);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_tlb__DOT__refill_en = 0U;
    vlSelf->tb_tlb__DOT__inv_en = 0U;
    vlSelf->tb_tlb__DOT__flush_all = 0U;
    vlSelf->tb_tlb__DOT__m_vpn.clear();
    vlSelf->tb_tlb__DOT__m_ppn.clear();
    vlSelf->tb_tlb__DOT__unnamedblk13__DOT__n = 0U;
    while (VL_GTS_III(32, 0xbb8U, vlSelf->tb_tlb__DOT__unnamedblk13__DOT__n)) {
        vlSelf->tb_tlb__DOT__unnamedblk13__DOT__unnamedblk14__DOT__r 
            = VL_URANDOM_RANGE_I(0U, 0x63U);
        vlSelf->tb_tlb__DOT__unnamedblk13__DOT__unnamedblk14__DOT__v 
            = (0xfffffU & VL_URANDOM_RANGE_I(0U, 0xdU));
        vlSelf->tb_tlb__DOT__unnamedblk13__DOT__unnamedblk14__DOT__p 
            = (0xfffffU & VL_URANDOM_RANGE_I(0U, 0x3e8U));
        if (VL_GTS_III(32, 0x37U, vlSelf->tb_tlb__DOT__unnamedblk13__DOT__unnamedblk14__DOT__r)) {
            __Vtask_tb_tlb__DOT__refill__160__p = vlSelf->tb_tlb__DOT__unnamedblk13__DOT__unnamedblk14__DOT__p;
            __Vtask_tb_tlb__DOT__refill__160__v = vlSelf->tb_tlb__DOT__unnamedblk13__DOT__unnamedblk14__DOT__v;
            __Vtask_tb_tlb__DOT__cycle__161__fl = 0U;
            __Vtask_tb_tlb__DOT__cycle__161__ivpn = 0U;
            __Vtask_tb_tlb__DOT__cycle__161__iv = 0U;
            __Vtask_tb_tlb__DOT__cycle__161__rp = __Vtask_tb_tlb__DOT__refill__160__p;
            __Vtask_tb_tlb__DOT__cycle__161__rv = __Vtask_tb_tlb__DOT__refill__160__v;
            __Vtask_tb_tlb__DOT__cycle__161__rf = 1U;
            co_await vlSelf->__VtrigSched_h592ab741__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(negedge tb_tlb.clk)", 
                                                               "tb/tb_tlb.sv", 
                                                               40);
            vlSelf->__Vm_traceActivity[2U] = 1U;
            vlSelf->tb_tlb__DOT__refill_en = __Vtask_tb_tlb__DOT__cycle__161__rf;
            vlSelf->tb_tlb__DOT__refill_vpn = __Vtask_tb_tlb__DOT__cycle__161__rv;
            vlSelf->tb_tlb__DOT__refill_ppn = __Vtask_tb_tlb__DOT__cycle__161__rp;
            vlSelf->tb_tlb__DOT__inv_en = __Vtask_tb_tlb__DOT__cycle__161__iv;
            vlSelf->tb_tlb__DOT__inv_vpn = __Vtask_tb_tlb__DOT__cycle__161__ivpn;
            vlSelf->tb_tlb__DOT__flush_all = __Vtask_tb_tlb__DOT__cycle__161__fl;
            co_await vlSelf->__VtrigSched_h592ab741__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(negedge tb_tlb.clk)", 
                                                               "tb/tb_tlb.sv", 
                                                               43);
            vlSelf->__Vm_traceActivity[2U] = 1U;
            vlSelf->tb_tlb__DOT__refill_en = 0U;
            vlSelf->tb_tlb__DOT__inv_en = 0U;
            vlSelf->tb_tlb__DOT__flush_all = 0U;
            __Vtask_tb_tlb__DOT__m_refill__162__p = vlSelf->tb_tlb__DOT__unnamedblk13__DOT__unnamedblk14__DOT__p;
            __Vtask_tb_tlb__DOT__m_refill__162__v = vlSelf->tb_tlb__DOT__unnamedblk13__DOT__unnamedblk14__DOT__v;
            __Vfunc_tb_tlb__DOT__m_find__163__v = __Vtask_tb_tlb__DOT__m_refill__162__v;
            {
                __Vfunc_tb_tlb__DOT__m_find__163__unnamedblk1__DOT__i = 0U;
                while (VL_LTS_III(32, __Vfunc_tb_tlb__DOT__m_find__163__unnamedblk1__DOT__i, vlSelf->tb_tlb__DOT__m_vpn.size())) {
                    if ((vlSelf->tb_tlb__DOT__m_vpn.at(__Vfunc_tb_tlb__DOT__m_find__163__unnamedblk1__DOT__i) 
                         == __Vfunc_tb_tlb__DOT__m_find__163__v)) {
                        __Vfunc_tb_tlb__DOT__m_find__163__Vfuncout 
                            = __Vfunc_tb_tlb__DOT__m_find__163__unnamedblk1__DOT__i;
                        goto __Vlabel1;
                    }
                    __Vfunc_tb_tlb__DOT__m_find__163__unnamedblk1__DOT__i 
                        = ((IData)(1U) + __Vfunc_tb_tlb__DOT__m_find__163__unnamedblk1__DOT__i);
                }
                __Vfunc_tb_tlb__DOT__m_find__163__Vfuncout = 0xffffffffU;
                __Vlabel1: ;
            }
            __Vtask_tb_tlb__DOT__m_refill__162__k = __Vfunc_tb_tlb__DOT__m_find__163__Vfuncout;
            if (VL_LTES_III(32, 0U, __Vtask_tb_tlb__DOT__m_refill__162__k)) {
                vlSelf->tb_tlb__DOT__m_ppn.at(__Vtask_tb_tlb__DOT__m_refill__162__k) 
                    = __Vtask_tb_tlb__DOT__m_refill__162__p;
            } else {
                if ((8U == vlSelf->tb_tlb__DOT__m_vpn.size())) {
                    vlSelf->tb_tlb__DOT__m_vpn.pop_front();
                    vlSelf->tb_tlb__DOT__m_ppn.pop_front();
                }
                vlSelf->tb_tlb__DOT__m_vpn.push_back(__Vtask_tb_tlb__DOT__m_refill__162__v);
                vlSelf->tb_tlb__DOT__m_ppn.push_back(__Vtask_tb_tlb__DOT__m_refill__162__p);
            }
        } else if (VL_GTS_III(32, 0x46U, vlSelf->tb_tlb__DOT__unnamedblk13__DOT__unnamedblk14__DOT__r)) {
            __Vtask_tb_tlb__DOT__invalidate__164__v 
                = vlSelf->tb_tlb__DOT__unnamedblk13__DOT__unnamedblk14__DOT__v;
            __Vtask_tb_tlb__DOT__cycle__165__fl = 0U;
            __Vtask_tb_tlb__DOT__cycle__165__ivpn = __Vtask_tb_tlb__DOT__invalidate__164__v;
            __Vtask_tb_tlb__DOT__cycle__165__iv = 1U;
            __Vtask_tb_tlb__DOT__cycle__165__rp = 0U;
            __Vtask_tb_tlb__DOT__cycle__165__rv = 0U;
            __Vtask_tb_tlb__DOT__cycle__165__rf = 0U;
            co_await vlSelf->__VtrigSched_h592ab741__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(negedge tb_tlb.clk)", 
                                                               "tb/tb_tlb.sv", 
                                                               40);
            vlSelf->__Vm_traceActivity[2U] = 1U;
            vlSelf->tb_tlb__DOT__refill_en = __Vtask_tb_tlb__DOT__cycle__165__rf;
            vlSelf->tb_tlb__DOT__refill_vpn = __Vtask_tb_tlb__DOT__cycle__165__rv;
            vlSelf->tb_tlb__DOT__refill_ppn = __Vtask_tb_tlb__DOT__cycle__165__rp;
            vlSelf->tb_tlb__DOT__inv_en = __Vtask_tb_tlb__DOT__cycle__165__iv;
            vlSelf->tb_tlb__DOT__inv_vpn = __Vtask_tb_tlb__DOT__cycle__165__ivpn;
            vlSelf->tb_tlb__DOT__flush_all = __Vtask_tb_tlb__DOT__cycle__165__fl;
            co_await vlSelf->__VtrigSched_h592ab741__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(negedge tb_tlb.clk)", 
                                                               "tb/tb_tlb.sv", 
                                                               43);
            vlSelf->__Vm_traceActivity[2U] = 1U;
            vlSelf->tb_tlb__DOT__refill_en = 0U;
            vlSelf->tb_tlb__DOT__inv_en = 0U;
            vlSelf->tb_tlb__DOT__flush_all = 0U;
            __Vtask_tb_tlb__DOT__m_inv__166__v = vlSelf->tb_tlb__DOT__unnamedblk13__DOT__unnamedblk14__DOT__v;
            __Vfunc_tb_tlb__DOT__m_find__167__v = __Vtask_tb_tlb__DOT__m_inv__166__v;
            {
                __Vfunc_tb_tlb__DOT__m_find__167__unnamedblk1__DOT__i = 0U;
                while (VL_LTS_III(32, __Vfunc_tb_tlb__DOT__m_find__167__unnamedblk1__DOT__i, vlSelf->tb_tlb__DOT__m_vpn.size())) {
                    if ((vlSelf->tb_tlb__DOT__m_vpn.at(__Vfunc_tb_tlb__DOT__m_find__167__unnamedblk1__DOT__i) 
                         == __Vfunc_tb_tlb__DOT__m_find__167__v)) {
                        __Vfunc_tb_tlb__DOT__m_find__167__Vfuncout 
                            = __Vfunc_tb_tlb__DOT__m_find__167__unnamedblk1__DOT__i;
                        goto __Vlabel2;
                    }
                    __Vfunc_tb_tlb__DOT__m_find__167__unnamedblk1__DOT__i 
                        = ((IData)(1U) + __Vfunc_tb_tlb__DOT__m_find__167__unnamedblk1__DOT__i);
                }
                __Vfunc_tb_tlb__DOT__m_find__167__Vfuncout = 0xffffffffU;
                __Vlabel2: ;
            }
            __Vtask_tb_tlb__DOT__m_inv__166__k = __Vfunc_tb_tlb__DOT__m_find__167__Vfuncout;
            if (VL_LTES_III(32, 0U, __Vtask_tb_tlb__DOT__m_inv__166__k)) {
                vlSelf->tb_tlb__DOT__m_vpn.erase(__Vtask_tb_tlb__DOT__m_inv__166__k);
                vlSelf->tb_tlb__DOT__m_ppn.erase(__Vtask_tb_tlb__DOT__m_inv__166__k);
            }
        } else if (VL_GTS_III(32, 0x48U, vlSelf->tb_tlb__DOT__unnamedblk13__DOT__unnamedblk14__DOT__r)) {
            __Vtask_tb_tlb__DOT__cycle__169__fl = 1U;
            __Vtask_tb_tlb__DOT__cycle__169__ivpn = 0U;
            __Vtask_tb_tlb__DOT__cycle__169__iv = 0U;
            __Vtask_tb_tlb__DOT__cycle__169__rp = 0U;
            __Vtask_tb_tlb__DOT__cycle__169__rv = 0U;
            __Vtask_tb_tlb__DOT__cycle__169__rf = 0U;
            co_await vlSelf->__VtrigSched_h592ab741__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(negedge tb_tlb.clk)", 
                                                               "tb/tb_tlb.sv", 
                                                               40);
            vlSelf->__Vm_traceActivity[2U] = 1U;
            vlSelf->tb_tlb__DOT__refill_en = __Vtask_tb_tlb__DOT__cycle__169__rf;
            vlSelf->tb_tlb__DOT__refill_vpn = __Vtask_tb_tlb__DOT__cycle__169__rv;
            vlSelf->tb_tlb__DOT__refill_ppn = __Vtask_tb_tlb__DOT__cycle__169__rp;
            vlSelf->tb_tlb__DOT__inv_en = __Vtask_tb_tlb__DOT__cycle__169__iv;
            vlSelf->tb_tlb__DOT__inv_vpn = __Vtask_tb_tlb__DOT__cycle__169__ivpn;
            vlSelf->tb_tlb__DOT__flush_all = __Vtask_tb_tlb__DOT__cycle__169__fl;
            co_await vlSelf->__VtrigSched_h592ab741__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(negedge tb_tlb.clk)", 
                                                               "tb/tb_tlb.sv", 
                                                               43);
            vlSelf->__Vm_traceActivity[2U] = 1U;
            vlSelf->tb_tlb__DOT__refill_en = 0U;
            vlSelf->tb_tlb__DOT__inv_en = 0U;
            vlSelf->tb_tlb__DOT__flush_all = 0U;
            vlSelf->tb_tlb__DOT__m_vpn.clear();
            vlSelf->tb_tlb__DOT__m_ppn.clear();
        } else {
            __Vfunc_tb_tlb__DOT__m_find__170__v = vlSelf->tb_tlb__DOT__unnamedblk13__DOT__unnamedblk14__DOT__v;
            {
                __Vfunc_tb_tlb__DOT__m_find__170__unnamedblk1__DOT__i = 0U;
                while (VL_LTS_III(32, __Vfunc_tb_tlb__DOT__m_find__170__unnamedblk1__DOT__i, vlSelf->tb_tlb__DOT__m_vpn.size())) {
                    if ((vlSelf->tb_tlb__DOT__m_vpn.at(__Vfunc_tb_tlb__DOT__m_find__170__unnamedblk1__DOT__i) 
                         == __Vfunc_tb_tlb__DOT__m_find__170__v)) {
                        __Vfunc_tb_tlb__DOT__m_find__170__Vfuncout 
                            = __Vfunc_tb_tlb__DOT__m_find__170__unnamedblk1__DOT__i;
                        goto __Vlabel3;
                    }
                    __Vfunc_tb_tlb__DOT__m_find__170__unnamedblk1__DOT__i 
                        = ((IData)(1U) + __Vfunc_tb_tlb__DOT__m_find__170__unnamedblk1__DOT__i);
                }
                __Vfunc_tb_tlb__DOT__m_find__170__Vfuncout = 0xffffffffU;
                __Vlabel3: ;
            }
            vlSelf->tb_tlb__DOT__unnamedblk13__DOT__unnamedblk14__DOT__unnamedblk15__DOT__k 
                = __Vfunc_tb_tlb__DOT__m_find__170__Vfuncout;
            vlSelf->tb_tlb__DOT__lookup_valid = 1U;
            vlSelf->tb_tlb__DOT__vaddr = (0x123U | 
                                          (vlSelf->tb_tlb__DOT__unnamedblk13__DOT__unnamedblk14__DOT__v 
                                           << 0xcU));
            co_await vlSelf->__VdlySched.delay(0x3e8ULL, 
                                               nullptr, 
                                               "tb/tb_tlb.sv", 
                                               199);
            vlSelf->__Vm_traceActivity[2U] = 1U;
            __Vtask_tb_tlb__DOT__check__171__msg = VL_SFORMATF_NX("T12 hit mismatch vpn=%0x",
                                                                  20,
                                                                  vlSelf->tb_tlb__DOT__unnamedblk13__DOT__unnamedblk14__DOT__v) ;
            __Vtask_tb_tlb__DOT__check__171__cond = 
                ((IData)(vlSelf->tb_tlb__DOT__tlb_hit) 
                 == VL_LTES_III(32, 0U, vlSelf->tb_tlb__DOT__unnamedblk13__DOT__unnamedblk14__DOT__unnamedblk15__DOT__k));
            if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_tlb__DOT__check__171__cond))))) {
                vlSelf->tb_tlb__DOT__errors = ((IData)(1U) 
                                               + vlSelf->tb_tlb__DOT__errors);
                VL_WRITEF("FAIL: %@ (t=%0t)\n",-1,&(__Vtask_tb_tlb__DOT__check__171__msg),
                          64,VL_TIME_UNITED_Q(1000),
                          -9);
            }
            if (VL_LTES_III(32, 0U, vlSelf->tb_tlb__DOT__unnamedblk13__DOT__unnamedblk14__DOT__unnamedblk15__DOT__k)) {
                __Vtask_tb_tlb__DOT__check__172__msg = 
                    std::string{"T12 ppn mismatch"};
                __Vtask_tb_tlb__DOT__check__172__cond 
                    = (vlSelf->tb_tlb__DOT__paddr == 
                       (0x123U | ((IData)(vlSelf->tb_tlb__DOT__m_ppn.at(vlSelf->tb_tlb__DOT__unnamedblk13__DOT__unnamedblk14__DOT__unnamedblk15__DOT__k)) 
                                  << 0xcU)));
                if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_tlb__DOT__check__172__cond))))) {
                    vlSelf->tb_tlb__DOT__errors = ((IData)(1U) 
                                                   + vlSelf->tb_tlb__DOT__errors);
                    VL_WRITEF("FAIL: %@ (t=%0t)\n",
                              -1,&(__Vtask_tb_tlb__DOT__check__172__msg),
                              64,VL_TIME_UNITED_Q(1000),
                              -9);
                }
            }
            vlSelf->tb_tlb__DOT__lookup_valid = 0U;
        }
        vlSelf->tb_tlb__DOT__unnamedblk13__DOT__n = 
            ((IData)(1U) + vlSelf->tb_tlb__DOT__unnamedblk13__DOT__n);
    }
    __Vfunc_tb_tlb__DOT__m_find__173__v = 0U;
    {
        __Vfunc_tb_tlb__DOT__m_find__173__unnamedblk1__DOT__i = 0U;
        while (VL_LTS_III(32, __Vfunc_tb_tlb__DOT__m_find__173__unnamedblk1__DOT__i, vlSelf->tb_tlb__DOT__m_vpn.size())) {
            if ((vlSelf->tb_tlb__DOT__m_vpn.at(__Vfunc_tb_tlb__DOT__m_find__173__unnamedblk1__DOT__i) 
                 == __Vfunc_tb_tlb__DOT__m_find__173__v)) {
                __Vfunc_tb_tlb__DOT__m_find__173__Vfuncout 
                    = __Vfunc_tb_tlb__DOT__m_find__173__unnamedblk1__DOT__i;
                goto __Vlabel4;
            }
            __Vfunc_tb_tlb__DOT__m_find__173__unnamedblk1__DOT__i 
                = ((IData)(1U) + __Vfunc_tb_tlb__DOT__m_find__173__unnamedblk1__DOT__i);
        }
        __Vfunc_tb_tlb__DOT__m_find__173__Vfuncout = 0xffffffffU;
        __Vlabel4: ;
    }
    vlSelf->tb_tlb__DOT__unnamedblk16__DOT__unnamedblk17__DOT__k 
        = __Vfunc_tb_tlb__DOT__m_find__173__Vfuncout;
    vlSelf->tb_tlb__DOT__lookup_valid = 1U;
    vlSelf->tb_tlb__DOT__vaddr = 0U;
    co_await vlSelf->__VdlySched.delay(0x3e8ULL, nullptr, 
                                       "tb/tb_tlb.sv", 
                                       207);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    __Vtask_tb_tlb__DOT__check__174__msg = std::string{"T12 final sweep vpn=0"};
    __Vtask_tb_tlb__DOT__check__174__cond = ((IData)(vlSelf->tb_tlb__DOT__tlb_hit) 
                                             == VL_LTES_III(32, 0U, vlSelf->tb_tlb__DOT__unnamedblk16__DOT__unnamedblk17__DOT__k));
    if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_tlb__DOT__check__174__cond))))) {
        vlSelf->tb_tlb__DOT__errors = ((IData)(1U) 
                                       + vlSelf->tb_tlb__DOT__errors);
        VL_WRITEF("FAIL: %@ (t=%0t)\n",-1,&(__Vtask_tb_tlb__DOT__check__174__msg),
                  64,VL_TIME_UNITED_Q(1000),-9);
    }
    vlSelf->tb_tlb__DOT__lookup_valid = 0U;
    vlSelf->tb_tlb__DOT__unnamedblk16__DOT__v = 1U;
    __Vfunc_tb_tlb__DOT__m_find__173__v = 1U;
    {
        __Vfunc_tb_tlb__DOT__m_find__173__unnamedblk1__DOT__i = 0U;
        while (VL_LTS_III(32, __Vfunc_tb_tlb__DOT__m_find__173__unnamedblk1__DOT__i, vlSelf->tb_tlb__DOT__m_vpn.size())) {
            if ((vlSelf->tb_tlb__DOT__m_vpn.at(__Vfunc_tb_tlb__DOT__m_find__173__unnamedblk1__DOT__i) 
                 == __Vfunc_tb_tlb__DOT__m_find__173__v)) {
                __Vfunc_tb_tlb__DOT__m_find__173__Vfuncout 
                    = __Vfunc_tb_tlb__DOT__m_find__173__unnamedblk1__DOT__i;
                goto __Vlabel5;
            }
            __Vfunc_tb_tlb__DOT__m_find__173__unnamedblk1__DOT__i 
                = ((IData)(1U) + __Vfunc_tb_tlb__DOT__m_find__173__unnamedblk1__DOT__i);
        }
        __Vfunc_tb_tlb__DOT__m_find__173__Vfuncout = 0xffffffffU;
        __Vlabel5: ;
    }
    vlSelf->tb_tlb__DOT__unnamedblk16__DOT__unnamedblk17__DOT__k 
        = __Vfunc_tb_tlb__DOT__m_find__173__Vfuncout;
    vlSelf->tb_tlb__DOT__lookup_valid = 1U;
    vlSelf->tb_tlb__DOT__vaddr = 0x1000U;
    co_await vlSelf->__VdlySched.delay(0x3e8ULL, nullptr, 
                                       "tb/tb_tlb.sv", 
                                       207);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    __Vtask_tb_tlb__DOT__check__174__msg = std::string{"T12 final sweep vpn=1"};
    __Vtask_tb_tlb__DOT__check__174__cond = ((IData)(vlSelf->tb_tlb__DOT__tlb_hit) 
                                             == VL_LTES_III(32, 0U, vlSelf->tb_tlb__DOT__unnamedblk16__DOT__unnamedblk17__DOT__k));
    if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_tlb__DOT__check__174__cond))))) {
        vlSelf->tb_tlb__DOT__errors = ((IData)(1U) 
                                       + vlSelf->tb_tlb__DOT__errors);
        VL_WRITEF("FAIL: %@ (t=%0t)\n",-1,&(__Vtask_tb_tlb__DOT__check__174__msg),
                  64,VL_TIME_UNITED_Q(1000),-9);
    }
    vlSelf->tb_tlb__DOT__lookup_valid = 0U;
    vlSelf->tb_tlb__DOT__unnamedblk16__DOT__v = 2U;
    __Vfunc_tb_tlb__DOT__m_find__173__v = 2U;
    {
        __Vfunc_tb_tlb__DOT__m_find__173__unnamedblk1__DOT__i = 0U;
        while (VL_LTS_III(32, __Vfunc_tb_tlb__DOT__m_find__173__unnamedblk1__DOT__i, vlSelf->tb_tlb__DOT__m_vpn.size())) {
            if ((vlSelf->tb_tlb__DOT__m_vpn.at(__Vfunc_tb_tlb__DOT__m_find__173__unnamedblk1__DOT__i) 
                 == __Vfunc_tb_tlb__DOT__m_find__173__v)) {
                __Vfunc_tb_tlb__DOT__m_find__173__Vfuncout 
                    = __Vfunc_tb_tlb__DOT__m_find__173__unnamedblk1__DOT__i;
                goto __Vlabel6;
            }
            __Vfunc_tb_tlb__DOT__m_find__173__unnamedblk1__DOT__i 
                = ((IData)(1U) + __Vfunc_tb_tlb__DOT__m_find__173__unnamedblk1__DOT__i);
        }
        __Vfunc_tb_tlb__DOT__m_find__173__Vfuncout = 0xffffffffU;
        __Vlabel6: ;
    }
    vlSelf->tb_tlb__DOT__unnamedblk16__DOT__unnamedblk17__DOT__k 
        = __Vfunc_tb_tlb__DOT__m_find__173__Vfuncout;
    vlSelf->tb_tlb__DOT__lookup_valid = 1U;
    vlSelf->tb_tlb__DOT__vaddr = 0x2000U;
    co_await vlSelf->__VdlySched.delay(0x3e8ULL, nullptr, 
                                       "tb/tb_tlb.sv", 
                                       207);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    __Vtask_tb_tlb__DOT__check__174__msg = std::string{"T12 final sweep vpn=2"};
    __Vtask_tb_tlb__DOT__check__174__cond = ((IData)(vlSelf->tb_tlb__DOT__tlb_hit) 
                                             == VL_LTES_III(32, 0U, vlSelf->tb_tlb__DOT__unnamedblk16__DOT__unnamedblk17__DOT__k));
    if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_tlb__DOT__check__174__cond))))) {
        vlSelf->tb_tlb__DOT__errors = ((IData)(1U) 
                                       + vlSelf->tb_tlb__DOT__errors);
        VL_WRITEF("FAIL: %@ (t=%0t)\n",-1,&(__Vtask_tb_tlb__DOT__check__174__msg),
                  64,VL_TIME_UNITED_Q(1000),-9);
    }
    vlSelf->tb_tlb__DOT__lookup_valid = 0U;
    vlSelf->tb_tlb__DOT__unnamedblk16__DOT__v = 3U;
    __Vfunc_tb_tlb__DOT__m_find__173__v = 3U;
    {
        __Vfunc_tb_tlb__DOT__m_find__173__unnamedblk1__DOT__i = 0U;
        while (VL_LTS_III(32, __Vfunc_tb_tlb__DOT__m_find__173__unnamedblk1__DOT__i, vlSelf->tb_tlb__DOT__m_vpn.size())) {
            if ((vlSelf->tb_tlb__DOT__m_vpn.at(__Vfunc_tb_tlb__DOT__m_find__173__unnamedblk1__DOT__i) 
                 == __Vfunc_tb_tlb__DOT__m_find__173__v)) {
                __Vfunc_tb_tlb__DOT__m_find__173__Vfuncout 
                    = __Vfunc_tb_tlb__DOT__m_find__173__unnamedblk1__DOT__i;
                goto __Vlabel7;
            }
            __Vfunc_tb_tlb__DOT__m_find__173__unnamedblk1__DOT__i 
                = ((IData)(1U) + __Vfunc_tb_tlb__DOT__m_find__173__unnamedblk1__DOT__i);
        }
        __Vfunc_tb_tlb__DOT__m_find__173__Vfuncout = 0xffffffffU;
        __Vlabel7: ;
    }
    vlSelf->tb_tlb__DOT__unnamedblk16__DOT__unnamedblk17__DOT__k 
        = __Vfunc_tb_tlb__DOT__m_find__173__Vfuncout;
    vlSelf->tb_tlb__DOT__lookup_valid = 1U;
    vlSelf->tb_tlb__DOT__vaddr = 0x3000U;
    co_await vlSelf->__VdlySched.delay(0x3e8ULL, nullptr, 
                                       "tb/tb_tlb.sv", 
                                       207);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    __Vtask_tb_tlb__DOT__check__174__msg = std::string{"T12 final sweep vpn=3"};
    __Vtask_tb_tlb__DOT__check__174__cond = ((IData)(vlSelf->tb_tlb__DOT__tlb_hit) 
                                             == VL_LTES_III(32, 0U, vlSelf->tb_tlb__DOT__unnamedblk16__DOT__unnamedblk17__DOT__k));
    if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_tlb__DOT__check__174__cond))))) {
        vlSelf->tb_tlb__DOT__errors = ((IData)(1U) 
                                       + vlSelf->tb_tlb__DOT__errors);
        VL_WRITEF("FAIL: %@ (t=%0t)\n",-1,&(__Vtask_tb_tlb__DOT__check__174__msg),
                  64,VL_TIME_UNITED_Q(1000),-9);
    }
    vlSelf->tb_tlb__DOT__lookup_valid = 0U;
    vlSelf->tb_tlb__DOT__unnamedblk16__DOT__v = 4U;
    __Vfunc_tb_tlb__DOT__m_find__173__v = 4U;
    {
        __Vfunc_tb_tlb__DOT__m_find__173__unnamedblk1__DOT__i = 0U;
        while (VL_LTS_III(32, __Vfunc_tb_tlb__DOT__m_find__173__unnamedblk1__DOT__i, vlSelf->tb_tlb__DOT__m_vpn.size())) {
            if ((vlSelf->tb_tlb__DOT__m_vpn.at(__Vfunc_tb_tlb__DOT__m_find__173__unnamedblk1__DOT__i) 
                 == __Vfunc_tb_tlb__DOT__m_find__173__v)) {
                __Vfunc_tb_tlb__DOT__m_find__173__Vfuncout 
                    = __Vfunc_tb_tlb__DOT__m_find__173__unnamedblk1__DOT__i;
                goto __Vlabel8;
            }
            __Vfunc_tb_tlb__DOT__m_find__173__unnamedblk1__DOT__i 
                = ((IData)(1U) + __Vfunc_tb_tlb__DOT__m_find__173__unnamedblk1__DOT__i);
        }
        __Vfunc_tb_tlb__DOT__m_find__173__Vfuncout = 0xffffffffU;
        __Vlabel8: ;
    }
    vlSelf->tb_tlb__DOT__unnamedblk16__DOT__unnamedblk17__DOT__k 
        = __Vfunc_tb_tlb__DOT__m_find__173__Vfuncout;
    vlSelf->tb_tlb__DOT__lookup_valid = 1U;
    vlSelf->tb_tlb__DOT__vaddr = 0x4000U;
    co_await vlSelf->__VdlySched.delay(0x3e8ULL, nullptr, 
                                       "tb/tb_tlb.sv", 
                                       207);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    __Vtask_tb_tlb__DOT__check__174__msg = std::string{"T12 final sweep vpn=4"};
    __Vtask_tb_tlb__DOT__check__174__cond = ((IData)(vlSelf->tb_tlb__DOT__tlb_hit) 
                                             == VL_LTES_III(32, 0U, vlSelf->tb_tlb__DOT__unnamedblk16__DOT__unnamedblk17__DOT__k));
    if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_tlb__DOT__check__174__cond))))) {
        vlSelf->tb_tlb__DOT__errors = ((IData)(1U) 
                                       + vlSelf->tb_tlb__DOT__errors);
        VL_WRITEF("FAIL: %@ (t=%0t)\n",-1,&(__Vtask_tb_tlb__DOT__check__174__msg),
                  64,VL_TIME_UNITED_Q(1000),-9);
    }
    vlSelf->tb_tlb__DOT__lookup_valid = 0U;
    vlSelf->tb_tlb__DOT__unnamedblk16__DOT__v = 5U;
    __Vfunc_tb_tlb__DOT__m_find__173__v = 5U;
    {
        __Vfunc_tb_tlb__DOT__m_find__173__unnamedblk1__DOT__i = 0U;
        while (VL_LTS_III(32, __Vfunc_tb_tlb__DOT__m_find__173__unnamedblk1__DOT__i, vlSelf->tb_tlb__DOT__m_vpn.size())) {
            if ((vlSelf->tb_tlb__DOT__m_vpn.at(__Vfunc_tb_tlb__DOT__m_find__173__unnamedblk1__DOT__i) 
                 == __Vfunc_tb_tlb__DOT__m_find__173__v)) {
                __Vfunc_tb_tlb__DOT__m_find__173__Vfuncout 
                    = __Vfunc_tb_tlb__DOT__m_find__173__unnamedblk1__DOT__i;
                goto __Vlabel9;
            }
            __Vfunc_tb_tlb__DOT__m_find__173__unnamedblk1__DOT__i 
                = ((IData)(1U) + __Vfunc_tb_tlb__DOT__m_find__173__unnamedblk1__DOT__i);
        }
        __Vfunc_tb_tlb__DOT__m_find__173__Vfuncout = 0xffffffffU;
        __Vlabel9: ;
    }
    vlSelf->tb_tlb__DOT__unnamedblk16__DOT__unnamedblk17__DOT__k 
        = __Vfunc_tb_tlb__DOT__m_find__173__Vfuncout;
    vlSelf->tb_tlb__DOT__lookup_valid = 1U;
    vlSelf->tb_tlb__DOT__vaddr = 0x5000U;
    co_await vlSelf->__VdlySched.delay(0x3e8ULL, nullptr, 
                                       "tb/tb_tlb.sv", 
                                       207);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    __Vtask_tb_tlb__DOT__check__174__msg = std::string{"T12 final sweep vpn=5"};
    __Vtask_tb_tlb__DOT__check__174__cond = ((IData)(vlSelf->tb_tlb__DOT__tlb_hit) 
                                             == VL_LTES_III(32, 0U, vlSelf->tb_tlb__DOT__unnamedblk16__DOT__unnamedblk17__DOT__k));
    if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_tlb__DOT__check__174__cond))))) {
        vlSelf->tb_tlb__DOT__errors = ((IData)(1U) 
                                       + vlSelf->tb_tlb__DOT__errors);
        VL_WRITEF("FAIL: %@ (t=%0t)\n",-1,&(__Vtask_tb_tlb__DOT__check__174__msg),
                  64,VL_TIME_UNITED_Q(1000),-9);
    }
    vlSelf->tb_tlb__DOT__lookup_valid = 0U;
    vlSelf->tb_tlb__DOT__unnamedblk16__DOT__v = 6U;
    __Vfunc_tb_tlb__DOT__m_find__173__v = 6U;
    {
        __Vfunc_tb_tlb__DOT__m_find__173__unnamedblk1__DOT__i = 0U;
        while (VL_LTS_III(32, __Vfunc_tb_tlb__DOT__m_find__173__unnamedblk1__DOT__i, vlSelf->tb_tlb__DOT__m_vpn.size())) {
            if ((vlSelf->tb_tlb__DOT__m_vpn.at(__Vfunc_tb_tlb__DOT__m_find__173__unnamedblk1__DOT__i) 
                 == __Vfunc_tb_tlb__DOT__m_find__173__v)) {
                __Vfunc_tb_tlb__DOT__m_find__173__Vfuncout 
                    = __Vfunc_tb_tlb__DOT__m_find__173__unnamedblk1__DOT__i;
                goto __Vlabel10;
            }
            __Vfunc_tb_tlb__DOT__m_find__173__unnamedblk1__DOT__i 
                = ((IData)(1U) + __Vfunc_tb_tlb__DOT__m_find__173__unnamedblk1__DOT__i);
        }
        __Vfunc_tb_tlb__DOT__m_find__173__Vfuncout = 0xffffffffU;
        __Vlabel10: ;
    }
    vlSelf->tb_tlb__DOT__unnamedblk16__DOT__unnamedblk17__DOT__k 
        = __Vfunc_tb_tlb__DOT__m_find__173__Vfuncout;
    vlSelf->tb_tlb__DOT__lookup_valid = 1U;
    vlSelf->tb_tlb__DOT__vaddr = 0x6000U;
    co_await vlSelf->__VdlySched.delay(0x3e8ULL, nullptr, 
                                       "tb/tb_tlb.sv", 
                                       207);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    __Vtask_tb_tlb__DOT__check__174__msg = std::string{"T12 final sweep vpn=6"};
    __Vtask_tb_tlb__DOT__check__174__cond = ((IData)(vlSelf->tb_tlb__DOT__tlb_hit) 
                                             == VL_LTES_III(32, 0U, vlSelf->tb_tlb__DOT__unnamedblk16__DOT__unnamedblk17__DOT__k));
    if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_tlb__DOT__check__174__cond))))) {
        vlSelf->tb_tlb__DOT__errors = ((IData)(1U) 
                                       + vlSelf->tb_tlb__DOT__errors);
        VL_WRITEF("FAIL: %@ (t=%0t)\n",-1,&(__Vtask_tb_tlb__DOT__check__174__msg),
                  64,VL_TIME_UNITED_Q(1000),-9);
    }
    vlSelf->tb_tlb__DOT__lookup_valid = 0U;
    vlSelf->tb_tlb__DOT__unnamedblk16__DOT__v = 7U;
    __Vfunc_tb_tlb__DOT__m_find__173__v = 7U;
    {
        __Vfunc_tb_tlb__DOT__m_find__173__unnamedblk1__DOT__i = 0U;
        while (VL_LTS_III(32, __Vfunc_tb_tlb__DOT__m_find__173__unnamedblk1__DOT__i, vlSelf->tb_tlb__DOT__m_vpn.size())) {
            if ((vlSelf->tb_tlb__DOT__m_vpn.at(__Vfunc_tb_tlb__DOT__m_find__173__unnamedblk1__DOT__i) 
                 == __Vfunc_tb_tlb__DOT__m_find__173__v)) {
                __Vfunc_tb_tlb__DOT__m_find__173__Vfuncout 
                    = __Vfunc_tb_tlb__DOT__m_find__173__unnamedblk1__DOT__i;
                goto __Vlabel11;
            }
            __Vfunc_tb_tlb__DOT__m_find__173__unnamedblk1__DOT__i 
                = ((IData)(1U) + __Vfunc_tb_tlb__DOT__m_find__173__unnamedblk1__DOT__i);
        }
        __Vfunc_tb_tlb__DOT__m_find__173__Vfuncout = 0xffffffffU;
        __Vlabel11: ;
    }
    vlSelf->tb_tlb__DOT__unnamedblk16__DOT__unnamedblk17__DOT__k 
        = __Vfunc_tb_tlb__DOT__m_find__173__Vfuncout;
    vlSelf->tb_tlb__DOT__lookup_valid = 1U;
    vlSelf->tb_tlb__DOT__vaddr = 0x7000U;
    co_await vlSelf->__VdlySched.delay(0x3e8ULL, nullptr, 
                                       "tb/tb_tlb.sv", 
                                       207);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    __Vtask_tb_tlb__DOT__check__174__msg = std::string{"T12 final sweep vpn=7"};
    __Vtask_tb_tlb__DOT__check__174__cond = ((IData)(vlSelf->tb_tlb__DOT__tlb_hit) 
                                             == VL_LTES_III(32, 0U, vlSelf->tb_tlb__DOT__unnamedblk16__DOT__unnamedblk17__DOT__k));
    if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_tlb__DOT__check__174__cond))))) {
        vlSelf->tb_tlb__DOT__errors = ((IData)(1U) 
                                       + vlSelf->tb_tlb__DOT__errors);
        VL_WRITEF("FAIL: %@ (t=%0t)\n",-1,&(__Vtask_tb_tlb__DOT__check__174__msg),
                  64,VL_TIME_UNITED_Q(1000),-9);
    }
    vlSelf->tb_tlb__DOT__lookup_valid = 0U;
    vlSelf->tb_tlb__DOT__unnamedblk16__DOT__v = 8U;
    __Vfunc_tb_tlb__DOT__m_find__173__v = 8U;
    {
        __Vfunc_tb_tlb__DOT__m_find__173__unnamedblk1__DOT__i = 0U;
        while (VL_LTS_III(32, __Vfunc_tb_tlb__DOT__m_find__173__unnamedblk1__DOT__i, vlSelf->tb_tlb__DOT__m_vpn.size())) {
            if ((vlSelf->tb_tlb__DOT__m_vpn.at(__Vfunc_tb_tlb__DOT__m_find__173__unnamedblk1__DOT__i) 
                 == __Vfunc_tb_tlb__DOT__m_find__173__v)) {
                __Vfunc_tb_tlb__DOT__m_find__173__Vfuncout 
                    = __Vfunc_tb_tlb__DOT__m_find__173__unnamedblk1__DOT__i;
                goto __Vlabel12;
            }
            __Vfunc_tb_tlb__DOT__m_find__173__unnamedblk1__DOT__i 
                = ((IData)(1U) + __Vfunc_tb_tlb__DOT__m_find__173__unnamedblk1__DOT__i);
        }
        __Vfunc_tb_tlb__DOT__m_find__173__Vfuncout = 0xffffffffU;
        __Vlabel12: ;
    }
    vlSelf->tb_tlb__DOT__unnamedblk16__DOT__unnamedblk17__DOT__k 
        = __Vfunc_tb_tlb__DOT__m_find__173__Vfuncout;
    vlSelf->tb_tlb__DOT__lookup_valid = 1U;
    vlSelf->tb_tlb__DOT__vaddr = 0x8000U;
    co_await vlSelf->__VdlySched.delay(0x3e8ULL, nullptr, 
                                       "tb/tb_tlb.sv", 
                                       207);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    __Vtask_tb_tlb__DOT__check__174__msg = std::string{"T12 final sweep vpn=8"};
    __Vtask_tb_tlb__DOT__check__174__cond = ((IData)(vlSelf->tb_tlb__DOT__tlb_hit) 
                                             == VL_LTES_III(32, 0U, vlSelf->tb_tlb__DOT__unnamedblk16__DOT__unnamedblk17__DOT__k));
    if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_tlb__DOT__check__174__cond))))) {
        vlSelf->tb_tlb__DOT__errors = ((IData)(1U) 
                                       + vlSelf->tb_tlb__DOT__errors);
        VL_WRITEF("FAIL: %@ (t=%0t)\n",-1,&(__Vtask_tb_tlb__DOT__check__174__msg),
                  64,VL_TIME_UNITED_Q(1000),-9);
    }
    vlSelf->tb_tlb__DOT__lookup_valid = 0U;
    vlSelf->tb_tlb__DOT__unnamedblk16__DOT__v = 9U;
    __Vfunc_tb_tlb__DOT__m_find__173__v = 9U;
    {
        __Vfunc_tb_tlb__DOT__m_find__173__unnamedblk1__DOT__i = 0U;
        while (VL_LTS_III(32, __Vfunc_tb_tlb__DOT__m_find__173__unnamedblk1__DOT__i, vlSelf->tb_tlb__DOT__m_vpn.size())) {
            if ((vlSelf->tb_tlb__DOT__m_vpn.at(__Vfunc_tb_tlb__DOT__m_find__173__unnamedblk1__DOT__i) 
                 == __Vfunc_tb_tlb__DOT__m_find__173__v)) {
                __Vfunc_tb_tlb__DOT__m_find__173__Vfuncout 
                    = __Vfunc_tb_tlb__DOT__m_find__173__unnamedblk1__DOT__i;
                goto __Vlabel13;
            }
            __Vfunc_tb_tlb__DOT__m_find__173__unnamedblk1__DOT__i 
                = ((IData)(1U) + __Vfunc_tb_tlb__DOT__m_find__173__unnamedblk1__DOT__i);
        }
        __Vfunc_tb_tlb__DOT__m_find__173__Vfuncout = 0xffffffffU;
        __Vlabel13: ;
    }
    vlSelf->tb_tlb__DOT__unnamedblk16__DOT__unnamedblk17__DOT__k 
        = __Vfunc_tb_tlb__DOT__m_find__173__Vfuncout;
    vlSelf->tb_tlb__DOT__lookup_valid = 1U;
    vlSelf->tb_tlb__DOT__vaddr = 0x9000U;
    co_await vlSelf->__VdlySched.delay(0x3e8ULL, nullptr, 
                                       "tb/tb_tlb.sv", 
                                       207);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    __Vtask_tb_tlb__DOT__check__174__msg = std::string{"T12 final sweep vpn=9"};
    __Vtask_tb_tlb__DOT__check__174__cond = ((IData)(vlSelf->tb_tlb__DOT__tlb_hit) 
                                             == VL_LTES_III(32, 0U, vlSelf->tb_tlb__DOT__unnamedblk16__DOT__unnamedblk17__DOT__k));
    if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_tlb__DOT__check__174__cond))))) {
        vlSelf->tb_tlb__DOT__errors = ((IData)(1U) 
                                       + vlSelf->tb_tlb__DOT__errors);
        VL_WRITEF("FAIL: %@ (t=%0t)\n",-1,&(__Vtask_tb_tlb__DOT__check__174__msg),
                  64,VL_TIME_UNITED_Q(1000),-9);
    }
    vlSelf->tb_tlb__DOT__lookup_valid = 0U;
    vlSelf->tb_tlb__DOT__unnamedblk16__DOT__v = 0xaU;
    __Vfunc_tb_tlb__DOT__m_find__173__v = 0xaU;
    {
        __Vfunc_tb_tlb__DOT__m_find__173__unnamedblk1__DOT__i = 0U;
        while (VL_LTS_III(32, __Vfunc_tb_tlb__DOT__m_find__173__unnamedblk1__DOT__i, vlSelf->tb_tlb__DOT__m_vpn.size())) {
            if ((vlSelf->tb_tlb__DOT__m_vpn.at(__Vfunc_tb_tlb__DOT__m_find__173__unnamedblk1__DOT__i) 
                 == __Vfunc_tb_tlb__DOT__m_find__173__v)) {
                __Vfunc_tb_tlb__DOT__m_find__173__Vfuncout 
                    = __Vfunc_tb_tlb__DOT__m_find__173__unnamedblk1__DOT__i;
                goto __Vlabel14;
            }
            __Vfunc_tb_tlb__DOT__m_find__173__unnamedblk1__DOT__i 
                = ((IData)(1U) + __Vfunc_tb_tlb__DOT__m_find__173__unnamedblk1__DOT__i);
        }
        __Vfunc_tb_tlb__DOT__m_find__173__Vfuncout = 0xffffffffU;
        __Vlabel14: ;
    }
    vlSelf->tb_tlb__DOT__unnamedblk16__DOT__unnamedblk17__DOT__k 
        = __Vfunc_tb_tlb__DOT__m_find__173__Vfuncout;
    vlSelf->tb_tlb__DOT__lookup_valid = 1U;
    vlSelf->tb_tlb__DOT__vaddr = 0xa000U;
    co_await vlSelf->__VdlySched.delay(0x3e8ULL, nullptr, 
                                       "tb/tb_tlb.sv", 
                                       207);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    __Vtask_tb_tlb__DOT__check__174__msg = std::string{"T12 final sweep vpn=10"};
    __Vtask_tb_tlb__DOT__check__174__cond = ((IData)(vlSelf->tb_tlb__DOT__tlb_hit) 
                                             == VL_LTES_III(32, 0U, vlSelf->tb_tlb__DOT__unnamedblk16__DOT__unnamedblk17__DOT__k));
    if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_tlb__DOT__check__174__cond))))) {
        vlSelf->tb_tlb__DOT__errors = ((IData)(1U) 
                                       + vlSelf->tb_tlb__DOT__errors);
        VL_WRITEF("FAIL: %@ (t=%0t)\n",-1,&(__Vtask_tb_tlb__DOT__check__174__msg),
                  64,VL_TIME_UNITED_Q(1000),-9);
    }
    vlSelf->tb_tlb__DOT__lookup_valid = 0U;
    vlSelf->tb_tlb__DOT__unnamedblk16__DOT__v = 0xbU;
    __Vfunc_tb_tlb__DOT__m_find__173__v = 0xbU;
    {
        __Vfunc_tb_tlb__DOT__m_find__173__unnamedblk1__DOT__i = 0U;
        while (VL_LTS_III(32, __Vfunc_tb_tlb__DOT__m_find__173__unnamedblk1__DOT__i, vlSelf->tb_tlb__DOT__m_vpn.size())) {
            if ((vlSelf->tb_tlb__DOT__m_vpn.at(__Vfunc_tb_tlb__DOT__m_find__173__unnamedblk1__DOT__i) 
                 == __Vfunc_tb_tlb__DOT__m_find__173__v)) {
                __Vfunc_tb_tlb__DOT__m_find__173__Vfuncout 
                    = __Vfunc_tb_tlb__DOT__m_find__173__unnamedblk1__DOT__i;
                goto __Vlabel15;
            }
            __Vfunc_tb_tlb__DOT__m_find__173__unnamedblk1__DOT__i 
                = ((IData)(1U) + __Vfunc_tb_tlb__DOT__m_find__173__unnamedblk1__DOT__i);
        }
        __Vfunc_tb_tlb__DOT__m_find__173__Vfuncout = 0xffffffffU;
        __Vlabel15: ;
    }
    vlSelf->tb_tlb__DOT__unnamedblk16__DOT__unnamedblk17__DOT__k 
        = __Vfunc_tb_tlb__DOT__m_find__173__Vfuncout;
    vlSelf->tb_tlb__DOT__lookup_valid = 1U;
    vlSelf->tb_tlb__DOT__vaddr = 0xb000U;
    co_await vlSelf->__VdlySched.delay(0x3e8ULL, nullptr, 
                                       "tb/tb_tlb.sv", 
                                       207);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    __Vtask_tb_tlb__DOT__check__174__msg = std::string{"T12 final sweep vpn=11"};
    __Vtask_tb_tlb__DOT__check__174__cond = ((IData)(vlSelf->tb_tlb__DOT__tlb_hit) 
                                             == VL_LTES_III(32, 0U, vlSelf->tb_tlb__DOT__unnamedblk16__DOT__unnamedblk17__DOT__k));
    if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_tlb__DOT__check__174__cond))))) {
        vlSelf->tb_tlb__DOT__errors = ((IData)(1U) 
                                       + vlSelf->tb_tlb__DOT__errors);
        VL_WRITEF("FAIL: %@ (t=%0t)\n",-1,&(__Vtask_tb_tlb__DOT__check__174__msg),
                  64,VL_TIME_UNITED_Q(1000),-9);
    }
    vlSelf->tb_tlb__DOT__lookup_valid = 0U;
    vlSelf->tb_tlb__DOT__unnamedblk16__DOT__v = 0xcU;
    __Vfunc_tb_tlb__DOT__m_find__173__v = 0xcU;
    {
        __Vfunc_tb_tlb__DOT__m_find__173__unnamedblk1__DOT__i = 0U;
        while (VL_LTS_III(32, __Vfunc_tb_tlb__DOT__m_find__173__unnamedblk1__DOT__i, vlSelf->tb_tlb__DOT__m_vpn.size())) {
            if ((vlSelf->tb_tlb__DOT__m_vpn.at(__Vfunc_tb_tlb__DOT__m_find__173__unnamedblk1__DOT__i) 
                 == __Vfunc_tb_tlb__DOT__m_find__173__v)) {
                __Vfunc_tb_tlb__DOT__m_find__173__Vfuncout 
                    = __Vfunc_tb_tlb__DOT__m_find__173__unnamedblk1__DOT__i;
                goto __Vlabel16;
            }
            __Vfunc_tb_tlb__DOT__m_find__173__unnamedblk1__DOT__i 
                = ((IData)(1U) + __Vfunc_tb_tlb__DOT__m_find__173__unnamedblk1__DOT__i);
        }
        __Vfunc_tb_tlb__DOT__m_find__173__Vfuncout = 0xffffffffU;
        __Vlabel16: ;
    }
    vlSelf->tb_tlb__DOT__unnamedblk16__DOT__unnamedblk17__DOT__k 
        = __Vfunc_tb_tlb__DOT__m_find__173__Vfuncout;
    vlSelf->tb_tlb__DOT__lookup_valid = 1U;
    vlSelf->tb_tlb__DOT__vaddr = 0xc000U;
    co_await vlSelf->__VdlySched.delay(0x3e8ULL, nullptr, 
                                       "tb/tb_tlb.sv", 
                                       207);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    __Vtask_tb_tlb__DOT__check__174__msg = std::string{"T12 final sweep vpn=12"};
    __Vtask_tb_tlb__DOT__check__174__cond = ((IData)(vlSelf->tb_tlb__DOT__tlb_hit) 
                                             == VL_LTES_III(32, 0U, vlSelf->tb_tlb__DOT__unnamedblk16__DOT__unnamedblk17__DOT__k));
    if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_tlb__DOT__check__174__cond))))) {
        vlSelf->tb_tlb__DOT__errors = ((IData)(1U) 
                                       + vlSelf->tb_tlb__DOT__errors);
        VL_WRITEF("FAIL: %@ (t=%0t)\n",-1,&(__Vtask_tb_tlb__DOT__check__174__msg),
                  64,VL_TIME_UNITED_Q(1000),-9);
    }
    vlSelf->tb_tlb__DOT__lookup_valid = 0U;
    vlSelf->tb_tlb__DOT__unnamedblk16__DOT__v = 0xdU;
    __Vfunc_tb_tlb__DOT__m_find__173__v = 0xdU;
    {
        __Vfunc_tb_tlb__DOT__m_find__173__unnamedblk1__DOT__i = 0U;
        while (VL_LTS_III(32, __Vfunc_tb_tlb__DOT__m_find__173__unnamedblk1__DOT__i, vlSelf->tb_tlb__DOT__m_vpn.size())) {
            if ((vlSelf->tb_tlb__DOT__m_vpn.at(__Vfunc_tb_tlb__DOT__m_find__173__unnamedblk1__DOT__i) 
                 == __Vfunc_tb_tlb__DOT__m_find__173__v)) {
                __Vfunc_tb_tlb__DOT__m_find__173__Vfuncout 
                    = __Vfunc_tb_tlb__DOT__m_find__173__unnamedblk1__DOT__i;
                goto __Vlabel17;
            }
            __Vfunc_tb_tlb__DOT__m_find__173__unnamedblk1__DOT__i 
                = ((IData)(1U) + __Vfunc_tb_tlb__DOT__m_find__173__unnamedblk1__DOT__i);
        }
        __Vfunc_tb_tlb__DOT__m_find__173__Vfuncout = 0xffffffffU;
        __Vlabel17: ;
    }
    vlSelf->tb_tlb__DOT__unnamedblk16__DOT__unnamedblk17__DOT__k 
        = __Vfunc_tb_tlb__DOT__m_find__173__Vfuncout;
    vlSelf->tb_tlb__DOT__lookup_valid = 1U;
    vlSelf->tb_tlb__DOT__vaddr = 0xd000U;
    co_await vlSelf->__VdlySched.delay(0x3e8ULL, nullptr, 
                                       "tb/tb_tlb.sv", 
                                       207);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    __Vtask_tb_tlb__DOT__check__174__msg = std::string{"T12 final sweep vpn=13"};
    __Vtask_tb_tlb__DOT__check__174__cond = ((IData)(vlSelf->tb_tlb__DOT__tlb_hit) 
                                             == VL_LTES_III(32, 0U, vlSelf->tb_tlb__DOT__unnamedblk16__DOT__unnamedblk17__DOT__k));
    if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_tlb__DOT__check__174__cond))))) {
        vlSelf->tb_tlb__DOT__errors = ((IData)(1U) 
                                       + vlSelf->tb_tlb__DOT__errors);
        VL_WRITEF("FAIL: %@ (t=%0t)\n",-1,&(__Vtask_tb_tlb__DOT__check__174__msg),
                  64,VL_TIME_UNITED_Q(1000),-9);
    }
    vlSelf->tb_tlb__DOT__lookup_valid = 0U;
    vlSelf->tb_tlb__DOT__unnamedblk16__DOT__v = 0xeU;
    if (VL_LIKELY((0U == vlSelf->tb_tlb__DOT__errors))) {
        VL_WRITEF("PASS: tb_tlb - all TLB tests passed\n");
    } else {
        VL_WRITEF("[%0t] %%Fatal: tb_tlb.sv:213: Assertion failed in %Ntb_tlb: FAIL: tb_tlb - %0d error(s)\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  32,vlSelf->tb_tlb__DOT__errors);
        VL_STOP_MT("tb/tb_tlb.sv", 213, "");
    }
    VL_FINISH_MT("tb/tb_tlb.sv", 214, "");
    vlSelf->__Vm_traceActivity[2U] = 1U;
}

VL_INLINE_OPT VlCoroutine Vtb_tlb___024root___eval_initial__TOP__Vtiming__1(Vtb_tlb___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_tlb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_tlb___024root___eval_initial__TOP__Vtiming__1\n"); );
    // Body
    co_await vlSelf->__VdlySched.delay(0x77359400ULL, 
                                       nullptr, "tb/tb_tlb.sv", 
                                       217);
    VL_WRITEF("[%0t] %%Fatal: tb_tlb.sv:217: Assertion failed in %Ntb_tlb: FAIL: tb_tlb timeout\n",
              64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
    VL_STOP_MT("tb/tb_tlb.sv", 217, "");
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_tlb___024root___dump_triggers__act(Vtb_tlb___024root* vlSelf);
#endif  // VL_DEBUG

void Vtb_tlb___024root___eval_triggers__act(Vtb_tlb___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_tlb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_tlb___024root___eval_triggers__act\n"); );
    // Body
    vlSelf->__VactTriggered.set(0U, (((IData)(vlSelf->tb_tlb__DOT__clk) 
                                      & (~ (IData)(vlSelf->__Vtrigprevexpr___TOP__tb_tlb__DOT__clk__0))) 
                                     | ((~ (IData)(vlSelf->tb_tlb__DOT__rst_n)) 
                                        & (IData)(vlSelf->__Vtrigprevexpr___TOP__tb_tlb__DOT__rst_n__0))));
    vlSelf->__VactTriggered.set(1U, vlSelf->__VdlySched.awaitingCurrentTime());
    vlSelf->__VactTriggered.set(2U, ((~ (IData)(vlSelf->tb_tlb__DOT__clk)) 
                                     & (IData)(vlSelf->__Vtrigprevexpr___TOP__tb_tlb__DOT__clk__0)));
    vlSelf->__Vtrigprevexpr___TOP__tb_tlb__DOT__clk__0 
        = vlSelf->tb_tlb__DOT__clk;
    vlSelf->__Vtrigprevexpr___TOP__tb_tlb__DOT__rst_n__0 
        = vlSelf->tb_tlb__DOT__rst_n;
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vtb_tlb___024root___dump_triggers__act(vlSelf);
    }
#endif
}
