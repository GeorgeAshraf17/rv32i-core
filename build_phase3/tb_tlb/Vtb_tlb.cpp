// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Model implementation (design independent parts)

#include "Vtb_tlb__pch.h"

//============================================================
// Constructors

Vtb_tlb::Vtb_tlb(VerilatedContext* _vcontextp__, const char* _vcname__)
    : VerilatedModel{*_vcontextp__}
    , vlSymsp{new Vtb_tlb__Syms(contextp(), _vcname__, this)}
    , rootp{&(vlSymsp->TOP)}
{
    // Register model with the context
    contextp()->addModel(this);
}

Vtb_tlb::Vtb_tlb(const char* _vcname__)
    : Vtb_tlb(Verilated::threadContextp(), _vcname__)
{
}

//============================================================
// Destructor

Vtb_tlb::~Vtb_tlb() {
    delete vlSymsp;
}

//============================================================
// Evaluation function

#ifdef VL_DEBUG
void Vtb_tlb___024root___eval_debug_assertions(Vtb_tlb___024root* vlSelf);
#endif  // VL_DEBUG
void Vtb_tlb___024root___eval_static(Vtb_tlb___024root* vlSelf);
void Vtb_tlb___024root___eval_initial(Vtb_tlb___024root* vlSelf);
void Vtb_tlb___024root___eval_settle(Vtb_tlb___024root* vlSelf);
void Vtb_tlb___024root___eval(Vtb_tlb___024root* vlSelf);

void Vtb_tlb::eval_step() {
    VL_DEBUG_IF(VL_DBG_MSGF("+++++TOP Evaluate Vtb_tlb::eval_step\n"); );
#ifdef VL_DEBUG
    // Debug assertions
    Vtb_tlb___024root___eval_debug_assertions(&(vlSymsp->TOP));
#endif  // VL_DEBUG
    vlSymsp->__Vm_deleter.deleteAll();
    if (VL_UNLIKELY(!vlSymsp->__Vm_didInit)) {
        vlSymsp->__Vm_didInit = true;
        VL_DEBUG_IF(VL_DBG_MSGF("+ Initial\n"););
        Vtb_tlb___024root___eval_static(&(vlSymsp->TOP));
        Vtb_tlb___024root___eval_initial(&(vlSymsp->TOP));
        Vtb_tlb___024root___eval_settle(&(vlSymsp->TOP));
    }
    VL_DEBUG_IF(VL_DBG_MSGF("+ Eval\n"););
    Vtb_tlb___024root___eval(&(vlSymsp->TOP));
    // Evaluate cleanup
    Verilated::endOfEval(vlSymsp->__Vm_evalMsgQp);
}

//============================================================
// Events and timing
bool Vtb_tlb::eventsPending() { return !vlSymsp->TOP.__VdlySched.empty(); }

uint64_t Vtb_tlb::nextTimeSlot() { return vlSymsp->TOP.__VdlySched.nextTimeSlot(); }

//============================================================
// Utilities

const char* Vtb_tlb::name() const {
    return vlSymsp->name();
}

//============================================================
// Invoke final blocks

void Vtb_tlb___024root___eval_final(Vtb_tlb___024root* vlSelf);

VL_ATTR_COLD void Vtb_tlb::final() {
    Vtb_tlb___024root___eval_final(&(vlSymsp->TOP));
}

//============================================================
// Implementations of abstract methods from VerilatedModel

const char* Vtb_tlb::hierName() const { return vlSymsp->name(); }
const char* Vtb_tlb::modelName() const { return "Vtb_tlb"; }
unsigned Vtb_tlb::threads() const { return 1; }
void Vtb_tlb::prepareClone() const { contextp()->prepareClone(); }
void Vtb_tlb::atClone() const {
    contextp()->threadPoolpOnClone();
}

//============================================================
// Trace configuration

VL_ATTR_COLD void Vtb_tlb::trace(VerilatedVcdC* tfp, int levels, int options) {
    vl_fatal(__FILE__, __LINE__, __FILE__,"'Vtb_tlb::trace()' called on model that was Verilated without --trace option");
}
