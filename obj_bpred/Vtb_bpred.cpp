// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Model implementation (design independent parts)

#include "Vtb_bpred__pch.h"

//============================================================
// Constructors

Vtb_bpred::Vtb_bpred(VerilatedContext* _vcontextp__, const char* _vcname__)
    : Vtb_bpred{_vcontextp__, _vcname__, true} {}

Vtb_bpred::Vtb_bpred(VerilatedContext* _vcontextp__, const char* _vcname__, bool _vcisRoot__)
    : VerilatedModel{*_vcontextp__}
    , vlSymsp{new Vtb_bpred__Syms(contextp(), this, _vcname__, _vcisRoot__)}
    , m_evalLoop{*this, /*convergeLimit:*/ 10000}
    , rootp{&(vlSymsp->vlInst.TOP)}
{
    // Register model with the context
    contextp()->addModel(this);
}

Vtb_bpred::Vtb_bpred(const char* _vcname__)
    : Vtb_bpred(Verilated::threadContextp(), _vcname__)
{
}

//============================================================
// Destructor

Vtb_bpred::~Vtb_bpred() {
    delete vlSymsp;
}

//============================================================
// Evaluation function

#ifdef VL_DEBUG
void Vtb_bpred___024root___eval_debug_assertions(Vtb_bpred___024root* vlSelf);
#endif  // VL_DEBUG
VL_ATTR_COLD void Vtb_bpred___024root___eval_static(Vtb_bpred___024root* vlSelf);
void Vtb_bpred___024root___eval_initial(Vtb_bpred___024root* vlSelf);
VL_ATTR_COLD bool Vtb_bpred___024root___eval_stl(Vtb_bpred___024root* vlSelf, ::CData/*0:0*/ firstIteration);
void Vtb_bpred___024root___eval_sample(Vtb_bpred___024root* vlSelf);
bool Vtb_bpred___024root___eval_ico(Vtb_bpred___024root* vlSelf, ::CData/*0:0*/ firstIteration);
bool Vtb_bpred___024root___eval_act(Vtb_bpred___024root* vlSelf);
bool Vtb_bpred___024root___eval_inact(Vtb_bpred___024root* vlSelf);
bool Vtb_bpred___024root___eval_nba(Vtb_bpred___024root* vlSelf);
bool Vtb_bpred___024root___eval_obs(Vtb_bpred___024root* vlSelf);
bool Vtb_bpred___024root___eval_react(Vtb_bpred___024root* vlSelf);
void Vtb_bpred___024root___eval_postponed(Vtb_bpred___024root* vlSelf);
VL_ATTR_COLD void Vtb_bpred___024root___eval_final(Vtb_bpred___024root* vlSelf);
VL_ATTR_COLD void Vtb_bpred___024root___eval_dump_triggers__stl(Vtb_bpred___024root* vlSelf);
VL_ATTR_COLD void Vtb_bpred___024root___eval_dump_triggers__ico(Vtb_bpred___024root* vlSelf);
VL_ATTR_COLD void Vtb_bpred___024root___eval_dump_triggers__act(Vtb_bpred___024root* vlSelf);
VL_ATTR_COLD void Vtb_bpred___024root___eval_dump_triggers__nba(Vtb_bpred___024root* vlSelf);
VL_ATTR_COLD void Vtb_bpred___024root___eval_dump_triggers__obs(Vtb_bpred___024root* vlSelf);
VL_ATTR_COLD void Vtb_bpred___024root___eval_dump_triggers__react(Vtb_bpred___024root* vlSelf);

void Vtb_bpred::eval_step() {
    VL_DEBUG_IF(VL_DBG_MSGF("+++++TOP Evaluate Vtb_bpred::eval_step\n"); );
    m_evalLoop.eval();
}

void Vtb_bpred::evalBegin() {
#ifdef VL_DEBUG
    // Debug assertions
    Vtb_bpred___024root___eval_debug_assertions(&(vlSymsp->vlInst.TOP));
#endif  // VL_DEBUG
    vlSymsp->__Vm_deleter.deleteAll();
}

void Vtb_bpred::evalEnd() {
    // Evaluate cleanup
    Verilated::endOfEval(vlSymsp->__Vm_evalMsgQp);
    vlSymsp->vlInst.TOP.__Vnontrivs.__VdlySched.cleanupForevered();
}

