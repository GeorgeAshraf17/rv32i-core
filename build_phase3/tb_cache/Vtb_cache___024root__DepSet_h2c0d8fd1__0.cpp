// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_cache.h for the primary calling header

#include "Vtb_cache__pch.h"
#include "Vtb_cache__Syms.h"
#include "Vtb_cache___024root.h"

VL_INLINE_OPT VlCoroutine Vtb_cache___024root___eval_initial__TOP__Vtiming__0(Vtb_cache___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_cache__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_cache___024root___eval_initial__TOP__Vtiming__0\n"); );
    // Init
    CData/*0:0*/ __Vtask_tb_cache__DOT__access__0__wr;
    __Vtask_tb_cache__DOT__access__0__wr = 0;
    IData/*31:0*/ __Vtask_tb_cache__DOT__access__0__a;
    __Vtask_tb_cache__DOT__access__0__a = 0;
    IData/*31:0*/ __Vtask_tb_cache__DOT__access__0__wd;
    __Vtask_tb_cache__DOT__access__0__wd = 0;
    CData/*1:0*/ __Vtask_tb_cache__DOT__access__0__sz;
    __Vtask_tb_cache__DOT__access__0__sz = 0;
    CData/*0:0*/ __Vtask_tb_cache__DOT__access__0__uns;
    __Vtask_tb_cache__DOT__access__0__uns = 0;
    IData/*31:0*/ __Vtask_tb_cache__DOT__access__0__rd;
    __Vtask_tb_cache__DOT__access__0__rd = 0;
    IData/*31:0*/ __Vtask_tb_cache__DOT__access__0__timeout;
    __Vtask_tb_cache__DOT__access__0__timeout = 0;
    CData/*0:0*/ __Vtask_tb_cache__DOT__access__1__wr;
    __Vtask_tb_cache__DOT__access__1__wr = 0;
    IData/*31:0*/ __Vtask_tb_cache__DOT__access__1__a;
    __Vtask_tb_cache__DOT__access__1__a = 0;
    IData/*31:0*/ __Vtask_tb_cache__DOT__access__1__wd;
    __Vtask_tb_cache__DOT__access__1__wd = 0;
    CData/*1:0*/ __Vtask_tb_cache__DOT__access__1__sz;
    __Vtask_tb_cache__DOT__access__1__sz = 0;
    CData/*0:0*/ __Vtask_tb_cache__DOT__access__1__uns;
    __Vtask_tb_cache__DOT__access__1__uns = 0;
    IData/*31:0*/ __Vtask_tb_cache__DOT__access__1__rd;
    __Vtask_tb_cache__DOT__access__1__rd = 0;
    IData/*31:0*/ __Vtask_tb_cache__DOT__access__1__timeout;
    __Vtask_tb_cache__DOT__access__1__timeout = 0;
    CData/*0:0*/ __Vtask_tb_cache__DOT__access__2__wr;
    __Vtask_tb_cache__DOT__access__2__wr = 0;
    IData/*31:0*/ __Vtask_tb_cache__DOT__access__2__a;
    __Vtask_tb_cache__DOT__access__2__a = 0;
    IData/*31:0*/ __Vtask_tb_cache__DOT__access__2__wd;
    __Vtask_tb_cache__DOT__access__2__wd = 0;
    CData/*1:0*/ __Vtask_tb_cache__DOT__access__2__sz;
    __Vtask_tb_cache__DOT__access__2__sz = 0;
    CData/*0:0*/ __Vtask_tb_cache__DOT__access__2__uns;
    __Vtask_tb_cache__DOT__access__2__uns = 0;
    IData/*31:0*/ __Vtask_tb_cache__DOT__access__2__rd;
    __Vtask_tb_cache__DOT__access__2__rd = 0;
    IData/*31:0*/ __Vtask_tb_cache__DOT__access__2__timeout;
    __Vtask_tb_cache__DOT__access__2__timeout = 0;
    CData/*0:0*/ __Vtask_tb_cache__DOT__access__3__wr;
    __Vtask_tb_cache__DOT__access__3__wr = 0;
    IData/*31:0*/ __Vtask_tb_cache__DOT__access__3__a;
    __Vtask_tb_cache__DOT__access__3__a = 0;
    IData/*31:0*/ __Vtask_tb_cache__DOT__access__3__wd;
    __Vtask_tb_cache__DOT__access__3__wd = 0;
    CData/*1:0*/ __Vtask_tb_cache__DOT__access__3__sz;
    __Vtask_tb_cache__DOT__access__3__sz = 0;
    CData/*0:0*/ __Vtask_tb_cache__DOT__access__3__uns;
    __Vtask_tb_cache__DOT__access__3__uns = 0;
    IData/*31:0*/ __Vtask_tb_cache__DOT__access__3__rd;
    __Vtask_tb_cache__DOT__access__3__rd = 0;
    IData/*31:0*/ __Vtask_tb_cache__DOT__access__3__timeout;
    __Vtask_tb_cache__DOT__access__3__timeout = 0;
    CData/*0:0*/ __Vtask_tb_cache__DOT__access__4__wr;
    __Vtask_tb_cache__DOT__access__4__wr = 0;
    IData/*31:0*/ __Vtask_tb_cache__DOT__access__4__a;
    __Vtask_tb_cache__DOT__access__4__a = 0;
    IData/*31:0*/ __Vtask_tb_cache__DOT__access__4__wd;
    __Vtask_tb_cache__DOT__access__4__wd = 0;
    CData/*1:0*/ __Vtask_tb_cache__DOT__access__4__sz;
    __Vtask_tb_cache__DOT__access__4__sz = 0;
    CData/*0:0*/ __Vtask_tb_cache__DOT__access__4__uns;
    __Vtask_tb_cache__DOT__access__4__uns = 0;
    IData/*31:0*/ __Vtask_tb_cache__DOT__access__4__rd;
    __Vtask_tb_cache__DOT__access__4__rd = 0;
    IData/*31:0*/ __Vtask_tb_cache__DOT__access__4__timeout;
    __Vtask_tb_cache__DOT__access__4__timeout = 0;
    CData/*0:0*/ __Vtask_tb_cache__DOT__access__5__wr;
    __Vtask_tb_cache__DOT__access__5__wr = 0;
    IData/*31:0*/ __Vtask_tb_cache__DOT__access__5__a;
    __Vtask_tb_cache__DOT__access__5__a = 0;
    IData/*31:0*/ __Vtask_tb_cache__DOT__access__5__wd;
    __Vtask_tb_cache__DOT__access__5__wd = 0;
    CData/*1:0*/ __Vtask_tb_cache__DOT__access__5__sz;
    __Vtask_tb_cache__DOT__access__5__sz = 0;
    CData/*0:0*/ __Vtask_tb_cache__DOT__access__5__uns;
    __Vtask_tb_cache__DOT__access__5__uns = 0;
    IData/*31:0*/ __Vtask_tb_cache__DOT__access__5__rd;
    __Vtask_tb_cache__DOT__access__5__rd = 0;
    IData/*31:0*/ __Vtask_tb_cache__DOT__access__5__timeout;
    __Vtask_tb_cache__DOT__access__5__timeout = 0;
    CData/*0:0*/ __Vtask_tb_cache__DOT__access__6__wr;
    __Vtask_tb_cache__DOT__access__6__wr = 0;
    IData/*31:0*/ __Vtask_tb_cache__DOT__access__6__a;
    __Vtask_tb_cache__DOT__access__6__a = 0;
    IData/*31:0*/ __Vtask_tb_cache__DOT__access__6__wd;
    __Vtask_tb_cache__DOT__access__6__wd = 0;
    CData/*1:0*/ __Vtask_tb_cache__DOT__access__6__sz;
    __Vtask_tb_cache__DOT__access__6__sz = 0;
    CData/*0:0*/ __Vtask_tb_cache__DOT__access__6__uns;
    __Vtask_tb_cache__DOT__access__6__uns = 0;
    IData/*31:0*/ __Vtask_tb_cache__DOT__access__6__rd;
    __Vtask_tb_cache__DOT__access__6__rd = 0;
    IData/*31:0*/ __Vtask_tb_cache__DOT__access__6__timeout;
    __Vtask_tb_cache__DOT__access__6__timeout = 0;
    CData/*0:0*/ __Vtask_tb_cache__DOT__access__7__wr;
    __Vtask_tb_cache__DOT__access__7__wr = 0;
    IData/*31:0*/ __Vtask_tb_cache__DOT__access__7__a;
    __Vtask_tb_cache__DOT__access__7__a = 0;
    IData/*31:0*/ __Vtask_tb_cache__DOT__access__7__wd;
    __Vtask_tb_cache__DOT__access__7__wd = 0;
    CData/*1:0*/ __Vtask_tb_cache__DOT__access__7__sz;
    __Vtask_tb_cache__DOT__access__7__sz = 0;
    CData/*0:0*/ __Vtask_tb_cache__DOT__access__7__uns;
    __Vtask_tb_cache__DOT__access__7__uns = 0;
    IData/*31:0*/ __Vtask_tb_cache__DOT__access__7__rd;
    __Vtask_tb_cache__DOT__access__7__rd = 0;
    IData/*31:0*/ __Vtask_tb_cache__DOT__access__7__timeout;
    __Vtask_tb_cache__DOT__access__7__timeout = 0;
    CData/*0:0*/ __Vtask_tb_cache__DOT__access__8__wr;
    __Vtask_tb_cache__DOT__access__8__wr = 0;
    IData/*31:0*/ __Vtask_tb_cache__DOT__access__8__a;
    __Vtask_tb_cache__DOT__access__8__a = 0;
    IData/*31:0*/ __Vtask_tb_cache__DOT__access__8__wd;
    __Vtask_tb_cache__DOT__access__8__wd = 0;
    CData/*1:0*/ __Vtask_tb_cache__DOT__access__8__sz;
    __Vtask_tb_cache__DOT__access__8__sz = 0;
    CData/*0:0*/ __Vtask_tb_cache__DOT__access__8__uns;
    __Vtask_tb_cache__DOT__access__8__uns = 0;
    IData/*31:0*/ __Vtask_tb_cache__DOT__access__8__rd;
    __Vtask_tb_cache__DOT__access__8__rd = 0;
    IData/*31:0*/ __Vtask_tb_cache__DOT__access__8__timeout;
    __Vtask_tb_cache__DOT__access__8__timeout = 0;
    CData/*0:0*/ __Vtask_tb_cache__DOT__access__9__wr;
    __Vtask_tb_cache__DOT__access__9__wr = 0;
    IData/*31:0*/ __Vtask_tb_cache__DOT__access__9__a;
    __Vtask_tb_cache__DOT__access__9__a = 0;
    IData/*31:0*/ __Vtask_tb_cache__DOT__access__9__wd;
    __Vtask_tb_cache__DOT__access__9__wd = 0;
    CData/*1:0*/ __Vtask_tb_cache__DOT__access__9__sz;
    __Vtask_tb_cache__DOT__access__9__sz = 0;
    CData/*0:0*/ __Vtask_tb_cache__DOT__access__9__uns;
    __Vtask_tb_cache__DOT__access__9__uns = 0;
    IData/*31:0*/ __Vtask_tb_cache__DOT__access__9__rd;
    __Vtask_tb_cache__DOT__access__9__rd = 0;
    IData/*31:0*/ __Vtask_tb_cache__DOT__access__9__timeout;
    __Vtask_tb_cache__DOT__access__9__timeout = 0;
    CData/*0:0*/ __Vtask_tb_cache__DOT__access__10__wr;
    __Vtask_tb_cache__DOT__access__10__wr = 0;
    IData/*31:0*/ __Vtask_tb_cache__DOT__access__10__a;
    __Vtask_tb_cache__DOT__access__10__a = 0;
    IData/*31:0*/ __Vtask_tb_cache__DOT__access__10__wd;
    __Vtask_tb_cache__DOT__access__10__wd = 0;
    CData/*1:0*/ __Vtask_tb_cache__DOT__access__10__sz;
    __Vtask_tb_cache__DOT__access__10__sz = 0;
    CData/*0:0*/ __Vtask_tb_cache__DOT__access__10__uns;
    __Vtask_tb_cache__DOT__access__10__uns = 0;
    IData/*31:0*/ __Vtask_tb_cache__DOT__access__10__rd;
    __Vtask_tb_cache__DOT__access__10__rd = 0;
    IData/*31:0*/ __Vtask_tb_cache__DOT__access__10__timeout;
    __Vtask_tb_cache__DOT__access__10__timeout = 0;
    CData/*0:0*/ __Vtask_tb_cache__DOT__access__11__wr;
    __Vtask_tb_cache__DOT__access__11__wr = 0;
    IData/*31:0*/ __Vtask_tb_cache__DOT__access__11__a;
    __Vtask_tb_cache__DOT__access__11__a = 0;
    IData/*31:0*/ __Vtask_tb_cache__DOT__access__11__wd;
    __Vtask_tb_cache__DOT__access__11__wd = 0;
    CData/*1:0*/ __Vtask_tb_cache__DOT__access__11__sz;
    __Vtask_tb_cache__DOT__access__11__sz = 0;
    CData/*0:0*/ __Vtask_tb_cache__DOT__access__11__uns;
    __Vtask_tb_cache__DOT__access__11__uns = 0;
    IData/*31:0*/ __Vtask_tb_cache__DOT__access__11__rd;
    __Vtask_tb_cache__DOT__access__11__rd = 0;
    IData/*31:0*/ __Vtask_tb_cache__DOT__access__11__timeout;
    __Vtask_tb_cache__DOT__access__11__timeout = 0;
    CData/*0:0*/ __Vtask_tb_cache__DOT__access__12__wr;
    __Vtask_tb_cache__DOT__access__12__wr = 0;
    IData/*31:0*/ __Vtask_tb_cache__DOT__access__12__a;
    __Vtask_tb_cache__DOT__access__12__a = 0;
    IData/*31:0*/ __Vtask_tb_cache__DOT__access__12__wd;
    __Vtask_tb_cache__DOT__access__12__wd = 0;
    CData/*1:0*/ __Vtask_tb_cache__DOT__access__12__sz;
    __Vtask_tb_cache__DOT__access__12__sz = 0;
    CData/*0:0*/ __Vtask_tb_cache__DOT__access__12__uns;
    __Vtask_tb_cache__DOT__access__12__uns = 0;
    IData/*31:0*/ __Vtask_tb_cache__DOT__access__12__rd;
    __Vtask_tb_cache__DOT__access__12__rd = 0;
    IData/*31:0*/ __Vtask_tb_cache__DOT__access__12__timeout;
    __Vtask_tb_cache__DOT__access__12__timeout = 0;
    // Body
    co_await vlSelf->__VtrigSched_hab840ecf__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_cache.clk)", 
                                                       "tb/tb_cache.sv", 
                                                       71);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_hab840ecf__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_cache.clk)", 
                                                       "tb/tb_cache.sv", 
                                                       71);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_hab840ecf__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_cache.clk)", 
                                                       "tb/tb_cache.sv", 
                                                       71);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_cache__DOT__rst_n = 1U;
    __Vtask_tb_cache__DOT__access__0__uns = 1U;
    __Vtask_tb_cache__DOT__access__0__sz = 2U;
    __Vtask_tb_cache__DOT__access__0__wd = 0U;
    __Vtask_tb_cache__DOT__access__0__a = 0x10U;
    __Vtask_tb_cache__DOT__access__0__wr = 0U;
    co_await vlSelf->__VtrigSched_hab840ecf__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_cache.clk)", 
                                                       "tb/tb_cache.sv", 
                                                       52);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_cache__DOT__req_valid = 1U;
    vlSelf->tb_cache__DOT__req_we = __Vtask_tb_cache__DOT__access__0__wr;
    vlSelf->tb_cache__DOT__req_addr = __Vtask_tb_cache__DOT__access__0__a;
    vlSelf->tb_cache__DOT__req_wdata = __Vtask_tb_cache__DOT__access__0__wd;
    vlSelf->tb_cache__DOT__req_size = __Vtask_tb_cache__DOT__access__0__sz;
    vlSelf->tb_cache__DOT__req_unsigned = __Vtask_tb_cache__DOT__access__0__uns;
    __Vtask_tb_cache__DOT__access__0__timeout = 0U;
    while (((3U != (IData)(vlSelf->tb_cache__DOT__dut__DOT__state)) 
            & VL_GTS_III(32, 0x64U, __Vtask_tb_cache__DOT__access__0__timeout))) {
        co_await vlSelf->__VtrigSched_hab840ecf__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(negedge tb_cache.clk)", 
                                                           "tb/tb_cache.sv", 
                                                           57);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        __Vtask_tb_cache__DOT__access__0__timeout = 
            ((IData)(1U) + __Vtask_tb_cache__DOT__access__0__timeout);
    }
    if (VL_UNLIKELY((3U != (IData)(vlSelf->tb_cache__DOT__dut__DOT__state)))) {
        VL_WRITEF("[%0t] %%Fatal: tb_cache.sv:60: Assertion failed in %Ntb_cache.access: cache request timeout at %08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  32,__Vtask_tb_cache__DOT__access__0__a);
        VL_STOP_MT("tb/tb_cache.sv", 60, "");
    }
    __Vtask_tb_cache__DOT__access__0__rd = vlSelf->tb_cache__DOT__dut__DOT__response_q;
    co_await vlSelf->__VtrigSched_hab840ecf__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_cache.clk)", 
                                                       "tb/tb_cache.sv", 
                                                       62);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_cache__DOT__req_valid = 0U;
    vlSelf->tb_cache__DOT__req_we = 0U;
    vlSelf->tb_cache__DOT__rd = __Vtask_tb_cache__DOT__access__0__rd;
    if (VL_UNLIKELY((0U != vlSelf->tb_cache__DOT__rd))) {
        VL_WRITEF("[%0t] %%Fatal: tb_cache.sv:74: Assertion failed in %Ntb_cache: initial miss should read zero\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("tb/tb_cache.sv", 74, "");
    }
    __Vtask_tb_cache__DOT__access__1__uns = 1U;
    __Vtask_tb_cache__DOT__access__1__sz = 2U;
    __Vtask_tb_cache__DOT__access__1__wd = 0U;
    __Vtask_tb_cache__DOT__access__1__a = 0x10U;
    __Vtask_tb_cache__DOT__access__1__wr = 0U;
    co_await vlSelf->__VtrigSched_hab840ecf__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_cache.clk)", 
                                                       "tb/tb_cache.sv", 
                                                       52);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_cache__DOT__req_valid = 1U;
    vlSelf->tb_cache__DOT__req_we = __Vtask_tb_cache__DOT__access__1__wr;
    vlSelf->tb_cache__DOT__req_addr = __Vtask_tb_cache__DOT__access__1__a;
    vlSelf->tb_cache__DOT__req_wdata = __Vtask_tb_cache__DOT__access__1__wd;
    vlSelf->tb_cache__DOT__req_size = __Vtask_tb_cache__DOT__access__1__sz;
    vlSelf->tb_cache__DOT__req_unsigned = __Vtask_tb_cache__DOT__access__1__uns;
    __Vtask_tb_cache__DOT__access__1__timeout = 0U;
    while (((3U != (IData)(vlSelf->tb_cache__DOT__dut__DOT__state)) 
            & VL_GTS_III(32, 0x64U, __Vtask_tb_cache__DOT__access__1__timeout))) {
        co_await vlSelf->__VtrigSched_hab840ecf__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(negedge tb_cache.clk)", 
                                                           "tb/tb_cache.sv", 
                                                           57);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        __Vtask_tb_cache__DOT__access__1__timeout = 
            ((IData)(1U) + __Vtask_tb_cache__DOT__access__1__timeout);
    }
    if (VL_UNLIKELY((3U != (IData)(vlSelf->tb_cache__DOT__dut__DOT__state)))) {
        VL_WRITEF("[%0t] %%Fatal: tb_cache.sv:60: Assertion failed in %Ntb_cache.access: cache request timeout at %08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  32,__Vtask_tb_cache__DOT__access__1__a);
        VL_STOP_MT("tb/tb_cache.sv", 60, "");
    }
    __Vtask_tb_cache__DOT__access__1__rd = vlSelf->tb_cache__DOT__dut__DOT__response_q;
    co_await vlSelf->__VtrigSched_hab840ecf__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_cache.clk)", 
                                                       "tb/tb_cache.sv", 
                                                       62);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_cache__DOT__req_valid = 0U;
    vlSelf->tb_cache__DOT__req_we = 0U;
    vlSelf->tb_cache__DOT__rd = __Vtask_tb_cache__DOT__access__1__rd;
    if (VL_UNLIKELY((0U != vlSelf->tb_cache__DOT__rd))) {
        VL_WRITEF("[%0t] %%Fatal: tb_cache.sv:76: Assertion failed in %Ntb_cache: cache hit read mismatch\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("tb/tb_cache.sv", 76, "");
    }
    __Vtask_tb_cache__DOT__access__2__uns = 1U;
    __Vtask_tb_cache__DOT__access__2__sz = 2U;
    __Vtask_tb_cache__DOT__access__2__wd = 0xa1b2eed4U;
    __Vtask_tb_cache__DOT__access__2__a = 0x10U;
    __Vtask_tb_cache__DOT__access__2__wr = 1U;
    co_await vlSelf->__VtrigSched_hab840ecf__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_cache.clk)", 
                                                       "tb/tb_cache.sv", 
                                                       52);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_cache__DOT__req_valid = 1U;
    vlSelf->tb_cache__DOT__req_we = __Vtask_tb_cache__DOT__access__2__wr;
    vlSelf->tb_cache__DOT__req_addr = __Vtask_tb_cache__DOT__access__2__a;
    vlSelf->tb_cache__DOT__req_wdata = __Vtask_tb_cache__DOT__access__2__wd;
    vlSelf->tb_cache__DOT__req_size = __Vtask_tb_cache__DOT__access__2__sz;
    vlSelf->tb_cache__DOT__req_unsigned = __Vtask_tb_cache__DOT__access__2__uns;
    __Vtask_tb_cache__DOT__access__2__timeout = 0U;
    while (((3U != (IData)(vlSelf->tb_cache__DOT__dut__DOT__state)) 
            & VL_GTS_III(32, 0x64U, __Vtask_tb_cache__DOT__access__2__timeout))) {
        co_await vlSelf->__VtrigSched_hab840ecf__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(negedge tb_cache.clk)", 
                                                           "tb/tb_cache.sv", 
                                                           57);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        __Vtask_tb_cache__DOT__access__2__timeout = 
            ((IData)(1U) + __Vtask_tb_cache__DOT__access__2__timeout);
    }
    if (VL_UNLIKELY((3U != (IData)(vlSelf->tb_cache__DOT__dut__DOT__state)))) {
        VL_WRITEF("[%0t] %%Fatal: tb_cache.sv:60: Assertion failed in %Ntb_cache.access: cache request timeout at %08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  32,__Vtask_tb_cache__DOT__access__2__a);
        VL_STOP_MT("tb/tb_cache.sv", 60, "");
    }
    __Vtask_tb_cache__DOT__access__2__rd = vlSelf->tb_cache__DOT__dut__DOT__response_q;
    co_await vlSelf->__VtrigSched_hab840ecf__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_cache.clk)", 
                                                       "tb/tb_cache.sv", 
                                                       62);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_cache__DOT__req_valid = 0U;
    vlSelf->tb_cache__DOT__req_we = 0U;
    vlSelf->tb_cache__DOT__rd = __Vtask_tb_cache__DOT__access__2__rd;
    __Vtask_tb_cache__DOT__access__3__uns = 1U;
    __Vtask_tb_cache__DOT__access__3__sz = 2U;
    __Vtask_tb_cache__DOT__access__3__wd = 0U;
    __Vtask_tb_cache__DOT__access__3__a = 0x10U;
    __Vtask_tb_cache__DOT__access__3__wr = 0U;
    co_await vlSelf->__VtrigSched_hab840ecf__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_cache.clk)", 
                                                       "tb/tb_cache.sv", 
                                                       52);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_cache__DOT__req_valid = 1U;
    vlSelf->tb_cache__DOT__req_we = __Vtask_tb_cache__DOT__access__3__wr;
    vlSelf->tb_cache__DOT__req_addr = __Vtask_tb_cache__DOT__access__3__a;
    vlSelf->tb_cache__DOT__req_wdata = __Vtask_tb_cache__DOT__access__3__wd;
    vlSelf->tb_cache__DOT__req_size = __Vtask_tb_cache__DOT__access__3__sz;
    vlSelf->tb_cache__DOT__req_unsigned = __Vtask_tb_cache__DOT__access__3__uns;
    __Vtask_tb_cache__DOT__access__3__timeout = 0U;
    while (((3U != (IData)(vlSelf->tb_cache__DOT__dut__DOT__state)) 
            & VL_GTS_III(32, 0x64U, __Vtask_tb_cache__DOT__access__3__timeout))) {
        co_await vlSelf->__VtrigSched_hab840ecf__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(negedge tb_cache.clk)", 
                                                           "tb/tb_cache.sv", 
                                                           57);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        __Vtask_tb_cache__DOT__access__3__timeout = 
            ((IData)(1U) + __Vtask_tb_cache__DOT__access__3__timeout);
    }
    if (VL_UNLIKELY((3U != (IData)(vlSelf->tb_cache__DOT__dut__DOT__state)))) {
        VL_WRITEF("[%0t] %%Fatal: tb_cache.sv:60: Assertion failed in %Ntb_cache.access: cache request timeout at %08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  32,__Vtask_tb_cache__DOT__access__3__a);
        VL_STOP_MT("tb/tb_cache.sv", 60, "");
    }
    __Vtask_tb_cache__DOT__access__3__rd = vlSelf->tb_cache__DOT__dut__DOT__response_q;
    co_await vlSelf->__VtrigSched_hab840ecf__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_cache.clk)", 
                                                       "tb/tb_cache.sv", 
                                                       62);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_cache__DOT__req_valid = 0U;
    vlSelf->tb_cache__DOT__req_we = 0U;
    vlSelf->tb_cache__DOT__rd = __Vtask_tb_cache__DOT__access__3__rd;
    if (VL_UNLIKELY((0xa1b2eed4U != vlSelf->tb_cache__DOT__rd))) {
        VL_WRITEF("[%0t] %%Fatal: tb_cache.sv:79: Assertion failed in %Ntb_cache: write-through/write-allocate word mismatch\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("tb/tb_cache.sv", 79, "");
    }
    __Vtask_tb_cache__DOT__access__4__uns = 1U;
    __Vtask_tb_cache__DOT__access__4__sz = 0U;
    __Vtask_tb_cache__DOT__access__4__wd = 0xeeU;
    __Vtask_tb_cache__DOT__access__4__a = 0x11U;
    __Vtask_tb_cache__DOT__access__4__wr = 1U;
    co_await vlSelf->__VtrigSched_hab840ecf__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_cache.clk)", 
                                                       "tb/tb_cache.sv", 
                                                       52);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_cache__DOT__req_valid = 1U;
    vlSelf->tb_cache__DOT__req_we = __Vtask_tb_cache__DOT__access__4__wr;
    vlSelf->tb_cache__DOT__req_addr = __Vtask_tb_cache__DOT__access__4__a;
    vlSelf->tb_cache__DOT__req_wdata = __Vtask_tb_cache__DOT__access__4__wd;
    vlSelf->tb_cache__DOT__req_size = __Vtask_tb_cache__DOT__access__4__sz;
    vlSelf->tb_cache__DOT__req_unsigned = __Vtask_tb_cache__DOT__access__4__uns;
    __Vtask_tb_cache__DOT__access__4__timeout = 0U;
    while (((3U != (IData)(vlSelf->tb_cache__DOT__dut__DOT__state)) 
            & VL_GTS_III(32, 0x64U, __Vtask_tb_cache__DOT__access__4__timeout))) {
        co_await vlSelf->__VtrigSched_hab840ecf__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(negedge tb_cache.clk)", 
                                                           "tb/tb_cache.sv", 
                                                           57);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        __Vtask_tb_cache__DOT__access__4__timeout = 
            ((IData)(1U) + __Vtask_tb_cache__DOT__access__4__timeout);
    }
    if (VL_UNLIKELY((3U != (IData)(vlSelf->tb_cache__DOT__dut__DOT__state)))) {
        VL_WRITEF("[%0t] %%Fatal: tb_cache.sv:60: Assertion failed in %Ntb_cache.access: cache request timeout at %08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  32,__Vtask_tb_cache__DOT__access__4__a);
        VL_STOP_MT("tb/tb_cache.sv", 60, "");
    }
    __Vtask_tb_cache__DOT__access__4__rd = vlSelf->tb_cache__DOT__dut__DOT__response_q;
    co_await vlSelf->__VtrigSched_hab840ecf__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_cache.clk)", 
                                                       "tb/tb_cache.sv", 
                                                       62);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_cache__DOT__req_valid = 0U;
    vlSelf->tb_cache__DOT__req_we = 0U;
    vlSelf->tb_cache__DOT__rd = __Vtask_tb_cache__DOT__access__4__rd;
    __Vtask_tb_cache__DOT__access__5__uns = 1U;
    __Vtask_tb_cache__DOT__access__5__sz = 0U;
    __Vtask_tb_cache__DOT__access__5__wd = 0U;
    __Vtask_tb_cache__DOT__access__5__a = 0x11U;
    __Vtask_tb_cache__DOT__access__5__wr = 0U;
    co_await vlSelf->__VtrigSched_hab840ecf__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_cache.clk)", 
                                                       "tb/tb_cache.sv", 
                                                       52);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_cache__DOT__req_valid = 1U;
    vlSelf->tb_cache__DOT__req_we = __Vtask_tb_cache__DOT__access__5__wr;
    vlSelf->tb_cache__DOT__req_addr = __Vtask_tb_cache__DOT__access__5__a;
    vlSelf->tb_cache__DOT__req_wdata = __Vtask_tb_cache__DOT__access__5__wd;
    vlSelf->tb_cache__DOT__req_size = __Vtask_tb_cache__DOT__access__5__sz;
    vlSelf->tb_cache__DOT__req_unsigned = __Vtask_tb_cache__DOT__access__5__uns;
    __Vtask_tb_cache__DOT__access__5__timeout = 0U;
    while (((3U != (IData)(vlSelf->tb_cache__DOT__dut__DOT__state)) 
            & VL_GTS_III(32, 0x64U, __Vtask_tb_cache__DOT__access__5__timeout))) {
        co_await vlSelf->__VtrigSched_hab840ecf__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(negedge tb_cache.clk)", 
                                                           "tb/tb_cache.sv", 
                                                           57);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        __Vtask_tb_cache__DOT__access__5__timeout = 
            ((IData)(1U) + __Vtask_tb_cache__DOT__access__5__timeout);
    }
    if (VL_UNLIKELY((3U != (IData)(vlSelf->tb_cache__DOT__dut__DOT__state)))) {
        VL_WRITEF("[%0t] %%Fatal: tb_cache.sv:60: Assertion failed in %Ntb_cache.access: cache request timeout at %08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  32,__Vtask_tb_cache__DOT__access__5__a);
        VL_STOP_MT("tb/tb_cache.sv", 60, "");
    }
    __Vtask_tb_cache__DOT__access__5__rd = vlSelf->tb_cache__DOT__dut__DOT__response_q;
    co_await vlSelf->__VtrigSched_hab840ecf__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_cache.clk)", 
                                                       "tb/tb_cache.sv", 
                                                       62);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_cache__DOT__req_valid = 0U;
    vlSelf->tb_cache__DOT__req_we = 0U;
    vlSelf->tb_cache__DOT__rd = __Vtask_tb_cache__DOT__access__5__rd;
    if (VL_UNLIKELY((0xeeU != vlSelf->tb_cache__DOT__rd))) {
        VL_WRITEF("[%0t] %%Fatal: tb_cache.sv:82: Assertion failed in %Ntb_cache: byte lane read mismatch\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("tb/tb_cache.sv", 82, "");
    }
    __Vtask_tb_cache__DOT__access__6__uns = 1U;
    __Vtask_tb_cache__DOT__access__6__sz = 2U;
    __Vtask_tb_cache__DOT__access__6__wd = 0xbbbb2222U;
    __Vtask_tb_cache__DOT__access__6__a = 0x90U;
    __Vtask_tb_cache__DOT__access__6__wr = 1U;
    co_await vlSelf->__VtrigSched_hab840ecf__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_cache.clk)", 
                                                       "tb/tb_cache.sv", 
                                                       52);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_cache__DOT__req_valid = 1U;
    vlSelf->tb_cache__DOT__req_we = __Vtask_tb_cache__DOT__access__6__wr;
    vlSelf->tb_cache__DOT__req_addr = __Vtask_tb_cache__DOT__access__6__a;
    vlSelf->tb_cache__DOT__req_wdata = __Vtask_tb_cache__DOT__access__6__wd;
    vlSelf->tb_cache__DOT__req_size = __Vtask_tb_cache__DOT__access__6__sz;
    vlSelf->tb_cache__DOT__req_unsigned = __Vtask_tb_cache__DOT__access__6__uns;
    __Vtask_tb_cache__DOT__access__6__timeout = 0U;
    while (((3U != (IData)(vlSelf->tb_cache__DOT__dut__DOT__state)) 
            & VL_GTS_III(32, 0x64U, __Vtask_tb_cache__DOT__access__6__timeout))) {
        co_await vlSelf->__VtrigSched_hab840ecf__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(negedge tb_cache.clk)", 
                                                           "tb/tb_cache.sv", 
                                                           57);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        __Vtask_tb_cache__DOT__access__6__timeout = 
            ((IData)(1U) + __Vtask_tb_cache__DOT__access__6__timeout);
    }
    if (VL_UNLIKELY((3U != (IData)(vlSelf->tb_cache__DOT__dut__DOT__state)))) {
        VL_WRITEF("[%0t] %%Fatal: tb_cache.sv:60: Assertion failed in %Ntb_cache.access: cache request timeout at %08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  32,__Vtask_tb_cache__DOT__access__6__a);
        VL_STOP_MT("tb/tb_cache.sv", 60, "");
    }
    __Vtask_tb_cache__DOT__access__6__rd = vlSelf->tb_cache__DOT__dut__DOT__response_q;
    co_await vlSelf->__VtrigSched_hab840ecf__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_cache.clk)", 
                                                       "tb/tb_cache.sv", 
                                                       62);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_cache__DOT__req_valid = 0U;
    vlSelf->tb_cache__DOT__req_we = 0U;
    vlSelf->tb_cache__DOT__rd = __Vtask_tb_cache__DOT__access__6__rd;
    __Vtask_tb_cache__DOT__access__7__uns = 1U;
    __Vtask_tb_cache__DOT__access__7__sz = 2U;
    __Vtask_tb_cache__DOT__access__7__wd = 0U;
    __Vtask_tb_cache__DOT__access__7__a = 0x10U;
    __Vtask_tb_cache__DOT__access__7__wr = 0U;
    co_await vlSelf->__VtrigSched_hab840ecf__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_cache.clk)", 
                                                       "tb/tb_cache.sv", 
                                                       52);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_cache__DOT__req_valid = 1U;
    vlSelf->tb_cache__DOT__req_we = __Vtask_tb_cache__DOT__access__7__wr;
    vlSelf->tb_cache__DOT__req_addr = __Vtask_tb_cache__DOT__access__7__a;
    vlSelf->tb_cache__DOT__req_wdata = __Vtask_tb_cache__DOT__access__7__wd;
    vlSelf->tb_cache__DOT__req_size = __Vtask_tb_cache__DOT__access__7__sz;
    vlSelf->tb_cache__DOT__req_unsigned = __Vtask_tb_cache__DOT__access__7__uns;
    __Vtask_tb_cache__DOT__access__7__timeout = 0U;
    while (((3U != (IData)(vlSelf->tb_cache__DOT__dut__DOT__state)) 
            & VL_GTS_III(32, 0x64U, __Vtask_tb_cache__DOT__access__7__timeout))) {
        co_await vlSelf->__VtrigSched_hab840ecf__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(negedge tb_cache.clk)", 
                                                           "tb/tb_cache.sv", 
                                                           57);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        __Vtask_tb_cache__DOT__access__7__timeout = 
            ((IData)(1U) + __Vtask_tb_cache__DOT__access__7__timeout);
    }
    if (VL_UNLIKELY((3U != (IData)(vlSelf->tb_cache__DOT__dut__DOT__state)))) {
        VL_WRITEF("[%0t] %%Fatal: tb_cache.sv:60: Assertion failed in %Ntb_cache.access: cache request timeout at %08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  32,__Vtask_tb_cache__DOT__access__7__a);
        VL_STOP_MT("tb/tb_cache.sv", 60, "");
    }
    __Vtask_tb_cache__DOT__access__7__rd = vlSelf->tb_cache__DOT__dut__DOT__response_q;
    co_await vlSelf->__VtrigSched_hab840ecf__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_cache.clk)", 
                                                       "tb/tb_cache.sv", 
                                                       62);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_cache__DOT__req_valid = 0U;
    vlSelf->tb_cache__DOT__req_we = 0U;
    vlSelf->tb_cache__DOT__rd = __Vtask_tb_cache__DOT__access__7__rd;
    if (VL_UNLIKELY((0xa1b2eed4U != vlSelf->tb_cache__DOT__rd))) {
        VL_WRITEF("[%0t] %%Fatal: tb_cache.sv:89: Assertion failed in %Ntb_cache: LRU setup: A data mismatch\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("tb/tb_cache.sv", 89, "");
    }
    __Vtask_tb_cache__DOT__access__8__uns = 1U;
    __Vtask_tb_cache__DOT__access__8__sz = 2U;
    __Vtask_tb_cache__DOT__access__8__wd = 0xcccc3333U;
    __Vtask_tb_cache__DOT__access__8__a = 0x110U;
    __Vtask_tb_cache__DOT__access__8__wr = 1U;
    co_await vlSelf->__VtrigSched_hab840ecf__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_cache.clk)", 
                                                       "tb/tb_cache.sv", 
                                                       52);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_cache__DOT__req_valid = 1U;
    vlSelf->tb_cache__DOT__req_we = __Vtask_tb_cache__DOT__access__8__wr;
    vlSelf->tb_cache__DOT__req_addr = __Vtask_tb_cache__DOT__access__8__a;
    vlSelf->tb_cache__DOT__req_wdata = __Vtask_tb_cache__DOT__access__8__wd;
    vlSelf->tb_cache__DOT__req_size = __Vtask_tb_cache__DOT__access__8__sz;
    vlSelf->tb_cache__DOT__req_unsigned = __Vtask_tb_cache__DOT__access__8__uns;
    __Vtask_tb_cache__DOT__access__8__timeout = 0U;
    while (((3U != (IData)(vlSelf->tb_cache__DOT__dut__DOT__state)) 
            & VL_GTS_III(32, 0x64U, __Vtask_tb_cache__DOT__access__8__timeout))) {
        co_await vlSelf->__VtrigSched_hab840ecf__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(negedge tb_cache.clk)", 
                                                           "tb/tb_cache.sv", 
                                                           57);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        __Vtask_tb_cache__DOT__access__8__timeout = 
            ((IData)(1U) + __Vtask_tb_cache__DOT__access__8__timeout);
    }
    if (VL_UNLIKELY((3U != (IData)(vlSelf->tb_cache__DOT__dut__DOT__state)))) {
        VL_WRITEF("[%0t] %%Fatal: tb_cache.sv:60: Assertion failed in %Ntb_cache.access: cache request timeout at %08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  32,__Vtask_tb_cache__DOT__access__8__a);
        VL_STOP_MT("tb/tb_cache.sv", 60, "");
    }
    __Vtask_tb_cache__DOT__access__8__rd = vlSelf->tb_cache__DOT__dut__DOT__response_q;
    co_await vlSelf->__VtrigSched_hab840ecf__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_cache.clk)", 
                                                       "tb/tb_cache.sv", 
                                                       62);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_cache__DOT__req_valid = 0U;
    vlSelf->tb_cache__DOT__req_we = 0U;
    vlSelf->tb_cache__DOT__rd = __Vtask_tb_cache__DOT__access__8__rd;
    __Vtask_tb_cache__DOT__access__9__uns = 1U;
    __Vtask_tb_cache__DOT__access__9__sz = 2U;
    __Vtask_tb_cache__DOT__access__9__wd = 0U;
    __Vtask_tb_cache__DOT__access__9__a = 0x110U;
    __Vtask_tb_cache__DOT__access__9__wr = 0U;
    co_await vlSelf->__VtrigSched_hab840ecf__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_cache.clk)", 
                                                       "tb/tb_cache.sv", 
                                                       52);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_cache__DOT__req_valid = 1U;
    vlSelf->tb_cache__DOT__req_we = __Vtask_tb_cache__DOT__access__9__wr;
    vlSelf->tb_cache__DOT__req_addr = __Vtask_tb_cache__DOT__access__9__a;
    vlSelf->tb_cache__DOT__req_wdata = __Vtask_tb_cache__DOT__access__9__wd;
    vlSelf->tb_cache__DOT__req_size = __Vtask_tb_cache__DOT__access__9__sz;
    vlSelf->tb_cache__DOT__req_unsigned = __Vtask_tb_cache__DOT__access__9__uns;
    __Vtask_tb_cache__DOT__access__9__timeout = 0U;
    while (((3U != (IData)(vlSelf->tb_cache__DOT__dut__DOT__state)) 
            & VL_GTS_III(32, 0x64U, __Vtask_tb_cache__DOT__access__9__timeout))) {
        co_await vlSelf->__VtrigSched_hab840ecf__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(negedge tb_cache.clk)", 
                                                           "tb/tb_cache.sv", 
                                                           57);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        __Vtask_tb_cache__DOT__access__9__timeout = 
            ((IData)(1U) + __Vtask_tb_cache__DOT__access__9__timeout);
    }
    if (VL_UNLIKELY((3U != (IData)(vlSelf->tb_cache__DOT__dut__DOT__state)))) {
        VL_WRITEF("[%0t] %%Fatal: tb_cache.sv:60: Assertion failed in %Ntb_cache.access: cache request timeout at %08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  32,__Vtask_tb_cache__DOT__access__9__a);
        VL_STOP_MT("tb/tb_cache.sv", 60, "");
    }
    __Vtask_tb_cache__DOT__access__9__rd = vlSelf->tb_cache__DOT__dut__DOT__response_q;
    co_await vlSelf->__VtrigSched_hab840ecf__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_cache.clk)", 
                                                       "tb/tb_cache.sv", 
                                                       62);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_cache__DOT__req_valid = 0U;
    vlSelf->tb_cache__DOT__req_we = 0U;
    vlSelf->tb_cache__DOT__rd = __Vtask_tb_cache__DOT__access__9__rd;
    if (VL_UNLIKELY((0xcccc3333U != vlSelf->tb_cache__DOT__rd))) {
        VL_WRITEF("[%0t] %%Fatal: tb_cache.sv:94: Assertion failed in %Ntb_cache: LRU setup: C data mismatch\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("tb/tb_cache.sv", 94, "");
    }
    __Vtask_tb_cache__DOT__access__10__uns = 1U;
    __Vtask_tb_cache__DOT__access__10__sz = 2U;
    __Vtask_tb_cache__DOT__access__10__wd = 0U;
    __Vtask_tb_cache__DOT__access__10__a = 0x10U;
    __Vtask_tb_cache__DOT__access__10__wr = 0U;
    co_await vlSelf->__VtrigSched_hab840ecf__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_cache.clk)", 
                                                       "tb/tb_cache.sv", 
                                                       52);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_cache__DOT__req_valid = 1U;
    vlSelf->tb_cache__DOT__req_we = __Vtask_tb_cache__DOT__access__10__wr;
    vlSelf->tb_cache__DOT__req_addr = __Vtask_tb_cache__DOT__access__10__a;
    vlSelf->tb_cache__DOT__req_wdata = __Vtask_tb_cache__DOT__access__10__wd;
    vlSelf->tb_cache__DOT__req_size = __Vtask_tb_cache__DOT__access__10__sz;
    vlSelf->tb_cache__DOT__req_unsigned = __Vtask_tb_cache__DOT__access__10__uns;
    __Vtask_tb_cache__DOT__access__10__timeout = 0U;
    while (((3U != (IData)(vlSelf->tb_cache__DOT__dut__DOT__state)) 
            & VL_GTS_III(32, 0x64U, __Vtask_tb_cache__DOT__access__10__timeout))) {
        co_await vlSelf->__VtrigSched_hab840ecf__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(negedge tb_cache.clk)", 
                                                           "tb/tb_cache.sv", 
                                                           57);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        __Vtask_tb_cache__DOT__access__10__timeout 
            = ((IData)(1U) + __Vtask_tb_cache__DOT__access__10__timeout);
    }
    if (VL_UNLIKELY((3U != (IData)(vlSelf->tb_cache__DOT__dut__DOT__state)))) {
        VL_WRITEF("[%0t] %%Fatal: tb_cache.sv:60: Assertion failed in %Ntb_cache.access: cache request timeout at %08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  32,__Vtask_tb_cache__DOT__access__10__a);
        VL_STOP_MT("tb/tb_cache.sv", 60, "");
    }
    __Vtask_tb_cache__DOT__access__10__rd = vlSelf->tb_cache__DOT__dut__DOT__response_q;
    co_await vlSelf->__VtrigSched_hab840ecf__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_cache.clk)", 
                                                       "tb/tb_cache.sv", 
                                                       62);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_cache__DOT__req_valid = 0U;
    vlSelf->tb_cache__DOT__req_we = 0U;
    vlSelf->tb_cache__DOT__rd = __Vtask_tb_cache__DOT__access__10__rd;
    if (VL_UNLIKELY((0xa1b2eed4U != vlSelf->tb_cache__DOT__rd))) {
        VL_WRITEF("[%0t] %%Fatal: tb_cache.sv:98: Assertion failed in %Ntb_cache: LRU setup: A should remain cached\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("tb/tb_cache.sv", 98, "");
    }
    vlSelf->tb_cache__DOT__misses_before_lru = vlSelf->tb_cache__DOT__misses;
    __Vtask_tb_cache__DOT__access__11__uns = 1U;
    __Vtask_tb_cache__DOT__access__11__sz = 2U;
    __Vtask_tb_cache__DOT__access__11__wd = 0U;
    __Vtask_tb_cache__DOT__access__11__a = 0x90U;
    __Vtask_tb_cache__DOT__access__11__wr = 0U;
    co_await vlSelf->__VtrigSched_hab840ecf__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_cache.clk)", 
                                                       "tb/tb_cache.sv", 
                                                       52);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_cache__DOT__req_valid = 1U;
    vlSelf->tb_cache__DOT__req_we = __Vtask_tb_cache__DOT__access__11__wr;
    vlSelf->tb_cache__DOT__req_addr = __Vtask_tb_cache__DOT__access__11__a;
    vlSelf->tb_cache__DOT__req_wdata = __Vtask_tb_cache__DOT__access__11__wd;
    vlSelf->tb_cache__DOT__req_size = __Vtask_tb_cache__DOT__access__11__sz;
    vlSelf->tb_cache__DOT__req_unsigned = __Vtask_tb_cache__DOT__access__11__uns;
    __Vtask_tb_cache__DOT__access__11__timeout = 0U;
    while (((3U != (IData)(vlSelf->tb_cache__DOT__dut__DOT__state)) 
            & VL_GTS_III(32, 0x64U, __Vtask_tb_cache__DOT__access__11__timeout))) {
        co_await vlSelf->__VtrigSched_hab840ecf__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(negedge tb_cache.clk)", 
                                                           "tb/tb_cache.sv", 
                                                           57);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        __Vtask_tb_cache__DOT__access__11__timeout 
            = ((IData)(1U) + __Vtask_tb_cache__DOT__access__11__timeout);
    }
    if (VL_UNLIKELY((3U != (IData)(vlSelf->tb_cache__DOT__dut__DOT__state)))) {
        VL_WRITEF("[%0t] %%Fatal: tb_cache.sv:60: Assertion failed in %Ntb_cache.access: cache request timeout at %08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  32,__Vtask_tb_cache__DOT__access__11__a);
        VL_STOP_MT("tb/tb_cache.sv", 60, "");
    }
    __Vtask_tb_cache__DOT__access__11__rd = vlSelf->tb_cache__DOT__dut__DOT__response_q;
    co_await vlSelf->__VtrigSched_hab840ecf__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_cache.clk)", 
                                                       "tb/tb_cache.sv", 
                                                       62);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_cache__DOT__req_valid = 0U;
    vlSelf->tb_cache__DOT__req_we = 0U;
    vlSelf->tb_cache__DOT__rd = __Vtask_tb_cache__DOT__access__11__rd;
    if (VL_UNLIKELY((0xbbbb2222U != vlSelf->tb_cache__DOT__rd))) {
        VL_WRITEF("[%0t] %%Fatal: tb_cache.sv:103: Assertion failed in %Ntb_cache: LRU eviction: B refill data mismatch\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("tb/tb_cache.sv", 103, "");
    }
    if (VL_UNLIKELY((vlSelf->tb_cache__DOT__misses 
                     != ((IData)(1U) + vlSelf->tb_cache__DOT__misses_before_lru)))) {
        VL_WRITEF("[%0t] %%Fatal: tb_cache.sv:105: Assertion failed in %Ntb_cache: LRU eviction: expected B to miss\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("tb/tb_cache.sv", 105, "");
    }
    vlSelf->tb_cache__DOT__hits_before_lru = vlSelf->tb_cache__DOT__hits;
    __Vtask_tb_cache__DOT__access__12__uns = 1U;
    __Vtask_tb_cache__DOT__access__12__sz = 2U;
    __Vtask_tb_cache__DOT__access__12__wd = 0U;
    __Vtask_tb_cache__DOT__access__12__a = 0x10U;
    __Vtask_tb_cache__DOT__access__12__wr = 0U;
    co_await vlSelf->__VtrigSched_hab840ecf__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_cache.clk)", 
                                                       "tb/tb_cache.sv", 
                                                       52);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_cache__DOT__req_valid = 1U;
    vlSelf->tb_cache__DOT__req_we = __Vtask_tb_cache__DOT__access__12__wr;
    vlSelf->tb_cache__DOT__req_addr = __Vtask_tb_cache__DOT__access__12__a;
    vlSelf->tb_cache__DOT__req_wdata = __Vtask_tb_cache__DOT__access__12__wd;
    vlSelf->tb_cache__DOT__req_size = __Vtask_tb_cache__DOT__access__12__sz;
    vlSelf->tb_cache__DOT__req_unsigned = __Vtask_tb_cache__DOT__access__12__uns;
    __Vtask_tb_cache__DOT__access__12__timeout = 0U;
    while (((3U != (IData)(vlSelf->tb_cache__DOT__dut__DOT__state)) 
            & VL_GTS_III(32, 0x64U, __Vtask_tb_cache__DOT__access__12__timeout))) {
        co_await vlSelf->__VtrigSched_hab840ecf__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(negedge tb_cache.clk)", 
                                                           "tb/tb_cache.sv", 
                                                           57);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        __Vtask_tb_cache__DOT__access__12__timeout 
            = ((IData)(1U) + __Vtask_tb_cache__DOT__access__12__timeout);
    }
    if (VL_UNLIKELY((3U != (IData)(vlSelf->tb_cache__DOT__dut__DOT__state)))) {
        VL_WRITEF("[%0t] %%Fatal: tb_cache.sv:60: Assertion failed in %Ntb_cache.access: cache request timeout at %08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  32,__Vtask_tb_cache__DOT__access__12__a);
        VL_STOP_MT("tb/tb_cache.sv", 60, "");
    }
    __Vtask_tb_cache__DOT__access__12__rd = vlSelf->tb_cache__DOT__dut__DOT__response_q;
    co_await vlSelf->__VtrigSched_hab840ecf__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_cache.clk)", 
                                                       "tb/tb_cache.sv", 
                                                       62);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_cache__DOT__req_valid = 0U;
    vlSelf->tb_cache__DOT__req_we = 0U;
    vlSelf->tb_cache__DOT__rd = __Vtask_tb_cache__DOT__access__12__rd;
    if (VL_UNLIKELY((0xa1b2eed4U != vlSelf->tb_cache__DOT__rd))) {
        VL_WRITEF("[%0t] %%Fatal: tb_cache.sv:110: Assertion failed in %Ntb_cache: LRU eviction: A data mismatch\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("tb/tb_cache.sv", 110, "");
    }
    if (VL_UNLIKELY((vlSelf->tb_cache__DOT__hits != 
                     ((IData)(1U) + vlSelf->tb_cache__DOT__hits_before_lru)))) {
        VL_WRITEF("[%0t] %%Fatal: tb_cache.sv:112: Assertion failed in %Ntb_cache: LRU eviction: A should remain a cache hit\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("tb/tb_cache.sv", 112, "");
    }
    if (VL_UNLIKELY(((((6U > vlSelf->tb_cache__DOT__accesses) 
                       | (3U > vlSelf->tb_cache__DOT__hits)) 
                      | (1U > vlSelf->tb_cache__DOT__misses)) 
                     | (1U > vlSelf->tb_cache__DOT__refills)))) {
        VL_WRITEF("[%0t] %%Fatal: tb_cache.sv:115: Assertion failed in %Ntb_cache: performance event counters invalid\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("tb/tb_cache.sv", 115, "");
    }
    VL_WRITEF("PASS: tb_cache - accesses=%0# hits=%0# misses=%0# refills=%0#\n",
              32,vlSelf->tb_cache__DOT__accesses,32,
              vlSelf->tb_cache__DOT__hits,32,vlSelf->tb_cache__DOT__misses,
              32,vlSelf->tb_cache__DOT__refills);
    VL_FINISH_MT("tb/tb_cache.sv", 118, "");
    vlSelf->__Vm_traceActivity[2U] = 1U;
}

VL_INLINE_OPT VlCoroutine Vtb_cache___024root___eval_initial__TOP__Vtiming__1(Vtb_cache___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_cache__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_cache___024root___eval_initial__TOP__Vtiming__1\n"); );
    // Body
    co_await vlSelf->__VdlySched.delay(0x5f5e100ULL, 
                                       nullptr, "tb/tb_cache.sv", 
                                       120);
    VL_WRITEF("[%0t] %%Fatal: tb_cache.sv:120: Assertion failed in %Ntb_cache: tb_cache timeout\n",
              64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
    VL_STOP_MT("tb/tb_cache.sv", 120, "");
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_cache___024root___dump_triggers__act(Vtb_cache___024root* vlSelf);
#endif  // VL_DEBUG

void Vtb_cache___024root___eval_triggers__act(Vtb_cache___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_cache__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_cache___024root___eval_triggers__act\n"); );
    // Body
    vlSelf->__VactTriggered.set(0U, ((IData)(vlSelf->tb_cache__DOT__clk) 
                                     & (~ (IData)(vlSelf->__Vtrigprevexpr___TOP__tb_cache__DOT__clk__0))));
    vlSelf->__VactTriggered.set(1U, (((IData)(vlSelf->tb_cache__DOT__clk) 
                                      & (~ (IData)(vlSelf->__Vtrigprevexpr___TOP__tb_cache__DOT__clk__0))) 
                                     | ((~ (IData)(vlSelf->tb_cache__DOT__rst_n)) 
                                        & (IData)(vlSelf->__Vtrigprevexpr___TOP__tb_cache__DOT__rst_n__0))));
    vlSelf->__VactTriggered.set(2U, vlSelf->__VdlySched.awaitingCurrentTime());
    vlSelf->__VactTriggered.set(3U, ((~ (IData)(vlSelf->tb_cache__DOT__clk)) 
                                     & (IData)(vlSelf->__Vtrigprevexpr___TOP__tb_cache__DOT__clk__0)));
    vlSelf->__Vtrigprevexpr___TOP__tb_cache__DOT__clk__0 
        = vlSelf->tb_cache__DOT__clk;
    vlSelf->__Vtrigprevexpr___TOP__tb_cache__DOT__rst_n__0 
        = vlSelf->tb_cache__DOT__rst_n;
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vtb_cache___024root___dump_triggers__act(vlSelf);
    }
#endif
}

VL_INLINE_OPT void Vtb_cache___024root___nba_sequent__TOP__0(Vtb_cache___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_cache__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_cache___024root___nba_sequent__TOP__0\n"); );
    // Init
    SData/*13:0*/ __Vdlyvdim0__tb_cache__DOT__memory__DOT__dmem_inst__DOT__mem__v0;
    __Vdlyvdim0__tb_cache__DOT__memory__DOT__dmem_inst__DOT__mem__v0 = 0;
    CData/*7:0*/ __Vdlyvval__tb_cache__DOT__memory__DOT__dmem_inst__DOT__mem__v0;
    __Vdlyvval__tb_cache__DOT__memory__DOT__dmem_inst__DOT__mem__v0 = 0;
    CData/*0:0*/ __Vdlyvset__tb_cache__DOT__memory__DOT__dmem_inst__DOT__mem__v0;
    __Vdlyvset__tb_cache__DOT__memory__DOT__dmem_inst__DOT__mem__v0 = 0;
    SData/*13:0*/ __Vdlyvdim0__tb_cache__DOT__memory__DOT__dmem_inst__DOT__mem__v1;
    __Vdlyvdim0__tb_cache__DOT__memory__DOT__dmem_inst__DOT__mem__v1 = 0;
    CData/*7:0*/ __Vdlyvval__tb_cache__DOT__memory__DOT__dmem_inst__DOT__mem__v1;
    __Vdlyvval__tb_cache__DOT__memory__DOT__dmem_inst__DOT__mem__v1 = 0;
    CData/*0:0*/ __Vdlyvset__tb_cache__DOT__memory__DOT__dmem_inst__DOT__mem__v1;
    __Vdlyvset__tb_cache__DOT__memory__DOT__dmem_inst__DOT__mem__v1 = 0;
    SData/*13:0*/ __Vdlyvdim0__tb_cache__DOT__memory__DOT__dmem_inst__DOT__mem__v2;
    __Vdlyvdim0__tb_cache__DOT__memory__DOT__dmem_inst__DOT__mem__v2 = 0;
    CData/*7:0*/ __Vdlyvval__tb_cache__DOT__memory__DOT__dmem_inst__DOT__mem__v2;
    __Vdlyvval__tb_cache__DOT__memory__DOT__dmem_inst__DOT__mem__v2 = 0;
    SData/*13:0*/ __Vdlyvdim0__tb_cache__DOT__memory__DOT__dmem_inst__DOT__mem__v3;
    __Vdlyvdim0__tb_cache__DOT__memory__DOT__dmem_inst__DOT__mem__v3 = 0;
    CData/*7:0*/ __Vdlyvval__tb_cache__DOT__memory__DOT__dmem_inst__DOT__mem__v3;
    __Vdlyvval__tb_cache__DOT__memory__DOT__dmem_inst__DOT__mem__v3 = 0;
    CData/*0:0*/ __Vdlyvset__tb_cache__DOT__memory__DOT__dmem_inst__DOT__mem__v3;
    __Vdlyvset__tb_cache__DOT__memory__DOT__dmem_inst__DOT__mem__v3 = 0;
    SData/*13:0*/ __Vdlyvdim0__tb_cache__DOT__memory__DOT__dmem_inst__DOT__mem__v4;
    __Vdlyvdim0__tb_cache__DOT__memory__DOT__dmem_inst__DOT__mem__v4 = 0;
    CData/*7:0*/ __Vdlyvval__tb_cache__DOT__memory__DOT__dmem_inst__DOT__mem__v4;
    __Vdlyvval__tb_cache__DOT__memory__DOT__dmem_inst__DOT__mem__v4 = 0;
    SData/*13:0*/ __Vdlyvdim0__tb_cache__DOT__memory__DOT__dmem_inst__DOT__mem__v5;
    __Vdlyvdim0__tb_cache__DOT__memory__DOT__dmem_inst__DOT__mem__v5 = 0;
    CData/*7:0*/ __Vdlyvval__tb_cache__DOT__memory__DOT__dmem_inst__DOT__mem__v5;
    __Vdlyvval__tb_cache__DOT__memory__DOT__dmem_inst__DOT__mem__v5 = 0;
    SData/*13:0*/ __Vdlyvdim0__tb_cache__DOT__memory__DOT__dmem_inst__DOT__mem__v6;
    __Vdlyvdim0__tb_cache__DOT__memory__DOT__dmem_inst__DOT__mem__v6 = 0;
    CData/*7:0*/ __Vdlyvval__tb_cache__DOT__memory__DOT__dmem_inst__DOT__mem__v6;
    __Vdlyvval__tb_cache__DOT__memory__DOT__dmem_inst__DOT__mem__v6 = 0;
    // Body
    __Vdlyvset__tb_cache__DOT__memory__DOT__dmem_inst__DOT__mem__v0 = 0U;
    __Vdlyvset__tb_cache__DOT__memory__DOT__dmem_inst__DOT__mem__v1 = 0U;
    __Vdlyvset__tb_cache__DOT__memory__DOT__dmem_inst__DOT__mem__v3 = 0U;
    if (vlSelf->tb_cache__DOT__perf_access) {
        vlSelf->tb_cache__DOT__accesses = ((IData)(1U) 
                                           + vlSelf->tb_cache__DOT__accesses);
    }
    if (((IData)(vlSelf->tb_cache__DOT__memory__DOT____VdfgTmp_hfbb6be50__0) 
         & (IData)(vlSelf->tb_cache__DOT__mem_req_we))) {
        vlSelf->tb_cache__DOT__memory_writes = ((IData)(1U) 
                                                + vlSelf->tb_cache__DOT__memory_writes);
    }
    if (((~ (IData)(vlSelf->tb_cache__DOT__mem_req_we)) 
         & (IData)(vlSelf->tb_cache__DOT__memory__DOT____VdfgTmp_hfbb6be50__0))) {
        vlSelf->tb_cache__DOT__memory_reads = ((IData)(1U) 
                                               + vlSelf->tb_cache__DOT__memory_reads);
    }
    if (((~ (IData)(vlSelf->tb_cache__DOT__dut__DOT__hit)) 
         & (IData)(vlSelf->tb_cache__DOT__perf_access))) {
        vlSelf->tb_cache__DOT__misses = ((IData)(1U) 
                                         + vlSelf->tb_cache__DOT__misses);
    }
    if (((IData)(vlSelf->tb_cache__DOT__perf_access) 
         & (IData)(vlSelf->tb_cache__DOT__dut__DOT__hit))) {
        vlSelf->tb_cache__DOT__hits = ((IData)(1U) 
                                       + vlSelf->tb_cache__DOT__hits);
    }
    if (((1U == (IData)(vlSelf->tb_cache__DOT__dut__DOT__state)) 
         & ((IData)(vlSelf->tb_cache__DOT__mem_resp_ready) 
            & (3U == (IData)(vlSelf->tb_cache__DOT__dut__DOT__refill_word))))) {
        vlSelf->tb_cache__DOT__refills = ((IData)(1U) 
                                          + vlSelf->tb_cache__DOT__refills);
    }
    if (((IData)(vlSelf->tb_cache__DOT__memory__DOT__active) 
         & ((IData)(vlSelf->tb_cache__DOT__memory__DOT__we_q) 
            & (IData)(vlSelf->tb_cache__DOT__mem_resp_ready)))) {
        if ((1U & (~ VL_ONEHOT0_I((((1U == (IData)(vlSelf->tb_cache__DOT__memory__DOT__size_q)) 
                                    << 1U) | (0U == (IData)(vlSelf->tb_cache__DOT__memory__DOT__size_q))))))) {
            if (VL_UNLIKELY(vlSymsp->_vm_contextp__->assertOn())) {
                VL_WRITEF("[%0t] %%Error: dmem.sv:54: Assertion failed in %Ntb_cache.memory.dmem_inst: synthesis parallel_case, but multiple matches found\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name());
                VL_STOP_MT("rtl/dmem.sv", 54, "");
            }
        }
        if ((0U == (IData)(vlSelf->tb_cache__DOT__memory__DOT__size_q))) {
            __Vdlyvval__tb_cache__DOT__memory__DOT__dmem_inst__DOT__mem__v0 
                = (0xffU & vlSelf->tb_cache__DOT__memory__DOT__wdata_q);
            __Vdlyvset__tb_cache__DOT__memory__DOT__dmem_inst__DOT__mem__v0 = 1U;
            __Vdlyvdim0__tb_cache__DOT__memory__DOT__dmem_inst__DOT__mem__v0 
                = (0x3fffU & vlSelf->tb_cache__DOT__memory__DOT__addr_q);
        } else if ((1U == (IData)(vlSelf->tb_cache__DOT__memory__DOT__size_q))) {
            __Vdlyvval__tb_cache__DOT__memory__DOT__dmem_inst__DOT__mem__v1 
                = (0xffU & vlSelf->tb_cache__DOT__memory__DOT__wdata_q);
            __Vdlyvset__tb_cache__DOT__memory__DOT__dmem_inst__DOT__mem__v1 = 1U;
            __Vdlyvdim0__tb_cache__DOT__memory__DOT__dmem_inst__DOT__mem__v1 
                = (0x3fffU & vlSelf->tb_cache__DOT__memory__DOT__addr_q);
            __Vdlyvval__tb_cache__DOT__memory__DOT__dmem_inst__DOT__mem__v2 
                = (0xffU & (vlSelf->tb_cache__DOT__memory__DOT__wdata_q 
                            >> 8U));
            __Vdlyvdim0__tb_cache__DOT__memory__DOT__dmem_inst__DOT__mem__v2 
                = (0x3fffU & ((IData)(1U) + vlSelf->tb_cache__DOT__memory__DOT__addr_q));
        } else {
            __Vdlyvval__tb_cache__DOT__memory__DOT__dmem_inst__DOT__mem__v3 
                = (0xffU & vlSelf->tb_cache__DOT__memory__DOT__wdata_q);
            __Vdlyvset__tb_cache__DOT__memory__DOT__dmem_inst__DOT__mem__v3 = 1U;
            __Vdlyvdim0__tb_cache__DOT__memory__DOT__dmem_inst__DOT__mem__v3 
                = (0x3fffU & vlSelf->tb_cache__DOT__memory__DOT__addr_q);
            __Vdlyvval__tb_cache__DOT__memory__DOT__dmem_inst__DOT__mem__v4 
                = (0xffU & (vlSelf->tb_cache__DOT__memory__DOT__wdata_q 
                            >> 8U));
            __Vdlyvdim0__tb_cache__DOT__memory__DOT__dmem_inst__DOT__mem__v4 
                = (0x3fffU & ((IData)(1U) + vlSelf->tb_cache__DOT__memory__DOT__addr_q));
            __Vdlyvval__tb_cache__DOT__memory__DOT__dmem_inst__DOT__mem__v5 
                = (0xffU & (vlSelf->tb_cache__DOT__memory__DOT__wdata_q 
                            >> 0x10U));
            __Vdlyvdim0__tb_cache__DOT__memory__DOT__dmem_inst__DOT__mem__v5 
                = (0x3fffU & ((IData)(2U) + vlSelf->tb_cache__DOT__memory__DOT__addr_q));
            __Vdlyvval__tb_cache__DOT__memory__DOT__dmem_inst__DOT__mem__v6 
                = (vlSelf->tb_cache__DOT__memory__DOT__wdata_q 
                   >> 0x18U);
            __Vdlyvdim0__tb_cache__DOT__memory__DOT__dmem_inst__DOT__mem__v6 
                = (0x3fffU & ((IData)(3U) + vlSelf->tb_cache__DOT__memory__DOT__addr_q));
        }
    }
    if (__Vdlyvset__tb_cache__DOT__memory__DOT__dmem_inst__DOT__mem__v0) {
        vlSelf->tb_cache__DOT__memory__DOT__dmem_inst__DOT__mem[__Vdlyvdim0__tb_cache__DOT__memory__DOT__dmem_inst__DOT__mem__v0] 
            = __Vdlyvval__tb_cache__DOT__memory__DOT__dmem_inst__DOT__mem__v0;
    }
    if (__Vdlyvset__tb_cache__DOT__memory__DOT__dmem_inst__DOT__mem__v1) {
        vlSelf->tb_cache__DOT__memory__DOT__dmem_inst__DOT__mem[__Vdlyvdim0__tb_cache__DOT__memory__DOT__dmem_inst__DOT__mem__v1] 
            = __Vdlyvval__tb_cache__DOT__memory__DOT__dmem_inst__DOT__mem__v1;
        vlSelf->tb_cache__DOT__memory__DOT__dmem_inst__DOT__mem[__Vdlyvdim0__tb_cache__DOT__memory__DOT__dmem_inst__DOT__mem__v2] 
            = __Vdlyvval__tb_cache__DOT__memory__DOT__dmem_inst__DOT__mem__v2;
    }
    if (__Vdlyvset__tb_cache__DOT__memory__DOT__dmem_inst__DOT__mem__v3) {
        vlSelf->tb_cache__DOT__memory__DOT__dmem_inst__DOT__mem[__Vdlyvdim0__tb_cache__DOT__memory__DOT__dmem_inst__DOT__mem__v3] 
            = __Vdlyvval__tb_cache__DOT__memory__DOT__dmem_inst__DOT__mem__v3;
        vlSelf->tb_cache__DOT__memory__DOT__dmem_inst__DOT__mem[__Vdlyvdim0__tb_cache__DOT__memory__DOT__dmem_inst__DOT__mem__v4] 
            = __Vdlyvval__tb_cache__DOT__memory__DOT__dmem_inst__DOT__mem__v4;
        vlSelf->tb_cache__DOT__memory__DOT__dmem_inst__DOT__mem[__Vdlyvdim0__tb_cache__DOT__memory__DOT__dmem_inst__DOT__mem__v5] 
            = __Vdlyvval__tb_cache__DOT__memory__DOT__dmem_inst__DOT__mem__v5;
        vlSelf->tb_cache__DOT__memory__DOT__dmem_inst__DOT__mem[__Vdlyvdim0__tb_cache__DOT__memory__DOT__dmem_inst__DOT__mem__v6] 
            = __Vdlyvval__tb_cache__DOT__memory__DOT__dmem_inst__DOT__mem__v6;
    }
}

VL_INLINE_OPT void Vtb_cache___024root___nba_sequent__TOP__1(Vtb_cache___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_cache__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_cache___024root___nba_sequent__TOP__1\n"); );
    // Init
    IData/*31:0*/ __Vfunc_tb_cache__DOT__dut__DOT__merge_store__13__Vfuncout;
    __Vfunc_tb_cache__DOT__dut__DOT__merge_store__13__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_cache__DOT__dut__DOT__merge_store__13__old_word;
    __Vfunc_tb_cache__DOT__dut__DOT__merge_store__13__old_word = 0;
    IData/*31:0*/ __Vfunc_tb_cache__DOT__dut__DOT__merge_store__13__new_data;
    __Vfunc_tb_cache__DOT__dut__DOT__merge_store__13__new_data = 0;
    CData/*1:0*/ __Vfunc_tb_cache__DOT__dut__DOT__merge_store__13__size;
    __Vfunc_tb_cache__DOT__dut__DOT__merge_store__13__size = 0;
    CData/*1:0*/ __Vfunc_tb_cache__DOT__dut__DOT__merge_store__13__lane;
    __Vfunc_tb_cache__DOT__dut__DOT__merge_store__13__lane = 0;
    IData/*31:0*/ __Vfunc_tb_cache__DOT__dut__DOT__merge_store__13__v;
    __Vfunc_tb_cache__DOT__dut__DOT__merge_store__13__v = 0;
    IData/*31:0*/ __Vfunc_tb_cache__DOT__dut__DOT__extend_load__14__Vfuncout;
    __Vfunc_tb_cache__DOT__dut__DOT__extend_load__14__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_cache__DOT__dut__DOT__extend_load__14__word;
    __Vfunc_tb_cache__DOT__dut__DOT__extend_load__14__word = 0;
    CData/*1:0*/ __Vfunc_tb_cache__DOT__dut__DOT__extend_load__14__size;
    __Vfunc_tb_cache__DOT__dut__DOT__extend_load__14__size = 0;
    CData/*0:0*/ __Vfunc_tb_cache__DOT__dut__DOT__extend_load__14__uns;
    __Vfunc_tb_cache__DOT__dut__DOT__extend_load__14__uns = 0;
    CData/*1:0*/ __Vfunc_tb_cache__DOT__dut__DOT__extend_load__14__lane;
    __Vfunc_tb_cache__DOT__dut__DOT__extend_load__14__lane = 0;
    CData/*7:0*/ __Vfunc_tb_cache__DOT__dut__DOT__extend_load__14__b;
    __Vfunc_tb_cache__DOT__dut__DOT__extend_load__14__b = 0;
    SData/*15:0*/ __Vfunc_tb_cache__DOT__dut__DOT__extend_load__14__h;
    __Vfunc_tb_cache__DOT__dut__DOT__extend_load__14__h = 0;
    IData/*31:0*/ __Vfunc_tb_cache__DOT__dut__DOT__merge_store__15__Vfuncout;
    __Vfunc_tb_cache__DOT__dut__DOT__merge_store__15__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_cache__DOT__dut__DOT__merge_store__15__old_word;
    __Vfunc_tb_cache__DOT__dut__DOT__merge_store__15__old_word = 0;
    IData/*31:0*/ __Vfunc_tb_cache__DOT__dut__DOT__merge_store__15__new_data;
    __Vfunc_tb_cache__DOT__dut__DOT__merge_store__15__new_data = 0;
    CData/*1:0*/ __Vfunc_tb_cache__DOT__dut__DOT__merge_store__15__size;
    __Vfunc_tb_cache__DOT__dut__DOT__merge_store__15__size = 0;
    CData/*1:0*/ __Vfunc_tb_cache__DOT__dut__DOT__merge_store__15__lane;
    __Vfunc_tb_cache__DOT__dut__DOT__merge_store__15__lane = 0;
    IData/*31:0*/ __Vfunc_tb_cache__DOT__dut__DOT__merge_store__15__v;
    __Vfunc_tb_cache__DOT__dut__DOT__merge_store__15__v = 0;
    IData/*31:0*/ __Vfunc_tb_cache__DOT__dut__DOT__extend_load__16__Vfuncout;
    __Vfunc_tb_cache__DOT__dut__DOT__extend_load__16__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_cache__DOT__dut__DOT__extend_load__16__word;
    __Vfunc_tb_cache__DOT__dut__DOT__extend_load__16__word = 0;
    CData/*1:0*/ __Vfunc_tb_cache__DOT__dut__DOT__extend_load__16__size;
    __Vfunc_tb_cache__DOT__dut__DOT__extend_load__16__size = 0;
    CData/*0:0*/ __Vfunc_tb_cache__DOT__dut__DOT__extend_load__16__uns;
    __Vfunc_tb_cache__DOT__dut__DOT__extend_load__16__uns = 0;
    CData/*1:0*/ __Vfunc_tb_cache__DOT__dut__DOT__extend_load__16__lane;
    __Vfunc_tb_cache__DOT__dut__DOT__extend_load__16__lane = 0;
    CData/*7:0*/ __Vfunc_tb_cache__DOT__dut__DOT__extend_load__16__b;
    __Vfunc_tb_cache__DOT__dut__DOT__extend_load__16__b = 0;
    SData/*15:0*/ __Vfunc_tb_cache__DOT__dut__DOT__extend_load__16__h;
    __Vfunc_tb_cache__DOT__dut__DOT__extend_load__16__h = 0;
    CData/*2:0*/ __Vdly__tb_cache__DOT__dut__DOT__state;
    __Vdly__tb_cache__DOT__dut__DOT__state = 0;
    CData/*2:0*/ __Vdlyvdim0__tb_cache__DOT__dut__DOT__data__v0;
    __Vdlyvdim0__tb_cache__DOT__dut__DOT__data__v0 = 0;
    CData/*0:0*/ __Vdlyvdim1__tb_cache__DOT__dut__DOT__data__v0;
    __Vdlyvdim1__tb_cache__DOT__dut__DOT__data__v0 = 0;
    CData/*1:0*/ __Vdlyvdim2__tb_cache__DOT__dut__DOT__data__v0;
    __Vdlyvdim2__tb_cache__DOT__dut__DOT__data__v0 = 0;
    IData/*31:0*/ __Vdlyvval__tb_cache__DOT__dut__DOT__data__v0;
    __Vdlyvval__tb_cache__DOT__dut__DOT__data__v0 = 0;
    CData/*0:0*/ __Vdlyvset__tb_cache__DOT__dut__DOT__data__v0;
    __Vdlyvset__tb_cache__DOT__dut__DOT__data__v0 = 0;
    CData/*2:0*/ __Vdlyvdim0__tb_cache__DOT__dut__DOT__valid__v0;
    __Vdlyvdim0__tb_cache__DOT__dut__DOT__valid__v0 = 0;
    CData/*0:0*/ __Vdlyvdim1__tb_cache__DOT__dut__DOT__valid__v0;
    __Vdlyvdim1__tb_cache__DOT__dut__DOT__valid__v0 = 0;
    CData/*0:0*/ __Vdlyvset__tb_cache__DOT__dut__DOT__valid__v0;
    __Vdlyvset__tb_cache__DOT__dut__DOT__valid__v0 = 0;
    CData/*2:0*/ __Vdlyvdim0__tb_cache__DOT__dut__DOT__tags__v0;
    __Vdlyvdim0__tb_cache__DOT__dut__DOT__tags__v0 = 0;
    CData/*0:0*/ __Vdlyvdim1__tb_cache__DOT__dut__DOT__tags__v0;
    __Vdlyvdim1__tb_cache__DOT__dut__DOT__tags__v0 = 0;
    IData/*24:0*/ __Vdlyvval__tb_cache__DOT__dut__DOT__tags__v0;
    __Vdlyvval__tb_cache__DOT__dut__DOT__tags__v0 = 0;
    CData/*2:0*/ __Vdlyvdim0__tb_cache__DOT__dut__DOT__lru__v0;
    __Vdlyvdim0__tb_cache__DOT__dut__DOT__lru__v0 = 0;
    CData/*0:0*/ __Vdlyvval__tb_cache__DOT__dut__DOT__lru__v0;
    __Vdlyvval__tb_cache__DOT__dut__DOT__lru__v0 = 0;
    CData/*2:0*/ __Vdlyvdim0__tb_cache__DOT__dut__DOT__data__v1;
    __Vdlyvdim0__tb_cache__DOT__dut__DOT__data__v1 = 0;
    CData/*0:0*/ __Vdlyvdim1__tb_cache__DOT__dut__DOT__data__v1;
    __Vdlyvdim1__tb_cache__DOT__dut__DOT__data__v1 = 0;
    CData/*1:0*/ __Vdlyvdim2__tb_cache__DOT__dut__DOT__data__v1;
    __Vdlyvdim2__tb_cache__DOT__dut__DOT__data__v1 = 0;
    IData/*31:0*/ __Vdlyvval__tb_cache__DOT__dut__DOT__data__v1;
    __Vdlyvval__tb_cache__DOT__dut__DOT__data__v1 = 0;
    CData/*0:0*/ __Vdlyvset__tb_cache__DOT__dut__DOT__data__v1;
    __Vdlyvset__tb_cache__DOT__dut__DOT__data__v1 = 0;
    CData/*2:0*/ __Vdlyvdim0__tb_cache__DOT__dut__DOT__lru__v1;
    __Vdlyvdim0__tb_cache__DOT__dut__DOT__lru__v1 = 0;
    CData/*0:0*/ __Vdlyvval__tb_cache__DOT__dut__DOT__lru__v1;
    __Vdlyvval__tb_cache__DOT__dut__DOT__lru__v1 = 0;
    CData/*0:0*/ __Vdlyvset__tb_cache__DOT__dut__DOT__lru__v1;
    __Vdlyvset__tb_cache__DOT__dut__DOT__lru__v1 = 0;
    CData/*2:0*/ __Vdlyvdim0__tb_cache__DOT__dut__DOT__data__v2;
    __Vdlyvdim0__tb_cache__DOT__dut__DOT__data__v2 = 0;
    CData/*0:0*/ __Vdlyvdim1__tb_cache__DOT__dut__DOT__data__v2;
    __Vdlyvdim1__tb_cache__DOT__dut__DOT__data__v2 = 0;
    CData/*1:0*/ __Vdlyvdim2__tb_cache__DOT__dut__DOT__data__v2;
    __Vdlyvdim2__tb_cache__DOT__dut__DOT__data__v2 = 0;
    IData/*31:0*/ __Vdlyvval__tb_cache__DOT__dut__DOT__data__v2;
    __Vdlyvval__tb_cache__DOT__dut__DOT__data__v2 = 0;
    CData/*0:0*/ __Vdlyvset__tb_cache__DOT__dut__DOT__data__v2;
    __Vdlyvset__tb_cache__DOT__dut__DOT__data__v2 = 0;
    CData/*0:0*/ __Vdlyvset__tb_cache__DOT__dut__DOT__data__v3;
    __Vdlyvset__tb_cache__DOT__dut__DOT__data__v3 = 0;
    CData/*0:0*/ __Vdlyvset__tb_cache__DOT__dut__DOT__lru__v2;
    __Vdlyvset__tb_cache__DOT__dut__DOT__lru__v2 = 0;
    CData/*0:0*/ __Vdly__tb_cache__DOT__memory__DOT__active;
    __Vdly__tb_cache__DOT__memory__DOT__active = 0;
    IData/*31:0*/ __Vdly__tb_cache__DOT__memory__DOT__count;
    __Vdly__tb_cache__DOT__memory__DOT__count = 0;
    // Body
    __Vdly__tb_cache__DOT__memory__DOT__count = vlSelf->tb_cache__DOT__memory__DOT__count;
    __Vdly__tb_cache__DOT__memory__DOT__active = vlSelf->tb_cache__DOT__memory__DOT__active;
    __Vdlyvset__tb_cache__DOT__dut__DOT__lru__v1 = 0U;
    __Vdlyvset__tb_cache__DOT__dut__DOT__data__v0 = 0U;
    __Vdlyvset__tb_cache__DOT__dut__DOT__data__v1 = 0U;
    __Vdlyvset__tb_cache__DOT__dut__DOT__data__v2 = 0U;
    __Vdlyvset__tb_cache__DOT__dut__DOT__data__v3 = 0U;
    __Vdlyvset__tb_cache__DOT__dut__DOT__valid__v0 = 0U;
    __Vdly__tb_cache__DOT__dut__DOT__state = vlSelf->tb_cache__DOT__dut__DOT__state;
    __Vdlyvset__tb_cache__DOT__dut__DOT__lru__v2 = 0U;
    if ((1U & (~ (IData)(vlSelf->tb_cache__DOT__rst_n)))) {
        vlSelf->tb_cache__DOT__dut__DOT__unnamedblk2__DOT__unnamedblk3__DOT__w = 2U;
        vlSelf->tb_cache__DOT__dut__DOT__unnamedblk2__DOT__unnamedblk3__DOT__unnamedblk4__DOT__k = 4U;
        vlSelf->tb_cache__DOT__dut__DOT__unnamedblk2__DOT__s = 8U;
    }
    if (vlSelf->tb_cache__DOT__rst_n) {
        if ((4U & (IData)(vlSelf->tb_cache__DOT__dut__DOT__state))) {
            __Vdly__tb_cache__DOT__dut__DOT__state = 0U;
        } else if ((2U & (IData)(vlSelf->tb_cache__DOT__dut__DOT__state))) {
            if ((1U & (IData)(vlSelf->tb_cache__DOT__dut__DOT__state))) {
                __Vdly__tb_cache__DOT__dut__DOT__state = 0U;
            } else if (vlSelf->tb_cache__DOT__mem_resp_ready) {
                __Vdly__tb_cache__DOT__dut__DOT__state = 3U;
            }
        } else if ((1U & (IData)(vlSelf->tb_cache__DOT__dut__DOT__state))) {
            if (vlSelf->tb_cache__DOT__mem_resp_ready) {
                __Vdlyvval__tb_cache__DOT__dut__DOT__data__v0 
                    = ((0U == (IData)(vlSelf->tb_cache__DOT__memory__DOT__size_q))
                        ? ((IData)(vlSelf->tb_cache__DOT__memory__DOT__unsigned_q)
                            ? (0xffU & vlSelf->tb_cache__DOT__memory__DOT__dmem_inst__DOT__raw_word)
                            : (((- (IData)((1U & (vlSelf->tb_cache__DOT__memory__DOT__dmem_inst__DOT__raw_word 
                                                  >> 7U)))) 
                                << 8U) | (0xffU & vlSelf->tb_cache__DOT__memory__DOT__dmem_inst__DOT__raw_word)))
                        : ((1U == (IData)(vlSelf->tb_cache__DOT__memory__DOT__size_q))
                            ? ((IData)(vlSelf->tb_cache__DOT__memory__DOT__unsigned_q)
                                ? (0xffffU & vlSelf->tb_cache__DOT__memory__DOT__dmem_inst__DOT__raw_word)
                                : (((- (IData)((1U 
                                                & (vlSelf->tb_cache__DOT__memory__DOT__dmem_inst__DOT__raw_word 
                                                   >> 0xfU)))) 
                                    << 0x10U) | (0xffffU 
                                                 & vlSelf->tb_cache__DOT__memory__DOT__dmem_inst__DOT__raw_word)))
                            : vlSelf->tb_cache__DOT__memory__DOT__dmem_inst__DOT__raw_word));
                __Vdlyvset__tb_cache__DOT__dut__DOT__data__v0 = 1U;
                __Vdlyvdim2__tb_cache__DOT__dut__DOT__data__v0 
                    = vlSelf->tb_cache__DOT__dut__DOT__refill_word;
                __Vdlyvdim1__tb_cache__DOT__dut__DOT__data__v0 
                    = vlSelf->tb_cache__DOT__dut__DOT__victim_way;
                __Vdlyvdim0__tb_cache__DOT__dut__DOT__data__v0 
                    = vlSelf->tb_cache__DOT__dut__DOT__set_q;
                if ((3U == (IData)(vlSelf->tb_cache__DOT__dut__DOT__refill_word))) {
                    __Vdlyvset__tb_cache__DOT__dut__DOT__valid__v0 = 1U;
                    __Vdlyvdim1__tb_cache__DOT__dut__DOT__valid__v0 
                        = vlSelf->tb_cache__DOT__dut__DOT__victim_way;
                    __Vdlyvdim0__tb_cache__DOT__dut__DOT__valid__v0 
                        = vlSelf->tb_cache__DOT__dut__DOT__set_q;
                    __Vdlyvval__tb_cache__DOT__dut__DOT__tags__v0 
                        = vlSelf->tb_cache__DOT__dut__DOT__tag_q;
                    __Vdlyvdim1__tb_cache__DOT__dut__DOT__tags__v0 
                        = vlSelf->tb_cache__DOT__dut__DOT__victim_way;
                    __Vdlyvdim0__tb_cache__DOT__dut__DOT__tags__v0 
                        = vlSelf->tb_cache__DOT__dut__DOT__set_q;
                    __Vdlyvval__tb_cache__DOT__dut__DOT__lru__v0 
                        = (1U & (~ (IData)(vlSelf->tb_cache__DOT__dut__DOT__victim_way)));
                    __Vdlyvdim0__tb_cache__DOT__dut__DOT__lru__v0 
                        = vlSelf->tb_cache__DOT__dut__DOT__set_q;
                    if (vlSelf->tb_cache__DOT__dut__DOT__we_q) {
                        __Vfunc_tb_cache__DOT__dut__DOT__merge_store__13__lane 
                            = (3U & (IData)(vlSelf->tb_cache__DOT__dut__DOT__offset_q));
                        __Vfunc_tb_cache__DOT__dut__DOT__merge_store__13__size 
                            = vlSelf->tb_cache__DOT__dut__DOT__size_q;
                        __Vfunc_tb_cache__DOT__dut__DOT__merge_store__13__new_data 
                            = vlSelf->tb_cache__DOT__dut__DOT__wdata_q;
                        __Vdly__tb_cache__DOT__dut__DOT__state = 2U;
                        __Vfunc_tb_cache__DOT__dut__DOT__merge_store__13__old_word 
                            = (((3U & ((IData)(vlSelf->tb_cache__DOT__dut__DOT__offset_q) 
                                       >> 2U)) == (IData)(vlSelf->tb_cache__DOT__dut__DOT__refill_word))
                                ? ((0U == (IData)(vlSelf->tb_cache__DOT__memory__DOT__size_q))
                                    ? ((IData)(vlSelf->tb_cache__DOT__memory__DOT__unsigned_q)
                                        ? (0xffU & vlSelf->tb_cache__DOT__memory__DOT__dmem_inst__DOT__raw_word)
                                        : (((- (IData)(
                                                       (1U 
                                                        & (vlSelf->tb_cache__DOT__memory__DOT__dmem_inst__DOT__raw_word 
                                                           >> 7U)))) 
                                            << 8U) 
                                           | (0xffU 
                                              & vlSelf->tb_cache__DOT__memory__DOT__dmem_inst__DOT__raw_word)))
                                    : ((1U == (IData)(vlSelf->tb_cache__DOT__memory__DOT__size_q))
                                        ? ((IData)(vlSelf->tb_cache__DOT__memory__DOT__unsigned_q)
                                            ? (0xffffU 
                                               & vlSelf->tb_cache__DOT__memory__DOT__dmem_inst__DOT__raw_word)
                                            : (((- (IData)(
                                                           (1U 
                                                            & (vlSelf->tb_cache__DOT__memory__DOT__dmem_inst__DOT__raw_word 
                                                               >> 0xfU)))) 
                                                << 0x10U) 
                                               | (0xffffU 
                                                  & vlSelf->tb_cache__DOT__memory__DOT__dmem_inst__DOT__raw_word)))
                                        : vlSelf->tb_cache__DOT__memory__DOT__dmem_inst__DOT__raw_word))
                                : vlSelf->tb_cache__DOT__dut__DOT__data
                               [vlSelf->tb_cache__DOT__dut__DOT__set_q]
                               [vlSelf->tb_cache__DOT__dut__DOT__victim_way]
                               [(3U & ((IData)(vlSelf->tb_cache__DOT__dut__DOT__offset_q) 
                                       >> 2U))]);
                        __Vfunc_tb_cache__DOT__dut__DOT__merge_store__13__v 
                            = __Vfunc_tb_cache__DOT__dut__DOT__merge_store__13__old_word;
                        if ((0U == (IData)(__Vfunc_tb_cache__DOT__dut__DOT__merge_store__13__size))) {
                            __Vfunc_tb_cache__DOT__dut__DOT__merge_store__13__v 
                                = (((~ ((IData)(0xffU) 
                                        << (0x1fU & 
                                            VL_MULS_III(32, (IData)(8U), (IData)(__Vfunc_tb_cache__DOT__dut__DOT__merge_store__13__lane))))) 
                                    & __Vfunc_tb_cache__DOT__dut__DOT__merge_store__13__v) 
                                   | (0xffffffffULL 
                                      & ((0xffU & __Vfunc_tb_cache__DOT__dut__DOT__merge_store__13__new_data) 
                                         << (0x1fU 
                                             & VL_MULS_III(32, (IData)(8U), (IData)(__Vfunc_tb_cache__DOT__dut__DOT__merge_store__13__lane))))));
                        } else if ((1U == (IData)(__Vfunc_tb_cache__DOT__dut__DOT__merge_store__13__size))) {
                            __Vfunc_tb_cache__DOT__dut__DOT__merge_store__13__v 
                                = (((~ ((IData)(0xffU) 
                                        << (0x1fU & 
                                            VL_MULS_III(32, (IData)(8U), (IData)(__Vfunc_tb_cache__DOT__dut__DOT__merge_store__13__lane))))) 
                                    & __Vfunc_tb_cache__DOT__dut__DOT__merge_store__13__v) 
                                   | (0xffffffffULL 
                                      & ((0xffU & __Vfunc_tb_cache__DOT__dut__DOT__merge_store__13__new_data) 
                                         << (0x1fU 
                                             & VL_MULS_III(32, (IData)(8U), (IData)(__Vfunc_tb_cache__DOT__dut__DOT__merge_store__13__lane))))));
                            __Vfunc_tb_cache__DOT__dut__DOT__merge_store__13__v 
                                = (((~ ((IData)(0xffU) 
                                        << (0x1fU & 
                                            VL_MULS_III(32, (IData)(8U), 
                                                        ((IData)(1U) 
                                                         + (IData)(__Vfunc_tb_cache__DOT__dut__DOT__merge_store__13__lane)))))) 
                                    & __Vfunc_tb_cache__DOT__dut__DOT__merge_store__13__v) 
                                   | (0xffffffffULL 
                                      & ((0xffU & (__Vfunc_tb_cache__DOT__dut__DOT__merge_store__13__new_data 
                                                   >> 8U)) 
                                         << (0x1fU 
                                             & VL_MULS_III(32, (IData)(8U), 
                                                           ((IData)(1U) 
                                                            + (IData)(__Vfunc_tb_cache__DOT__dut__DOT__merge_store__13__lane)))))));
                        } else {
                            __Vfunc_tb_cache__DOT__dut__DOT__merge_store__13__v 
                                = __Vfunc_tb_cache__DOT__dut__DOT__merge_store__13__new_data;
                        }
                        __Vfunc_tb_cache__DOT__dut__DOT__merge_store__13__Vfuncout 
                            = __Vfunc_tb_cache__DOT__dut__DOT__merge_store__13__v;
                        __Vdlyvval__tb_cache__DOT__dut__DOT__data__v1 
                            = __Vfunc_tb_cache__DOT__dut__DOT__merge_store__13__Vfuncout;
                        __Vdlyvset__tb_cache__DOT__dut__DOT__data__v1 = 1U;
                        __Vdlyvdim2__tb_cache__DOT__dut__DOT__data__v1 
                            = (3U & ((IData)(vlSelf->tb_cache__DOT__dut__DOT__offset_q) 
                                     >> 2U));
                        __Vdlyvdim1__tb_cache__DOT__dut__DOT__data__v1 
                            = vlSelf->tb_cache__DOT__dut__DOT__victim_way;
                        __Vdlyvdim0__tb_cache__DOT__dut__DOT__data__v1 
                            = vlSelf->tb_cache__DOT__dut__DOT__set_q;
                    } else {
                        __Vfunc_tb_cache__DOT__dut__DOT__extend_load__14__lane 
                            = (3U & (IData)(vlSelf->tb_cache__DOT__dut__DOT__offset_q));
                        __Vfunc_tb_cache__DOT__dut__DOT__extend_load__14__uns 
                            = vlSelf->tb_cache__DOT__dut__DOT__unsigned_q;
                        __Vdly__tb_cache__DOT__dut__DOT__state = 3U;
                        __Vfunc_tb_cache__DOT__dut__DOT__extend_load__14__size 
                            = vlSelf->tb_cache__DOT__dut__DOT__size_q;
                        __Vfunc_tb_cache__DOT__dut__DOT__extend_load__14__word 
                            = (((3U & ((IData)(vlSelf->tb_cache__DOT__dut__DOT__offset_q) 
                                       >> 2U)) == (IData)(vlSelf->tb_cache__DOT__dut__DOT__refill_word))
                                ? ((0U == (IData)(vlSelf->tb_cache__DOT__memory__DOT__size_q))
                                    ? ((IData)(vlSelf->tb_cache__DOT__memory__DOT__unsigned_q)
                                        ? (0xffU & vlSelf->tb_cache__DOT__memory__DOT__dmem_inst__DOT__raw_word)
                                        : (((- (IData)(
                                                       (1U 
                                                        & (vlSelf->tb_cache__DOT__memory__DOT__dmem_inst__DOT__raw_word 
                                                           >> 7U)))) 
                                            << 8U) 
                                           | (0xffU 
                                              & vlSelf->tb_cache__DOT__memory__DOT__dmem_inst__DOT__raw_word)))
                                    : ((1U == (IData)(vlSelf->tb_cache__DOT__memory__DOT__size_q))
                                        ? ((IData)(vlSelf->tb_cache__DOT__memory__DOT__unsigned_q)
                                            ? (0xffffU 
                                               & vlSelf->tb_cache__DOT__memory__DOT__dmem_inst__DOT__raw_word)
                                            : (((- (IData)(
                                                           (1U 
                                                            & (vlSelf->tb_cache__DOT__memory__DOT__dmem_inst__DOT__raw_word 
                                                               >> 0xfU)))) 
                                                << 0x10U) 
                                               | (0xffffU 
                                                  & vlSelf->tb_cache__DOT__memory__DOT__dmem_inst__DOT__raw_word)))
                                        : vlSelf->tb_cache__DOT__memory__DOT__dmem_inst__DOT__raw_word))
                                : vlSelf->tb_cache__DOT__dut__DOT__data
                               [vlSelf->tb_cache__DOT__dut__DOT__set_q]
                               [vlSelf->tb_cache__DOT__dut__DOT__victim_way]
                               [(3U & ((IData)(vlSelf->tb_cache__DOT__dut__DOT__offset_q) 
                                       >> 2U))]);
                        __Vfunc_tb_cache__DOT__dut__DOT__extend_load__14__b 
                            = (0xffU & (__Vfunc_tb_cache__DOT__dut__DOT__extend_load__14__word 
                                        >> (0x1fU & 
                                            VL_MULS_III(32, (IData)(8U), (IData)(__Vfunc_tb_cache__DOT__dut__DOT__extend_load__14__lane)))));
                        __Vfunc_tb_cache__DOT__dut__DOT__extend_load__14__h 
                            = (0xffffU & (__Vfunc_tb_cache__DOT__dut__DOT__extend_load__14__word 
                                          >> (0x1fU 
                                              & VL_MULS_III(32, (IData)(0x10U), 
                                                            (1U 
                                                             & ((IData)(__Vfunc_tb_cache__DOT__dut__DOT__extend_load__14__lane) 
                                                                >> 1U))))));
                        __Vfunc_tb_cache__DOT__dut__DOT__extend_load__14__Vfuncout 
                            = ((0U == (IData)(__Vfunc_tb_cache__DOT__dut__DOT__extend_load__14__size))
                                ? ((IData)(__Vfunc_tb_cache__DOT__dut__DOT__extend_load__14__uns)
                                    ? (IData)(__Vfunc_tb_cache__DOT__dut__DOT__extend_load__14__b)
                                    : (((- (IData)(
                                                   (1U 
                                                    & ((IData)(__Vfunc_tb_cache__DOT__dut__DOT__extend_load__14__b) 
                                                       >> 7U)))) 
                                        << 8U) | (IData)(__Vfunc_tb_cache__DOT__dut__DOT__extend_load__14__b)))
                                : ((1U == (IData)(__Vfunc_tb_cache__DOT__dut__DOT__extend_load__14__size))
                                    ? ((IData)(__Vfunc_tb_cache__DOT__dut__DOT__extend_load__14__uns)
                                        ? (IData)(__Vfunc_tb_cache__DOT__dut__DOT__extend_load__14__h)
                                        : (((- (IData)(
                                                       (1U 
                                                        & ((IData)(__Vfunc_tb_cache__DOT__dut__DOT__extend_load__14__h) 
                                                           >> 0xfU)))) 
                                            << 0x10U) 
                                           | (IData)(__Vfunc_tb_cache__DOT__dut__DOT__extend_load__14__h)))
                                    : __Vfunc_tb_cache__DOT__dut__DOT__extend_load__14__word));
                        vlSelf->tb_cache__DOT__dut__DOT__response_q 
                            = __Vfunc_tb_cache__DOT__dut__DOT__extend_load__14__Vfuncout;
                    }
                } else {
                    vlSelf->tb_cache__DOT__dut__DOT__refill_word 
                        = (3U & ((IData)(1U) + (IData)(vlSelf->tb_cache__DOT__dut__DOT__refill_word)));
                }
            }
        } else if (vlSelf->tb_cache__DOT__req_valid) {
            vlSelf->tb_cache__DOT__dut__DOT__addr_q 
                = vlSelf->tb_cache__DOT__req_addr;
            vlSelf->tb_cache__DOT__dut__DOT__wdata_q 
                = vlSelf->tb_cache__DOT__req_wdata;
            vlSelf->tb_cache__DOT__dut__DOT__we_q = vlSelf->tb_cache__DOT__req_we;
            vlSelf->tb_cache__DOT__dut__DOT__size_q 
                = vlSelf->tb_cache__DOT__req_size;
            vlSelf->tb_cache__DOT__dut__DOT__unsigned_q 
                = vlSelf->tb_cache__DOT__req_unsigned;
            vlSelf->tb_cache__DOT__dut__DOT__set_q 
                = (7U & (vlSelf->tb_cache__DOT__req_addr 
                         >> 4U));
            vlSelf->tb_cache__DOT__dut__DOT__tag_q 
                = (vlSelf->tb_cache__DOT__req_addr 
                   >> 7U);
            vlSelf->tb_cache__DOT__dut__DOT__offset_q 
                = (0xfU & vlSelf->tb_cache__DOT__req_addr);
            if (vlSelf->tb_cache__DOT__dut__DOT__hit) {
                __Vdlyvval__tb_cache__DOT__dut__DOT__lru__v1 
                    = (1U & (~ (IData)(vlSelf->tb_cache__DOT__dut__DOT__hit_way)));
                __Vdlyvset__tb_cache__DOT__dut__DOT__lru__v1 = 1U;
                __Vdlyvdim0__tb_cache__DOT__dut__DOT__lru__v1 
                    = vlSelf->tb_cache__DOT__dut__DOT__lookup_set;
                if (vlSelf->tb_cache__DOT__req_we) {
                    __Vfunc_tb_cache__DOT__dut__DOT__merge_store__15__lane 
                        = (3U & vlSelf->tb_cache__DOT__req_addr);
                    __Vfunc_tb_cache__DOT__dut__DOT__merge_store__15__size 
                        = vlSelf->tb_cache__DOT__req_size;
                    __Vfunc_tb_cache__DOT__dut__DOT__merge_store__15__new_data 
                        = vlSelf->tb_cache__DOT__req_wdata;
                    __Vdly__tb_cache__DOT__dut__DOT__state = 2U;
                    __Vfunc_tb_cache__DOT__dut__DOT__merge_store__15__old_word 
                        = vlSelf->tb_cache__DOT__dut__DOT__data
                        [vlSelf->tb_cache__DOT__dut__DOT__lookup_set]
                        [vlSelf->tb_cache__DOT__dut__DOT__hit_way]
                        [(3U & (vlSelf->tb_cache__DOT__req_addr 
                                >> 2U))];
                    __Vfunc_tb_cache__DOT__dut__DOT__merge_store__15__v 
                        = __Vfunc_tb_cache__DOT__dut__DOT__merge_store__15__old_word;
                    if ((0U == (IData)(__Vfunc_tb_cache__DOT__dut__DOT__merge_store__15__size))) {
                        __Vfunc_tb_cache__DOT__dut__DOT__merge_store__15__v 
                            = (((~ ((IData)(0xffU) 
                                    << (0x1fU & VL_MULS_III(32, (IData)(8U), (IData)(__Vfunc_tb_cache__DOT__dut__DOT__merge_store__15__lane))))) 
                                & __Vfunc_tb_cache__DOT__dut__DOT__merge_store__15__v) 
                               | (0xffffffffULL & (
                                                   (0xffU 
                                                    & __Vfunc_tb_cache__DOT__dut__DOT__merge_store__15__new_data) 
                                                   << 
                                                   (0x1fU 
                                                    & VL_MULS_III(32, (IData)(8U), (IData)(__Vfunc_tb_cache__DOT__dut__DOT__merge_store__15__lane))))));
                    } else if ((1U == (IData)(__Vfunc_tb_cache__DOT__dut__DOT__merge_store__15__size))) {
                        __Vfunc_tb_cache__DOT__dut__DOT__merge_store__15__v 
                            = (((~ ((IData)(0xffU) 
                                    << (0x1fU & VL_MULS_III(32, (IData)(8U), (IData)(__Vfunc_tb_cache__DOT__dut__DOT__merge_store__15__lane))))) 
                                & __Vfunc_tb_cache__DOT__dut__DOT__merge_store__15__v) 
                               | (0xffffffffULL & (
                                                   (0xffU 
                                                    & __Vfunc_tb_cache__DOT__dut__DOT__merge_store__15__new_data) 
                                                   << 
                                                   (0x1fU 
                                                    & VL_MULS_III(32, (IData)(8U), (IData)(__Vfunc_tb_cache__DOT__dut__DOT__merge_store__15__lane))))));
                        __Vfunc_tb_cache__DOT__dut__DOT__merge_store__15__v 
                            = (((~ ((IData)(0xffU) 
                                    << (0x1fU & VL_MULS_III(32, (IData)(8U), 
                                                            ((IData)(1U) 
                                                             + (IData)(__Vfunc_tb_cache__DOT__dut__DOT__merge_store__15__lane)))))) 
                                & __Vfunc_tb_cache__DOT__dut__DOT__merge_store__15__v) 
                               | (0xffffffffULL & (
                                                   (0xffU 
                                                    & (__Vfunc_tb_cache__DOT__dut__DOT__merge_store__15__new_data 
                                                       >> 8U)) 
                                                   << 
                                                   (0x1fU 
                                                    & VL_MULS_III(32, (IData)(8U), 
                                                                  ((IData)(1U) 
                                                                   + (IData)(__Vfunc_tb_cache__DOT__dut__DOT__merge_store__15__lane)))))));
                    } else {
                        __Vfunc_tb_cache__DOT__dut__DOT__merge_store__15__v 
                            = __Vfunc_tb_cache__DOT__dut__DOT__merge_store__15__new_data;
                    }
                    __Vfunc_tb_cache__DOT__dut__DOT__merge_store__15__Vfuncout 
                        = __Vfunc_tb_cache__DOT__dut__DOT__merge_store__15__v;
                    __Vdlyvval__tb_cache__DOT__dut__DOT__data__v2 
                        = __Vfunc_tb_cache__DOT__dut__DOT__merge_store__15__Vfuncout;
                    __Vdlyvset__tb_cache__DOT__dut__DOT__data__v2 = 1U;
                    __Vdlyvdim2__tb_cache__DOT__dut__DOT__data__v2 
                        = (3U & (vlSelf->tb_cache__DOT__req_addr 
                                 >> 2U));
                    __Vdlyvdim1__tb_cache__DOT__dut__DOT__data__v2 
                        = vlSelf->tb_cache__DOT__dut__DOT__hit_way;
                    __Vdlyvdim0__tb_cache__DOT__dut__DOT__data__v2 
                        = vlSelf->tb_cache__DOT__dut__DOT__lookup_set;
                } else {
                    __Vfunc_tb_cache__DOT__dut__DOT__extend_load__16__lane 
                        = (3U & vlSelf->tb_cache__DOT__req_addr);
                    __Vfunc_tb_cache__DOT__dut__DOT__extend_load__16__uns 
                        = vlSelf->tb_cache__DOT__req_unsigned;
                    __Vdly__tb_cache__DOT__dut__DOT__state = 3U;
                    __Vfunc_tb_cache__DOT__dut__DOT__extend_load__16__size 
                        = vlSelf->tb_cache__DOT__req_size;
                    __Vfunc_tb_cache__DOT__dut__DOT__extend_load__16__word 
                        = vlSelf->tb_cache__DOT__dut__DOT__data
                        [vlSelf->tb_cache__DOT__dut__DOT__lookup_set]
                        [vlSelf->tb_cache__DOT__dut__DOT__hit_way]
                        [(3U & (vlSelf->tb_cache__DOT__req_addr 
                                >> 2U))];
                    __Vfunc_tb_cache__DOT__dut__DOT__extend_load__16__b 
                        = (0xffU & (__Vfunc_tb_cache__DOT__dut__DOT__extend_load__16__word 
                                    >> (0x1fU & VL_MULS_III(32, (IData)(8U), (IData)(__Vfunc_tb_cache__DOT__dut__DOT__extend_load__16__lane)))));
                    __Vfunc_tb_cache__DOT__dut__DOT__extend_load__16__h 
                        = (0xffffU & (__Vfunc_tb_cache__DOT__dut__DOT__extend_load__16__word 
                                      >> (0x1fU & VL_MULS_III(32, (IData)(0x10U), 
                                                              (1U 
                                                               & ((IData)(__Vfunc_tb_cache__DOT__dut__DOT__extend_load__16__lane) 
                                                                  >> 1U))))));
                    __Vfunc_tb_cache__DOT__dut__DOT__extend_load__16__Vfuncout 
                        = ((0U == (IData)(__Vfunc_tb_cache__DOT__dut__DOT__extend_load__16__size))
                            ? ((IData)(__Vfunc_tb_cache__DOT__dut__DOT__extend_load__16__uns)
                                ? (IData)(__Vfunc_tb_cache__DOT__dut__DOT__extend_load__16__b)
                                : (((- (IData)((1U 
                                                & ((IData)(__Vfunc_tb_cache__DOT__dut__DOT__extend_load__16__b) 
                                                   >> 7U)))) 
                                    << 8U) | (IData)(__Vfunc_tb_cache__DOT__dut__DOT__extend_load__16__b)))
                            : ((1U == (IData)(__Vfunc_tb_cache__DOT__dut__DOT__extend_load__16__size))
                                ? ((IData)(__Vfunc_tb_cache__DOT__dut__DOT__extend_load__16__uns)
                                    ? (IData)(__Vfunc_tb_cache__DOT__dut__DOT__extend_load__16__h)
                                    : (((- (IData)(
                                                   (1U 
                                                    & ((IData)(__Vfunc_tb_cache__DOT__dut__DOT__extend_load__16__h) 
                                                       >> 0xfU)))) 
                                        << 0x10U) | (IData)(__Vfunc_tb_cache__DOT__dut__DOT__extend_load__16__h)))
                                : __Vfunc_tb_cache__DOT__dut__DOT__extend_load__16__word));
                    vlSelf->tb_cache__DOT__dut__DOT__response_q 
                        = __Vfunc_tb_cache__DOT__dut__DOT__extend_load__16__Vfuncout;
                }
            } else {
                vlSelf->tb_cache__DOT__dut__DOT__victim_way 
                    = vlSelf->tb_cache__DOT__dut__DOT__lru
                    [(7U & (vlSelf->tb_cache__DOT__req_addr 
                            >> 4U))];
                vlSelf->tb_cache__DOT__dut__DOT__refill_word = 0U;
                __Vdly__tb_cache__DOT__dut__DOT__state = 1U;
            }
        }
        if (((~ (IData)(vlSelf->tb_cache__DOT__memory__DOT__active)) 
             & (IData)(vlSelf->tb_cache__DOT__mem_req_valid))) {
            __Vdly__tb_cache__DOT__memory__DOT__active = 1U;
            __Vdly__tb_cache__DOT__memory__DOT__count = 1U;
            vlSelf->tb_cache__DOT__memory__DOT__addr_q 
                = vlSelf->tb_cache__DOT__mem_req_addr;
            vlSelf->tb_cache__DOT__memory__DOT__wdata_q 
                = vlSelf->tb_cache__DOT__mem_req_wdata;
            vlSelf->tb_cache__DOT__memory__DOT__size_q 
                = vlSelf->tb_cache__DOT__mem_req_size;
            vlSelf->tb_cache__DOT__memory__DOT__unsigned_q = 1U;
            vlSelf->tb_cache__DOT__memory__DOT__we_q 
                = vlSelf->tb_cache__DOT__mem_req_we;
        } else if (vlSelf->tb_cache__DOT__memory__DOT__active) {
            if (VL_LTS_III(32, 0U, vlSelf->tb_cache__DOT__memory__DOT__count)) {
                __Vdly__tb_cache__DOT__memory__DOT__count 
                    = (vlSelf->tb_cache__DOT__memory__DOT__count 
                       - (IData)(1U));
            } else if (vlSelf->tb_cache__DOT__mem_req_valid) {
                __Vdly__tb_cache__DOT__memory__DOT__active = 0U;
            }
        }
    } else {
        __Vdlyvset__tb_cache__DOT__dut__DOT__data__v3 = 1U;
        __Vdly__tb_cache__DOT__dut__DOT__state = 0U;
        vlSelf->tb_cache__DOT__dut__DOT__addr_q = 0U;
        vlSelf->tb_cache__DOT__dut__DOT__wdata_q = 0U;
        vlSelf->tb_cache__DOT__dut__DOT__we_q = 0U;
        vlSelf->tb_cache__DOT__dut__DOT__unsigned_q = 0U;
        vlSelf->tb_cache__DOT__dut__DOT__size_q = 0U;
        vlSelf->tb_cache__DOT__dut__DOT__set_q = 0U;
        vlSelf->tb_cache__DOT__dut__DOT__tag_q = 0U;
        vlSelf->tb_cache__DOT__dut__DOT__offset_q = 0U;
        vlSelf->tb_cache__DOT__dut__DOT__refill_word = 0U;
        vlSelf->tb_cache__DOT__dut__DOT__victim_way = 0U;
        vlSelf->tb_cache__DOT__dut__DOT__response_q = 0U;
        __Vdlyvset__tb_cache__DOT__dut__DOT__lru__v2 = 1U;
        __Vdly__tb_cache__DOT__memory__DOT__active = 0U;
        __Vdly__tb_cache__DOT__memory__DOT__count = 0U;
        vlSelf->tb_cache__DOT__memory__DOT__addr_q = 0U;
        vlSelf->tb_cache__DOT__memory__DOT__wdata_q = 0U;
        vlSelf->tb_cache__DOT__memory__DOT__size_q = 2U;
        vlSelf->tb_cache__DOT__memory__DOT__unsigned_q = 1U;
        vlSelf->tb_cache__DOT__memory__DOT__we_q = 0U;
    }
    vlSelf->tb_cache__DOT__dut__DOT__state = __Vdly__tb_cache__DOT__dut__DOT__state;
    if (__Vdlyvset__tb_cache__DOT__dut__DOT__valid__v0) {
        vlSelf->tb_cache__DOT__dut__DOT__lru[__Vdlyvdim0__tb_cache__DOT__dut__DOT__lru__v0] 
            = __Vdlyvval__tb_cache__DOT__dut__DOT__lru__v0;
        vlSelf->tb_cache__DOT__dut__DOT__valid[__Vdlyvdim0__tb_cache__DOT__dut__DOT__valid__v0][__Vdlyvdim1__tb_cache__DOT__dut__DOT__valid__v0] = 1U;
        vlSelf->tb_cache__DOT__dut__DOT__tags[__Vdlyvdim0__tb_cache__DOT__dut__DOT__tags__v0][__Vdlyvdim1__tb_cache__DOT__dut__DOT__tags__v0] 
            = __Vdlyvval__tb_cache__DOT__dut__DOT__tags__v0;
    }
    if (__Vdlyvset__tb_cache__DOT__dut__DOT__lru__v1) {
        vlSelf->tb_cache__DOT__dut__DOT__lru[__Vdlyvdim0__tb_cache__DOT__dut__DOT__lru__v1] 
            = __Vdlyvval__tb_cache__DOT__dut__DOT__lru__v1;
    }
    if (__Vdlyvset__tb_cache__DOT__dut__DOT__data__v0) {
        vlSelf->tb_cache__DOT__dut__DOT__data[__Vdlyvdim0__tb_cache__DOT__dut__DOT__data__v0][__Vdlyvdim1__tb_cache__DOT__dut__DOT__data__v0][__Vdlyvdim2__tb_cache__DOT__dut__DOT__data__v0] 
            = __Vdlyvval__tb_cache__DOT__dut__DOT__data__v0;
    }
    if (__Vdlyvset__tb_cache__DOT__dut__DOT__data__v1) {
        vlSelf->tb_cache__DOT__dut__DOT__data[__Vdlyvdim0__tb_cache__DOT__dut__DOT__data__v1][__Vdlyvdim1__tb_cache__DOT__dut__DOT__data__v1][__Vdlyvdim2__tb_cache__DOT__dut__DOT__data__v1] 
            = __Vdlyvval__tb_cache__DOT__dut__DOT__data__v1;
    }
    if (__Vdlyvset__tb_cache__DOT__dut__DOT__data__v2) {
        vlSelf->tb_cache__DOT__dut__DOT__data[__Vdlyvdim0__tb_cache__DOT__dut__DOT__data__v2][__Vdlyvdim1__tb_cache__DOT__dut__DOT__data__v2][__Vdlyvdim2__tb_cache__DOT__dut__DOT__data__v2] 
            = __Vdlyvval__tb_cache__DOT__dut__DOT__data__v2;
    }
    if (__Vdlyvset__tb_cache__DOT__dut__DOT__data__v3) {
        vlSelf->tb_cache__DOT__dut__DOT__data[0U][0U][0U] = 0U;
    }
    if (__Vdlyvset__tb_cache__DOT__dut__DOT__lru__v2) {
        vlSelf->tb_cache__DOT__dut__DOT__lru[0U] = 0U;
        vlSelf->tb_cache__DOT__dut__DOT__lru[1U] = 0U;
        vlSelf->tb_cache__DOT__dut__DOT__lru[2U] = 0U;
        vlSelf->tb_cache__DOT__dut__DOT__lru[3U] = 0U;
        vlSelf->tb_cache__DOT__dut__DOT__lru[4U] = 0U;
        vlSelf->tb_cache__DOT__dut__DOT__lru[5U] = 0U;
        vlSelf->tb_cache__DOT__dut__DOT__lru[6U] = 0U;
        vlSelf->tb_cache__DOT__dut__DOT__lru[7U] = 0U;
        vlSelf->tb_cache__DOT__dut__DOT__data[0U][0U][1U] = 0U;
        vlSelf->tb_cache__DOT__dut__DOT__data[0U][0U][2U] = 0U;
        vlSelf->tb_cache__DOT__dut__DOT__data[0U][0U][3U] = 0U;
        vlSelf->tb_cache__DOT__dut__DOT__data[0U][1U][0U] = 0U;
        vlSelf->tb_cache__DOT__dut__DOT__data[0U][1U][1U] = 0U;
        vlSelf->tb_cache__DOT__dut__DOT__data[0U][1U][2U] = 0U;
        vlSelf->tb_cache__DOT__dut__DOT__data[0U][1U][3U] = 0U;
        vlSelf->tb_cache__DOT__dut__DOT__data[1U][0U][0U] = 0U;
        vlSelf->tb_cache__DOT__dut__DOT__data[1U][0U][1U] = 0U;
        vlSelf->tb_cache__DOT__dut__DOT__data[1U][0U][2U] = 0U;
        vlSelf->tb_cache__DOT__dut__DOT__data[1U][0U][3U] = 0U;
        vlSelf->tb_cache__DOT__dut__DOT__data[1U][1U][0U] = 0U;
        vlSelf->tb_cache__DOT__dut__DOT__data[1U][1U][1U] = 0U;
        vlSelf->tb_cache__DOT__dut__DOT__data[1U][1U][2U] = 0U;
        vlSelf->tb_cache__DOT__dut__DOT__data[1U][1U][3U] = 0U;
        vlSelf->tb_cache__DOT__dut__DOT__data[2U][0U][0U] = 0U;
        vlSelf->tb_cache__DOT__dut__DOT__data[2U][0U][1U] = 0U;
        vlSelf->tb_cache__DOT__dut__DOT__data[2U][0U][2U] = 0U;
        vlSelf->tb_cache__DOT__dut__DOT__data[2U][0U][3U] = 0U;
        vlSelf->tb_cache__DOT__dut__DOT__data[2U][1U][0U] = 0U;
        vlSelf->tb_cache__DOT__dut__DOT__data[2U][1U][1U] = 0U;
        vlSelf->tb_cache__DOT__dut__DOT__data[2U][1U][2U] = 0U;
        vlSelf->tb_cache__DOT__dut__DOT__data[2U][1U][3U] = 0U;
        vlSelf->tb_cache__DOT__dut__DOT__data[3U][0U][0U] = 0U;
        vlSelf->tb_cache__DOT__dut__DOT__data[3U][0U][1U] = 0U;
        vlSelf->tb_cache__DOT__dut__DOT__data[3U][0U][2U] = 0U;
        vlSelf->tb_cache__DOT__dut__DOT__data[3U][0U][3U] = 0U;
        vlSelf->tb_cache__DOT__dut__DOT__data[3U][1U][0U] = 0U;
        vlSelf->tb_cache__DOT__dut__DOT__data[3U][1U][1U] = 0U;
        vlSelf->tb_cache__DOT__dut__DOT__data[3U][1U][2U] = 0U;
        vlSelf->tb_cache__DOT__dut__DOT__data[3U][1U][3U] = 0U;
        vlSelf->tb_cache__DOT__dut__DOT__data[4U][0U][0U] = 0U;
        vlSelf->tb_cache__DOT__dut__DOT__data[4U][0U][1U] = 0U;
        vlSelf->tb_cache__DOT__dut__DOT__data[4U][0U][2U] = 0U;
        vlSelf->tb_cache__DOT__dut__DOT__data[4U][0U][3U] = 0U;
        vlSelf->tb_cache__DOT__dut__DOT__data[4U][1U][0U] = 0U;
        vlSelf->tb_cache__DOT__dut__DOT__data[4U][1U][1U] = 0U;
        vlSelf->tb_cache__DOT__dut__DOT__data[4U][1U][2U] = 0U;
        vlSelf->tb_cache__DOT__dut__DOT__data[4U][1U][3U] = 0U;
        vlSelf->tb_cache__DOT__dut__DOT__data[5U][0U][0U] = 0U;
        vlSelf->tb_cache__DOT__dut__DOT__data[5U][0U][1U] = 0U;
        vlSelf->tb_cache__DOT__dut__DOT__data[5U][0U][2U] = 0U;
        vlSelf->tb_cache__DOT__dut__DOT__data[5U][0U][3U] = 0U;
        vlSelf->tb_cache__DOT__dut__DOT__data[5U][1U][0U] = 0U;
        vlSelf->tb_cache__DOT__dut__DOT__data[5U][1U][1U] = 0U;
        vlSelf->tb_cache__DOT__dut__DOT__data[5U][1U][2U] = 0U;
        vlSelf->tb_cache__DOT__dut__DOT__data[5U][1U][3U] = 0U;
        vlSelf->tb_cache__DOT__dut__DOT__data[6U][0U][0U] = 0U;
        vlSelf->tb_cache__DOT__dut__DOT__data[6U][0U][1U] = 0U;
        vlSelf->tb_cache__DOT__dut__DOT__data[6U][0U][2U] = 0U;
        vlSelf->tb_cache__DOT__dut__DOT__data[6U][0U][3U] = 0U;
        vlSelf->tb_cache__DOT__dut__DOT__data[6U][1U][0U] = 0U;
        vlSelf->tb_cache__DOT__dut__DOT__data[6U][1U][1U] = 0U;
        vlSelf->tb_cache__DOT__dut__DOT__data[6U][1U][2U] = 0U;
        vlSelf->tb_cache__DOT__dut__DOT__data[6U][1U][3U] = 0U;
        vlSelf->tb_cache__DOT__dut__DOT__data[7U][0U][0U] = 0U;
        vlSelf->tb_cache__DOT__dut__DOT__data[7U][0U][1U] = 0U;
        vlSelf->tb_cache__DOT__dut__DOT__data[7U][0U][2U] = 0U;
        vlSelf->tb_cache__DOT__dut__DOT__data[7U][0U][3U] = 0U;
        vlSelf->tb_cache__DOT__dut__DOT__data[7U][1U][0U] = 0U;
        vlSelf->tb_cache__DOT__dut__DOT__data[7U][1U][1U] = 0U;
        vlSelf->tb_cache__DOT__dut__DOT__data[7U][1U][2U] = 0U;
        vlSelf->tb_cache__DOT__dut__DOT__data[7U][1U][3U] = 0U;
        vlSelf->tb_cache__DOT__dut__DOT__valid[0U][0U] = 0U;
        vlSelf->tb_cache__DOT__dut__DOT__valid[0U][1U] = 0U;
        vlSelf->tb_cache__DOT__dut__DOT__valid[1U][0U] = 0U;
        vlSelf->tb_cache__DOT__dut__DOT__valid[1U][1U] = 0U;
        vlSelf->tb_cache__DOT__dut__DOT__valid[2U][0U] = 0U;
        vlSelf->tb_cache__DOT__dut__DOT__valid[2U][1U] = 0U;
        vlSelf->tb_cache__DOT__dut__DOT__valid[3U][0U] = 0U;
        vlSelf->tb_cache__DOT__dut__DOT__valid[3U][1U] = 0U;
        vlSelf->tb_cache__DOT__dut__DOT__valid[4U][0U] = 0U;
        vlSelf->tb_cache__DOT__dut__DOT__valid[4U][1U] = 0U;
        vlSelf->tb_cache__DOT__dut__DOT__valid[5U][0U] = 0U;
        vlSelf->tb_cache__DOT__dut__DOT__valid[5U][1U] = 0U;
        vlSelf->tb_cache__DOT__dut__DOT__valid[6U][0U] = 0U;
        vlSelf->tb_cache__DOT__dut__DOT__valid[6U][1U] = 0U;
        vlSelf->tb_cache__DOT__dut__DOT__valid[7U][0U] = 0U;
        vlSelf->tb_cache__DOT__dut__DOT__valid[7U][1U] = 0U;
        vlSelf->tb_cache__DOT__dut__DOT__tags[0U][0U] = 0U;
        vlSelf->tb_cache__DOT__dut__DOT__tags[0U][1U] = 0U;
        vlSelf->tb_cache__DOT__dut__DOT__tags[1U][0U] = 0U;
        vlSelf->tb_cache__DOT__dut__DOT__tags[1U][1U] = 0U;
        vlSelf->tb_cache__DOT__dut__DOT__tags[2U][0U] = 0U;
        vlSelf->tb_cache__DOT__dut__DOT__tags[2U][1U] = 0U;
        vlSelf->tb_cache__DOT__dut__DOT__tags[3U][0U] = 0U;
        vlSelf->tb_cache__DOT__dut__DOT__tags[3U][1U] = 0U;
        vlSelf->tb_cache__DOT__dut__DOT__tags[4U][0U] = 0U;
        vlSelf->tb_cache__DOT__dut__DOT__tags[4U][1U] = 0U;
        vlSelf->tb_cache__DOT__dut__DOT__tags[5U][0U] = 0U;
        vlSelf->tb_cache__DOT__dut__DOT__tags[5U][1U] = 0U;
        vlSelf->tb_cache__DOT__dut__DOT__tags[6U][0U] = 0U;
        vlSelf->tb_cache__DOT__dut__DOT__tags[6U][1U] = 0U;
        vlSelf->tb_cache__DOT__dut__DOT__tags[7U][0U] = 0U;
        vlSelf->tb_cache__DOT__dut__DOT__tags[7U][1U] = 0U;
    }
    vlSelf->tb_cache__DOT__mem_req_wdata = 0U;
    vlSelf->tb_cache__DOT__mem_req_size = 2U;
    vlSelf->tb_cache__DOT__mem_req_addr = 0U;
    vlSelf->tb_cache__DOT__mem_req_we = 0U;
    if ((1U != (IData)(vlSelf->tb_cache__DOT__dut__DOT__state))) {
        if ((2U == (IData)(vlSelf->tb_cache__DOT__dut__DOT__state))) {
            vlSelf->tb_cache__DOT__mem_req_wdata = vlSelf->tb_cache__DOT__dut__DOT__wdata_q;
            vlSelf->tb_cache__DOT__mem_req_size = vlSelf->tb_cache__DOT__dut__DOT__size_q;
            vlSelf->tb_cache__DOT__mem_req_we = 1U;
        }
    }
    vlSelf->tb_cache__DOT__memory__DOT__active = __Vdly__tb_cache__DOT__memory__DOT__active;
    vlSelf->tb_cache__DOT__memory__DOT__count = __Vdly__tb_cache__DOT__memory__DOT__count;
    vlSelf->tb_cache__DOT__mem_req_valid = 0U;
    if ((1U == (IData)(vlSelf->tb_cache__DOT__dut__DOT__state))) {
        vlSelf->tb_cache__DOT__mem_req_addr = ((0xfffffff0U 
                                                & vlSelf->tb_cache__DOT__dut__DOT__addr_q) 
                                               + VL_SHIFTL_III(32,32,32, (IData)(vlSelf->tb_cache__DOT__dut__DOT__refill_word), 2U));
        vlSelf->tb_cache__DOT__mem_req_valid = 1U;
    } else if ((2U == (IData)(vlSelf->tb_cache__DOT__dut__DOT__state))) {
        vlSelf->tb_cache__DOT__mem_req_addr = vlSelf->tb_cache__DOT__dut__DOT__addr_q;
        vlSelf->tb_cache__DOT__mem_req_valid = 1U;
    }
    if ((1U & (~ VL_ONEHOT0_I((((1U == (IData)(vlSelf->tb_cache__DOT__memory__DOT__size_q)) 
                                << 1U) | (0U == (IData)(vlSelf->tb_cache__DOT__memory__DOT__size_q))))))) {
        if (VL_UNLIKELY(vlSymsp->_vm_contextp__->assertOn())) {
            VL_WRITEF("[%0t] %%Error: dmem.sv:43: Assertion failed in %Ntb_cache.memory.dmem_inst: synthesis parallel_case, but multiple matches found\n",
                      64,VL_TIME_UNITED_Q(1000),-9,
                      vlSymsp->name());
            VL_STOP_MT("rtl/dmem.sv", 43, "");
        }
    }
    vlSelf->tb_cache__DOT__mem_resp_ready = ((IData)(vlSelf->tb_cache__DOT__mem_req_valid) 
                                             & ((IData)(vlSelf->tb_cache__DOT__memory__DOT__active) 
                                                & (0U 
                                                   == vlSelf->tb_cache__DOT__memory__DOT__count)));
    vlSelf->tb_cache__DOT__memory__DOT____VdfgTmp_hfbb6be50__0 
        = ((IData)(vlSelf->tb_cache__DOT__mem_req_valid) 
           & (IData)(vlSelf->tb_cache__DOT__mem_resp_ready));
}
