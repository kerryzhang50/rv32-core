// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See Vsim_top.h for the primary calling header

#ifndef VERILATED_VSIM_TOP___024UNIT_H_
#define VERILATED_VSIM_TOP___024UNIT_H_  // guard

#include "verilated.h"


class Vsim_top__Syms;

class alignas(VL_CACHE_LINE_BYTES) Vsim_top___024unit final : public VerilatedModule {
  public:

    // INTERNAL VARIABLES
    Vsim_top__Syms* const vlSymsp;

    // CONSTRUCTORS
    Vsim_top___024unit(Vsim_top__Syms* symsp, const char* v__name);
    ~Vsim_top___024unit();
    VL_UNCOPYABLE(Vsim_top___024unit);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
};


#endif  // guard
