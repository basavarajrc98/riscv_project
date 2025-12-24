// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vriscv_top.h for the primary calling header

#include "Vriscv_top__pch.h"
#include "Vriscv_top__Syms.h"
#include "Vriscv_top_memory_bus_if.h"

void Vriscv_top_memory_bus_if___ctor_var_reset(Vriscv_top_memory_bus_if* vlSelf);

Vriscv_top_memory_bus_if::Vriscv_top_memory_bus_if(Vriscv_top__Syms* symsp, const char* v__name)
    : VerilatedModule{v__name}
    , vlSymsp{symsp}
 {
    // Reset structure values
    Vriscv_top_memory_bus_if___ctor_var_reset(this);
}

void Vriscv_top_memory_bus_if::__Vconfigure(bool first) {
    if (false && first) {}  // Prevent unused
}

Vriscv_top_memory_bus_if::~Vriscv_top_memory_bus_if() {
}
