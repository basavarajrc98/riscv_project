// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Symbol table implementation internals

#include "Vriscv_top__pch.h"
#include "Vriscv_top.h"
#include "Vriscv_top___024root.h"
#include "Vriscv_top_memory_bus_if.h"

// FUNCTIONS
Vriscv_top__Syms::~Vriscv_top__Syms()
{
}

Vriscv_top__Syms::Vriscv_top__Syms(VerilatedContext* contextp, const char* namep, Vriscv_top* modelp)
    : VerilatedSyms{contextp}
    // Setup internal state of the Syms class
    , __Vm_modelp{modelp}
    // Setup module instances
    , TOP{this, namep}
    , TOP__riscv_top__DOT__data_bus{this, Verilated::catName(namep, "riscv_top.data_bus")}
    , TOP__riscv_top__DOT__instr_bus{this, Verilated::catName(namep, "riscv_top.instr_bus")}
{
    // Configure time unit / time precision
    _vm_contextp__->timeunit(-12);
    _vm_contextp__->timeprecision(-12);
    // Setup each module's pointers to their submodules
    TOP.__PVT__riscv_top__DOT__data_bus = &TOP__riscv_top__DOT__data_bus;
    TOP.__PVT__riscv_top__DOT__instr_bus = &TOP__riscv_top__DOT__instr_bus;
    // Setup each module's pointer back to symbol table (for public functions)
    TOP.__Vconfigure(true);
    TOP__riscv_top__DOT__data_bus.__Vconfigure(true);
    TOP__riscv_top__DOT__instr_bus.__Vconfigure(false);
}
