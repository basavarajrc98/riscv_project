// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See Vriscv_top.h for the primary calling header

#ifndef VERILATED_VRISCV_TOP___024ROOT_H_
#define VERILATED_VRISCV_TOP___024ROOT_H_  // guard

#include "verilated.h"
class Vriscv_top_memory_bus_if;


class Vriscv_top__Syms;

class alignas(VL_CACHE_LINE_BYTES) Vriscv_top___024root final : public VerilatedModule {
  public:
    // CELLS
    Vriscv_top_memory_bus_if* __PVT__riscv_top__DOT__instr_bus;
    Vriscv_top_memory_bus_if* __PVT__riscv_top__DOT__data_bus;

    // DESIGN SPECIFIC STATE
    VL_IN8(clk,0,0);
    VL_IN8(rst,0,0);
    VL_IN8(en,0,0);
    VL_IN8(external_irq_lines,7,0);
    CData/*4:0*/ riscv_top__DOT__U_riscv_core__DOT__w_alu_ctrl;
    CData/*0:0*/ riscv_top__DOT__U_riscv_core__DOT__w_branch;
    CData/*0:0*/ riscv_top__DOT__U_riscv_core__DOT__w_mem_rd;
    CData/*0:0*/ riscv_top__DOT__U_riscv_core__DOT__w_mem_to_reg;
    CData/*4:0*/ riscv_top__DOT__U_riscv_core__DOT__w_alu_op;
    CData/*0:0*/ riscv_top__DOT__U_riscv_core__DOT__w_mem_wr;
    CData/*0:0*/ riscv_top__DOT__U_riscv_core__DOT__w_alu_src;
    CData/*0:0*/ riscv_top__DOT__U_riscv_core__DOT__w_reg_wr;
    CData/*0:0*/ riscv_top__DOT__U_riscv_core__DOT__w_jal;
    CData/*0:0*/ riscv_top__DOT__U_riscv_core__DOT__w_jalr;
    CData/*0:0*/ riscv_top__DOT__U_riscv_core__DOT__w_auipc;
    CData/*0:0*/ riscv_top__DOT__U_riscv_core__DOT__w_invalid_instr;
    CData/*4:0*/ riscv_top__DOT__U_riscv_core__DOT__w_byte_enable;
    CData/*2:0*/ riscv_top__DOT__U_riscv_core__DOT__w_csr_op;
    CData/*0:0*/ riscv_top__DOT__U_riscv_core__DOT__w_csr_valid;
    CData/*0:0*/ riscv_top__DOT__U_riscv_core__DOT__w_mret;
    CData/*0:0*/ riscv_top__DOT__U_riscv_core__DOT__w_take_trap;
    CData/*2:0*/ riscv_top__DOT__U_riscv_core__DOT__U_imm_gen__DOT__imm_type;
    CData/*6:0*/ riscv_top__DOT__U_riscv_core__DOT__U_decoder__DOT__opcode;
    CData/*2:0*/ riscv_top__DOT__U_riscv_core__DOT__U_decoder__DOT__funct3;
    CData/*6:0*/ riscv_top__DOT__U_riscv_core__DOT__U_decoder__DOT__funct7;
    CData/*0:0*/ __VstlFirstIteration;
    CData/*0:0*/ __VicoFirstIteration;
    CData/*0:0*/ __Vtrigprevexpr___TOP__clk__0;
    CData/*0:0*/ __Vtrigprevexpr___TOP__rst__0;
    CData/*0:0*/ __VactContinue;
    IData/*31:0*/ riscv_top__DOT__U_riscv_core__DOT__w_pc_out;
    IData/*31:0*/ riscv_top__DOT__U_riscv_core__DOT__w_rd_data1;
    IData/*31:0*/ riscv_top__DOT__U_riscv_core__DOT__w_rd_data2;
    IData/*31:0*/ riscv_top__DOT__U_riscv_core__DOT__w_mux1_out;
    IData/*31:0*/ riscv_top__DOT__U_riscv_core__DOT__w_alu_result;
    IData/*31:0*/ riscv_top__DOT__U_riscv_core__DOT__w_csr_read_data;
    IData/*31:0*/ riscv_top__DOT__U_riscv_core__DOT__w_csr_src;
    IData/*31:0*/ riscv_top__DOT__U_riscv_core__DOT__w_pc_next;
    IData/*31:0*/ riscv_top__DOT__U_riscv_core__DOT__w_trap_mepc;
    IData/*31:0*/ riscv_top__DOT__U_riscv_core__DOT__w_trap_mcause;
    IData/*31:0*/ riscv_top__DOT__U_riscv_core__DOT__w_trap_mtval;
    IData/*31:0*/ riscv_top__DOT__U_riscv_core__DOT__w_trap_mstatus;
    IData/*31:0*/ riscv_top__DOT__U_riscv_core__DOT__w_mstatus_after_mret;
    IData/*31:0*/ riscv_top__DOT__U_riscv_core__DOT____Vcellinp__U_alu__inp1;
    IData/*31:0*/ riscv_top__DOT__U_riscv_core__DOT__U_imm_gen__DOT__imm_gen;
    IData/*31:0*/ riscv_top__DOT__U_riscv_core__DOT__U_csr_controller__DOT__mstatus;
    IData/*31:0*/ riscv_top__DOT__U_riscv_core__DOT__U_csr_controller__DOT__mie;
    IData/*31:0*/ riscv_top__DOT__U_riscv_core__DOT__U_csr_controller__DOT__mip;
    IData/*31:0*/ riscv_top__DOT__U_riscv_core__DOT__U_csr_controller__DOT__mtvec;
    IData/*31:0*/ riscv_top__DOT__U_riscv_core__DOT__U_csr_controller__DOT__mepc;
    IData/*31:0*/ riscv_top__DOT__U_riscv_core__DOT__U_csr_controller__DOT__mcause;
    IData/*31:0*/ riscv_top__DOT__U_riscv_core__DOT__U_csr_controller__DOT__mtval;
    IData/*31:0*/ riscv_top__DOT__U_riscv_core__DOT__U_csr_controller__DOT__mscratch;
    IData/*31:0*/ riscv_top__DOT__U_riscv_core__DOT__U_csr_controller__DOT__newval;
    IData/*31:0*/ riscv_top__DOT__U_riscv_core__DOT__U_csr_controller__DOT__old;
    IData/*31:0*/ riscv_top__DOT__U_riscv_core__DOT__U_interrupt_controller__DOT__i;
    IData/*31:0*/ riscv_top__DOT__U_riscv_core__DOT__U_interrupt_controller__DOT__highest_id;
    IData/*31:0*/ __VactIterCount;
    VlUnpacked<IData/*31:0*/, 32> riscv_top__DOT__U_riscv_core__DOT__U_reg_file__DOT__REG_MEM;
    VlUnpacked<IData/*31:0*/, 1024> riscv_top__DOT__U_instr_mem__DOT__ROM;
    VlUnpacked<IData/*31:0*/, 1024> riscv_top__DOT__U_data_mem__DOT__RAM;
    VlUnpacked<CData/*0:0*/, 4> __Vm_traceActivity;
    VlTriggerVec<1> __VstlTriggered;
    VlTriggerVec<1> __VicoTriggered;
    VlTriggerVec<2> __VactTriggered;
    VlTriggerVec<2> __VnbaTriggered;

    // INTERNAL VARIABLES
    Vriscv_top__Syms* const vlSymsp;

    // CONSTRUCTORS
    Vriscv_top___024root(Vriscv_top__Syms* symsp, const char* v__name);
    ~Vriscv_top___024root();
    VL_UNCOPYABLE(Vriscv_top___024root);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
};


#endif  // guard
