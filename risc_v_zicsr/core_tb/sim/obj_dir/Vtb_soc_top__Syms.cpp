// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Symbol table implementation internals

#include "Vtb_soc_top__pch.h"
#include "Vtb_soc_top.h"
#include "Vtb_soc_top___024root.h"
#include "Vtb_soc_top_tb_soc_top.h"
#include "Vtb_soc_top_instr_mem__R80000.h"
#include "Vtb_soc_top_data_mem__M80000.h"
#include "Vtb_soc_top_memory_bus_if.h"

// FUNCTIONS
Vtb_soc_top__Syms::~Vtb_soc_top__Syms()
{
}

Vtb_soc_top__Syms::Vtb_soc_top__Syms(VerilatedContext* contextp, const char* namep, Vtb_soc_top* modelp)
    : VerilatedSyms{contextp}
    // Setup internal state of the Syms class
    , __Vm_modelp{modelp}
    // Setup module instances
    , TOP{this, namep}
    , TOP__tb_soc_top{this, Verilated::catName(namep, "tb_soc_top")}
    , TOP__tb_soc_top__U_data_mem{this, Verilated::catName(namep, "tb_soc_top.U_data_mem")}
    , TOP__tb_soc_top__U_instr_mem{this, Verilated::catName(namep, "tb_soc_top.U_instr_mem")}
    , TOP__tb_soc_top__data_bus{this, Verilated::catName(namep, "tb_soc_top.data_bus")}
    , TOP__tb_soc_top__instr_bus{this, Verilated::catName(namep, "tb_soc_top.instr_bus")}
{
    // Configure time unit / time precision
    _vm_contextp__->timeunit(-9);
    _vm_contextp__->timeprecision(-12);
    // Setup each module's pointers to their submodules
    TOP.tb_soc_top = &TOP__tb_soc_top;
    TOP__tb_soc_top.U_data_mem = &TOP__tb_soc_top__U_data_mem;
    TOP__tb_soc_top.U_instr_mem = &TOP__tb_soc_top__U_instr_mem;
    TOP__tb_soc_top.__PVT__data_bus = &TOP__tb_soc_top__data_bus;
    TOP__tb_soc_top.__PVT__instr_bus = &TOP__tb_soc_top__instr_bus;
    // Setup each module's pointer back to symbol table (for public functions)
    TOP.__Vconfigure(true);
    TOP__tb_soc_top.__Vconfigure(true);
    TOP__tb_soc_top__U_data_mem.__Vconfigure(true);
    TOP__tb_soc_top__U_instr_mem.__Vconfigure(true);
    TOP__tb_soc_top__data_bus.__Vconfigure(true);
    TOP__tb_soc_top__instr_bus.__Vconfigure(false);
    // Setup scopes
    __Vscope_tb_soc_top__U_data_mem.configure(this, name(), "tb_soc_top.U_data_mem", "U_data_mem", 0, VerilatedScope::SCOPE_OTHER);
    __Vscope_tb_soc_top__U_instr_mem.configure(this, name(), "tb_soc_top.U_instr_mem", "U_instr_mem", 0, VerilatedScope::SCOPE_OTHER);
    // Setup export functions
    for (int __Vfinal = 0; __Vfinal < 2; ++__Vfinal) {
        __Vscope_tb_soc_top__U_data_mem.varInsert(__Vfinal,"RAM", &(TOP__tb_soc_top__U_data_mem.RAM), false, VLVT_UINT32,VLVD_NODIR|VLVF_PUB_RW,2 ,31,0 ,0,524287);
        __Vscope_tb_soc_top__U_instr_mem.varInsert(__Vfinal,"ROM", &(TOP__tb_soc_top__U_instr_mem.ROM), false, VLVT_UINT32,VLVD_NODIR|VLVF_PUB_RW,2 ,31,0 ,0,524287);
    }
}
