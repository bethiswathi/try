// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vand_gate_tb.h for the primary calling header

#include "Vand_gate_tb__pch.h"

void Vand_gate_tb___024unit___ctor_var_reset(Vand_gate_tb___024unit* vlSelf);

Vand_gate_tb___024unit::Vand_gate_tb___024unit() = default;
Vand_gate_tb___024unit::~Vand_gate_tb___024unit() = default;

void Vand_gate_tb___024unit::ctor(Vand_gate_tb__Syms* symsp, const char* namep) {
    vlSymsp = symsp;
    vlNamep = strdup(Verilated::catName(vlSymsp->name(), namep));
    // Reset structure values
    Vand_gate_tb___024unit___ctor_var_reset(this);
}

void Vand_gate_tb___024unit::__Vconfigure(bool first) {
    (void)first;  // Prevent unused variable warning
}

void Vand_gate_tb___024unit::dtor() {
    VL_DO_DANGLING(std::free(const_cast<char*>(vlNamep)), vlNamep);
}
