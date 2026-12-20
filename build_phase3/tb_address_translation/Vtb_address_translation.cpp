// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Model implementation (design independent parts)

#include "Vtb_address_translation__pch.h"

//============================================================
// Constructors

Vtb_address_translation::Vtb_address_translation(VerilatedContext* _vcontextp__, const char* _vcname__)
    : VerilatedModel{*_vcontextp__}
    , vlSymsp{new Vtb_address_translation__Syms(contextp(), _vcname__, this)}
    , rootp{&(vlSymsp->TOP)}
{
    // Register model with the context
    contextp()->addModel(this);
}

Vtb_address_translation::Vtb_address_translation(const char* _vcname__)
    : Vtb_address_translation(Verilated::threadContextp(), _vcname__)
{
}

//============================================================
// Destructor

Vtb_address_translation::~Vtb_address_translation() {
    delete vlSymsp;
}

//============================================================
// Evaluation function

#ifdef VL_DEBUG
void Vtb_address_translation___024root___eval_debug_assertions(Vtb_address_translation___024root* vlSelf);
#endif  // VL_DEBUG
void Vtb_address_translation___024root___eval_static(Vtb_address_translation___024root* vlSelf);
void Vtb_address_translation___024root___eval_initial(Vtb_address_translation___024root* vlSelf);
void Vtb_address_translation___024root___eval_settle(Vtb_address_translation___024root* vlSelf);
void Vtb_address_translation___024root___eval(Vtb_address_translation___024root* vlSelf);

void Vtb_address_translation::eval_step() {
    VL_DEBUG_IF(VL_DBG_MSGF("+++++TOP Evaluate Vtb_address_translation::eval_step\n"); );
#ifdef VL_DEBUG
    // Debug assertions
    Vtb_address_translation___024root___eval_debug_assertions(&(vlSymsp->TOP));
#endif  // VL_DEBUG
    vlSymsp->__Vm_deleter.deleteAll();
    if (VL_UNLIKELY(!vlSymsp->__Vm_didInit)) {
        vlSymsp->__Vm_didInit = true;
        VL_DEBUG_IF(VL_DBG_MSGF("+ Initial\n"););
        Vtb_address_translation___024root___eval_static(&(vlSymsp->TOP));
        Vtb_address_translation___024root___eval_initial(&(vlSymsp->TOP));
        Vtb_address_translation___024root___eval_settle(&(vlSymsp->TOP));
    }
    VL_DEBUG_IF(VL_DBG_MSGF("+ Eval\n"););
    Vtb_address_translation___024root___eval(&(vlSymsp->TOP));
    // Evaluate cleanup
    Verilated::endOfEval(vlSymsp->__Vm_evalMsgQp);
}

//============================================================
// Events and timing
bool Vtb_address_translation::eventsPending() { return !vlSymsp->TOP.__VdlySched.empty(); }

uint64_t Vtb_address_translation::nextTimeSlot() { return vlSymsp->TOP.__VdlySched.nextTimeSlot(); }

//============================================================
// Utilities

const char* Vtb_address_translation::name() const {
    return vlSymsp->name();
}

//============================================================
// Invoke final blocks

void Vtb_address_translation___024root___eval_final(Vtb_address_translation___024root* vlSelf);

VL_ATTR_COLD void Vtb_address_translation::final() {
    Vtb_address_translation___024root___eval_final(&(vlSymsp->TOP));
}

//============================================================
// Implementations of abstract methods from VerilatedModel

const char* Vtb_address_translation::hierName() const { return vlSymsp->name(); }
const char* Vtb_address_translation::modelName() const { return "Vtb_address_translation"; }
unsigned Vtb_address_translation::threads() const { return 1; }
void Vtb_address_translation::prepareClone() const { contextp()->prepareClone(); }
void Vtb_address_translation::atClone() const {
    contextp()->threadPoolpOnClone();
}

//============================================================
// Trace configuration

VL_ATTR_COLD void Vtb_address_translation::trace(VerilatedVcdC* tfp, int levels, int options) {
    vl_fatal(__FILE__, __LINE__, __FILE__,"'Vtb_address_translation::trace()' called on model that was Verilated without --trace option");
}
