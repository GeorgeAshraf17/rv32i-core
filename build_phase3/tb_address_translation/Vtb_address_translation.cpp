// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Model implementation (design independent parts)

#include "Vtb_address_translation__pch.h"
#include "verilated_vcd_c.h"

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
    vlSymsp->__Vm_activity = true;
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

void Vtb_address_translation::eval_end_step() {
    VL_DEBUG_IF(VL_DBG_MSGF("+eval_end_step Vtb_address_translation::eval_end_step\n"); );
#ifdef VM_TRACE
    // Tracing
    if (VL_UNLIKELY(vlSymsp->__Vm_dumping)) vlSymsp->_traceDump();
#endif  // VM_TRACE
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
std::unique_ptr<VerilatedTraceConfig> Vtb_address_translation::traceConfig() const {
    return std::unique_ptr<VerilatedTraceConfig>{new VerilatedTraceConfig{false, false, false}};
};

//============================================================
// Trace configuration

void Vtb_address_translation___024root__trace_decl_types(VerilatedVcd* tracep);

void Vtb_address_translation___024root__trace_init_top(Vtb_address_translation___024root* vlSelf, VerilatedVcd* tracep);

VL_ATTR_COLD static void trace_init(void* voidSelf, VerilatedVcd* tracep, uint32_t code) {
    // Callback from tracep->open()
    Vtb_address_translation___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vtb_address_translation___024root*>(voidSelf);
    Vtb_address_translation__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    if (!vlSymsp->_vm_contextp__->calcUnusedSigs()) {
        VL_FATAL_MT(__FILE__, __LINE__, __FILE__,
            "Turning on wave traces requires Verilated::traceEverOn(true) call before time 0.");
    }
    vlSymsp->__Vm_baseCode = code;
    tracep->pushPrefix(std::string{vlSymsp->name()}, VerilatedTracePrefixType::SCOPE_MODULE);
    Vtb_address_translation___024root__trace_decl_types(tracep);
    Vtb_address_translation___024root__trace_init_top(vlSelf, tracep);
    tracep->popPrefix();
}

VL_ATTR_COLD void Vtb_address_translation___024root__trace_register(Vtb_address_translation___024root* vlSelf, VerilatedVcd* tracep);

VL_ATTR_COLD void Vtb_address_translation::trace(VerilatedVcdC* tfp, int levels, int options) {
    if (tfp->isOpen()) {
        vl_fatal(__FILE__, __LINE__, __FILE__,"'Vtb_address_translation::trace()' shall not be called after 'VerilatedVcdC::open()'.");
    }
    if (false && levels && options) {}  // Prevent unused
    tfp->spTrace()->addModel(this);
    tfp->spTrace()->addInitCb(&trace_init, &(vlSymsp->TOP));
    Vtb_address_translation___024root__trace_register(&(vlSymsp->TOP), tfp->spTrace());
}
