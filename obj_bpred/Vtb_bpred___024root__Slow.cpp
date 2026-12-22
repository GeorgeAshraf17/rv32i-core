// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_bpred.h for the primary calling header

#include "Vtb_bpred__pch.h"

void Vtb_bpred___024root___ctor_var_reset(Vtb_bpred___024root* vlSelf);

void Vtb_bpred___024root__ctor(Vtb_bpred___024root* vlSelf, Vtb_bpred__Syms* symsp, const char* namep) {
    vlSelf->vlSymsp = symsp;
    vlSelf->vlNamep = strdup(namep);
    // Construct members
    VL_INPLACE_CONSTRUCT(vlSelf->__Vnontrivs.__Vtask_tb_bpred__DOT__check__what_0);
    VL_INPLACE_CONSTRUCT(vlSelf->__Vnontrivs.__Vtask_tb_bpred__DOT__check__what_2);
    VL_INPLACE_CONSTRUCT(vlSelf->__Vnontrivs.__Vtask_tb_bpred__DOT__check__what_7);
    VL_INPLACE_CONSTRUCT(vlSelf->__Vnontrivs.__Vtask_tb_bpred__DOT__check__what_9);
    VL_INPLACE_CONSTRUCT(vlSelf->__Vnontrivs.__Vtask_tb_bpred__DOT__check__what_11);
    VL_INPLACE_CONSTRUCT(vlSelf->__Vnontrivs.__Vtask_tb_bpred__DOT__check__what_16);
    VL_INPLACE_CONSTRUCT(vlSelf->__Vnontrivs.__Vtask_tb_bpred__DOT__check__what_21);
    VL_INPLACE_CONSTRUCT(vlSelf->__Vnontrivs.__Vtask_tb_bpred__DOT__check__what_26);
    VL_INPLACE_CONSTRUCT(vlSelf->__Vnontrivs.__Vtask_tb_bpred__DOT__check__what_28);
    VL_INPLACE_CONSTRUCT(vlSelf->__Vnontrivs.__Vtask_tb_bpred__DOT__check__what_33);
    VL_INPLACE_CONSTRUCT(vlSelf->__Vnontrivs.__Vtask_tb_bpred__DOT__check__what_35);
    VL_INPLACE_CONSTRUCT(vlSelf->__Vnontrivs.__Vtask_tb_bpred__DOT__check__what_40);
    VL_INPLACE_CONSTRUCT(vlSelf->__Vnontrivs.__Vtask_tb_bpred__DOT__check__what_45);
    VL_INPLACE_CONSTRUCT(vlSelf->__Vnontrivs.__Vtask_tb_bpred__DOT__check__what_50);
    VL_INPLACE_CONSTRUCT(vlSelf->__Vnontrivs.__Vtask_tb_bpred__DOT__check__what_52);
    VL_INPLACE_CONSTRUCT(vlSelf->__Vnontrivs.__Vtask_tb_bpred__DOT__check__what_57);
    VL_INPLACE_CONSTRUCT(vlSelf->__Vnontrivs.__Vtask_tb_bpred__DOT__check__what_59);
    VL_INPLACE_CONSTRUCT(vlSelf->__Vnontrivs.__Vtask_tb_bpred__DOT__check__what_61);
    VL_INPLACE_CONSTRUCT(vlSelf->__Vnontrivs.__Vtask_tb_bpred__DOT__check__what_66);
    VL_INPLACE_CONSTRUCT(vlSelf->__Vnontrivs.__Vtask_tb_bpred__DOT__check__what_68);
    VL_INPLACE_CONSTRUCT(vlSelf->__Vnontrivs.__Vtask_tb_bpred__DOT__check__what_73);
    VL_INPLACE_CONSTRUCT(vlSelf->__Vnontrivs.__VdlySched, *vlSelf->vlSymsp->_vm_contextp__);
    VL_INPLACE_CONSTRUCT(vlSelf->__Vnontrivs.__VtrigSched_h263ec027__0);
    // Reset structure values
    Vtb_bpred___024root___ctor_var_reset(vlSelf);
}

