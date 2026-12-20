// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vmux4x1_behavioral_tb.h for the primary calling header

#include "Vmux4x1_behavioral_tb__pch.h"

void Vmux4x1_behavioral_tb___024root___ctor_var_reset(Vmux4x1_behavioral_tb___024root* vlSelf);

Vmux4x1_behavioral_tb___024root::Vmux4x1_behavioral_tb___024root(Vmux4x1_behavioral_tb__Syms* symsp, const char* namep)
    : __VdlySched{*symsp->_vm_contextp__}
 {
    vlSymsp = symsp;
    vlNamep = strdup(namep);
    // Reset structure values
    Vmux4x1_behavioral_tb___024root___ctor_var_reset(this);
}

void Vmux4x1_behavioral_tb___024root::__Vconfigure(bool first) {
    (void)first;  // Prevent unused variable warning
}

Vmux4x1_behavioral_tb___024root::~Vmux4x1_behavioral_tb___024root() {
    VL_DO_DANGLING(std::free(const_cast<char*>(vlNamep)), vlNamep);
}
