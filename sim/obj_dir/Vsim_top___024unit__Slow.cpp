// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vsim_top.h for the primary calling header

#include "Vsim_top__pch.h"
#include "Vsim_top__Syms.h"
#include "Vsim_top___024unit.h"

void Vsim_top___024unit___ctor_var_reset(Vsim_top___024unit* vlSelf);

Vsim_top___024unit::Vsim_top___024unit(Vsim_top__Syms* symsp, const char* v__name)
    : VerilatedModule{v__name}
    , vlSymsp{symsp}
 {
    // Reset structure values
    Vsim_top___024unit___ctor_var_reset(this);
}

void Vsim_top___024unit::__Vconfigure(bool first) {
    if (false && first) {}  // Prevent unused
}

Vsim_top___024unit::~Vsim_top___024unit() {
}