Vtb_bpred___024root::Vtb_bpred___024root(Vtb_bpred__Syms* symsp, const char* namep) {
    Vtb_bpred___024root__ctor(this, symsp, namep);
}

void Vtb_bpred___024root__dtor(Vtb_bpred___024root* vlSelf) {
    // Destroy members
    VL_INPLACE_DESTRUCT(vlSelf->__Vnontrivs.__VtrigSched_h263ec027__0);
    VL_INPLACE_DESTRUCT(vlSelf->__Vnontrivs.__VdlySched);
    VL_INPLACE_DESTRUCT(vlSelf->__Vnontrivs.__Vtask_tb_bpred__DOT__check__what_73);
    VL_INPLACE_DESTRUCT(vlSelf->__Vnontrivs.__Vtask_tb_bpred__DOT__check__what_68);
    VL_INPLACE_DESTRUCT(vlSelf->__Vnontrivs.__Vtask_tb_bpred__DOT__check__what_66);
    VL_INPLACE_DESTRUCT(vlSelf->__Vnontrivs.__Vtask_tb_bpred__DOT__check__what_61);
    VL_INPLACE_DESTRUCT(vlSelf->__Vnontrivs.__Vtask_tb_bpred__DOT__check__what_59);
    VL_INPLACE_DESTRUCT(vlSelf->__Vnontrivs.__Vtask_tb_bpred__DOT__check__what_57);
    VL_INPLACE_DESTRUCT(vlSelf->__Vnontrivs.__Vtask_tb_bpred__DOT__check__what_52);
    VL_INPLACE_DESTRUCT(vlSelf->__Vnontrivs.__Vtask_tb_bpred__DOT__check__what_50);
    VL_INPLACE_DESTRUCT(vlSelf->__Vnontrivs.__Vtask_tb_bpred__DOT__check__what_45);
    VL_INPLACE_DESTRUCT(vlSelf->__Vnontrivs.__Vtask_tb_bpred__DOT__check__what_40);
    VL_INPLACE_DESTRUCT(vlSelf->__Vnontrivs.__Vtask_tb_bpred__DOT__check__what_35);
    VL_INPLACE_DESTRUCT(vlSelf->__Vnontrivs.__Vtask_tb_bpred__DOT__check__what_33);
    VL_INPLACE_DESTRUCT(vlSelf->__Vnontrivs.__Vtask_tb_bpred__DOT__check__what_28);
    VL_INPLACE_DESTRUCT(vlSelf->__Vnontrivs.__Vtask_tb_bpred__DOT__check__what_26);
    VL_INPLACE_DESTRUCT(vlSelf->__Vnontrivs.__Vtask_tb_bpred__DOT__check__what_21);
    VL_INPLACE_DESTRUCT(vlSelf->__Vnontrivs.__Vtask_tb_bpred__DOT__check__what_16);
    VL_INPLACE_DESTRUCT(vlSelf->__Vnontrivs.__Vtask_tb_bpred__DOT__check__what_11);
    VL_INPLACE_DESTRUCT(vlSelf->__Vnontrivs.__Vtask_tb_bpred__DOT__check__what_9);
    VL_INPLACE_DESTRUCT(vlSelf->__Vnontrivs.__Vtask_tb_bpred__DOT__check__what_7);
    VL_INPLACE_DESTRUCT(vlSelf->__Vnontrivs.__Vtask_tb_bpred__DOT__check__what_2);
    VL_INPLACE_DESTRUCT(vlSelf->__Vnontrivs.__Vtask_tb_bpred__DOT__check__what_0);
    VL_DO_DANGLING(std::free(const_cast<char*>(vlSelf->vlNamep)), vlSelf->vlNamep);
}

Vtb_bpred___024root::~Vtb_bpred___024root() {
    Vtb_bpred___024root__dtor(this);
}