void Vtb_bpred::evalStatic() {
    Vtb_bpred___024root___eval_static(&(vlSymsp->vlInst.TOP));
}

void Vtb_bpred::evalInitial() {
    Vtb_bpred___024root___eval_initial(&(vlSymsp->vlInst.TOP));
}

bool Vtb_bpred::evalStl(bool firstIteration) {
    return Vtb_bpred___024root___eval_stl(&(vlSymsp->vlInst.TOP), firstIteration);
}

void Vtb_bpred::evalSample() {
    Vtb_bpred___024root___eval_sample(&(vlSymsp->vlInst.TOP));
}

bool Vtb_bpred::evalIco(bool firstIteration) {
    return Vtb_bpred___024root___eval_ico(&(vlSymsp->vlInst.TOP), firstIteration);
}

bool Vtb_bpred::evalAct() {
    return Vtb_bpred___024root___eval_act(&(vlSymsp->vlInst.TOP));
}

bool Vtb_bpred::evalInact() {
    return Vtb_bpred___024root___eval_inact(&(vlSymsp->vlInst.TOP));
}

bool Vtb_bpred::evalNba() {
    return Vtb_bpred___024root___eval_nba(&(vlSymsp->vlInst.TOP));
}

bool Vtb_bpred::evalObs() {
    return Vtb_bpred___024root___eval_obs(&(vlSymsp->vlInst.TOP));
}

bool Vtb_bpred::evalReact() {
    return Vtb_bpred___024root___eval_react(&(vlSymsp->vlInst.TOP));
}

void Vtb_bpred::evalPostponed() {
    Vtb_bpred___024root___eval_postponed(&(vlSymsp->vlInst.TOP));
}

void Vtb_bpred::evalFinal() {
    Vtb_bpred___024root___eval_final(&(vlSymsp->vlInst.TOP));
}

VL_ATTR_COLD void Vtb_bpred::dumpTriggersStl() {
    Vtb_bpred___024root___eval_dump_triggers__stl(&(vlSymsp->vlInst.TOP));
}

VL_ATTR_COLD void Vtb_bpred::dumpTriggersIco() {
    Vtb_bpred___024root___eval_dump_triggers__ico(&(vlSymsp->vlInst.TOP));
}

VL_ATTR_COLD void Vtb_bpred::dumpTriggersAct() {
    Vtb_bpred___024root___eval_dump_triggers__act(&(vlSymsp->vlInst.TOP));
}

VL_ATTR_COLD void Vtb_bpred::dumpTriggersNba() {
    Vtb_bpred___024root___eval_dump_triggers__nba(&(vlSymsp->vlInst.TOP));
}

VL_ATTR_COLD void Vtb_bpred::dumpTriggersObs() {
    Vtb_bpred___024root___eval_dump_triggers__obs(&(vlSymsp->vlInst.TOP));
}

VL_ATTR_COLD void Vtb_bpred::dumpTriggersReact() {
    Vtb_bpred___024root___eval_dump_triggers__react(&(vlSymsp->vlInst.TOP));
}

//============================================================
// Events and timing
bool Vtb_bpred::eventsPending() { return !vlSymsp->vlInst.TOP.__Vnontrivs.__VdlySched.empty() && !contextp()->gotFinish(); }

uint64_t Vtb_bpred::nextTimeSlot() { return vlSymsp->vlInst.TOP.__Vnontrivs.__VdlySched.nextTimeSlot(); }

//============================================================
// Utilities

const char* Vtb_bpred::name() const {
    return vlSymsp->name();
}

//============================================================
// Invoke final blocks

VL_ATTR_COLD void Vtb_bpred::final() {
    contextp()->executingFinal(true);
    evalFinal();
    contextp()->executingFinal(false);
}

//============================================================
// Implementations of abstract methods from VerilatedModel

const char* Vtb_bpred::hierName() const { return vlSymsp->name(); }
const char* Vtb_bpred::modelName() const { return "Vtb_bpred"; }
unsigned Vtb_bpred::threads() const { return 1; }
void Vtb_bpred::prepareClone() const { contextp()->prepareClone(); }
void Vtb_bpred::atClone() const {
    contextp()->threadPoolpOnClone();
}
