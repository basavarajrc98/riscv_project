// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See Vtb_soc_top.h for the primary calling header

#ifndef VERILATED_VTB_SOC_TOP_TB_SOC_TOP_H_
#define VERILATED_VTB_SOC_TOP_TB_SOC_TOP_H_  // guard

#include "verilated.h"
#include "verilated_timing.h"
class Vtb_soc_top_data_mem__M80000;
class Vtb_soc_top_instr_mem__R80000;
class Vtb_soc_top_memory_bus_if;


class Vtb_soc_top__Syms;

class alignas(VL_CACHE_LINE_BYTES) Vtb_soc_top_tb_soc_top final : public VerilatedModule {
  public:
    // CELLS
    Vtb_soc_top_memory_bus_if* __PVT__instr_bus;
    Vtb_soc_top_memory_bus_if* __PVT__data_bus;
    Vtb_soc_top_instr_mem__R80000* U_instr_mem;
    Vtb_soc_top_data_mem__M80000* U_data_mem;

    // DESIGN SPECIFIC STATE
    // Anonymous structures to workaround compiler member-count bugs
    struct {
        CData/*0:0*/ __PVT__clk;
        CData/*0:0*/ __PVT__reset;
        CData/*0:0*/ __PVT__en;
        CData/*4:0*/ __PVT__U_riscv_core__DOT__w_alu_ctrl;
        CData/*0:0*/ __PVT__U_riscv_core__DOT__w_branch;
        CData/*0:0*/ __PVT__U_riscv_core__DOT__w_mem_rd;
        CData/*0:0*/ __PVT__U_riscv_core__DOT__w_mem_to_reg;
        CData/*4:0*/ __PVT__U_riscv_core__DOT__w_alu_op;
        CData/*0:0*/ __PVT__U_riscv_core__DOT__w_mem_wr;
        CData/*0:0*/ __PVT__U_riscv_core__DOT__w_alu_src;
        CData/*0:0*/ __PVT__U_riscv_core__DOT__w_reg_wr;
        CData/*0:0*/ __PVT__U_riscv_core__DOT__w_jal;
        CData/*0:0*/ __PVT__U_riscv_core__DOT__w_jalr;
        CData/*0:0*/ __PVT__U_riscv_core__DOT__w_auipc;
        CData/*0:0*/ __PVT__U_riscv_core__DOT__w_invalid_instr;
        CData/*4:0*/ __PVT__U_riscv_core__DOT__w_byte_enable;
        CData/*3:0*/ __PVT__U_riscv_core__DOT__w_data_bus_byte_enable;
        CData/*2:0*/ __PVT__U_riscv_core__DOT__w_csr_op;
        CData/*0:0*/ __PVT__U_riscv_core__DOT__w_csr_valid;
        CData/*0:0*/ __PVT__U_riscv_core__DOT__w_csr_src_rs1_or_zimm;
        CData/*0:0*/ __PVT__U_riscv_core__DOT__w_mret;
        CData/*0:0*/ __PVT__U_riscv_core__DOT__w_ebreak;
        CData/*0:0*/ __PVT__U_riscv_core__DOT__w_ecall;
        CData/*0:0*/ __PVT__U_riscv_core__DOT__w_mux_inst3_sel;
        CData/*0:0*/ __PVT__U_riscv_core__DOT__w_take_trap;
        CData/*0:0*/ __PVT__U_riscv_core__DOT__w_trap_mstatus_mie;
        CData/*0:0*/ __PVT__U_riscv_core__DOT__w_trap_mstatus_mpie;
        CData/*0:0*/ __PVT__U_riscv_core__DOT__w_mstatus_after_mret_mie;
        CData/*0:0*/ __PVT__U_riscv_core__DOT__w_mstatus_after_mret_mpie;
        CData/*0:0*/ U_riscv_core__DOT____Vcellinp__U_csr_controller__take_trap;
        CData/*0:0*/ __PVT__U_riscv_core__DOT__take_exc;
        CData/*0:0*/ __PVT__U_riscv_core__DOT__take_irq;
        CData/*2:0*/ __PVT__U_riscv_core__DOT__U_imm_gen__DOT__imm_type;
        CData/*6:0*/ __PVT__U_riscv_core__DOT__U_decoder__DOT__opcode;
        CData/*2:0*/ __PVT__U_riscv_core__DOT__U_decoder__DOT__funct3;
        CData/*6:0*/ __PVT__U_riscv_core__DOT__U_decoder__DOT__funct7;
        CData/*0:0*/ __PVT__U_riscv_core__DOT__U_csr_controller__DOT__msts_mie;
        CData/*0:0*/ __PVT__U_riscv_core__DOT__U_csr_controller__DOT__msts_mpie;
        CData/*1:0*/ __PVT__U_riscv_core__DOT__U_csr_controller__DOT__msts_mpp;
        IData/*31:0*/ __PVT__U_riscv_core__DOT__w_pc_out;
        IData/*31:0*/ __PVT__U_riscv_core__DOT__w_rd_data1;
        IData/*31:0*/ __PVT__U_riscv_core__DOT__w_rd_data2;
        IData/*31:0*/ __PVT__U_riscv_core__DOT__w_mux1_out;
        IData/*31:0*/ __PVT__U_riscv_core__DOT__w_alu_result;
        IData/*31:0*/ __PVT__U_riscv_core__DOT__w_data_mem_rd_data;
        IData/*31:0*/ __PVT__U_riscv_core__DOT__w_data_bus_wdata;
        IData/*31:0*/ __PVT__U_riscv_core__DOT__w_csr_zimm;
        IData/*31:0*/ __PVT__U_riscv_core__DOT__w_csr_read_data;
        IData/*31:0*/ __PVT__U_riscv_core__DOT__w_csr_src;
        IData/*31:0*/ __PVT__U_riscv_core__DOT__w_pc_next;
        IData/*31:0*/ __PVT__U_riscv_core__DOT__w_pc_next_int2;
        IData/*31:0*/ __PVT__U_riscv_core__DOT__w_trap_mepc;
        IData/*31:0*/ __PVT__U_riscv_core__DOT__w_trap_mcause;
        IData/*31:0*/ __PVT__U_riscv_core__DOT__w_trap_mtval;
        IData/*31:0*/ U_riscv_core__DOT____Vcellinp__U_alu__inp1;
        IData/*31:0*/ U_riscv_core__DOT____Vcellinp__U_csr_controller__csr_src;
        IData/*31:0*/ __PVT__U_riscv_core__DOT__U_imm_gen__DOT__imm_gen;
        IData/*31:0*/ __PVT__U_riscv_core__DOT__U_csr_controller__DOT__mstatus;
        IData/*31:0*/ __PVT__U_riscv_core__DOT__U_csr_controller__DOT__mie;
        IData/*31:0*/ __PVT__U_riscv_core__DOT__U_csr_controller__DOT__mip;
        IData/*31:0*/ __PVT__U_riscv_core__DOT__U_csr_controller__DOT__mtvec;
        IData/*31:0*/ __PVT__U_riscv_core__DOT__U_csr_controller__DOT__mepc;
        IData/*31:0*/ __PVT__U_riscv_core__DOT__U_csr_controller__DOT__mcause;
        IData/*31:0*/ __PVT__U_riscv_core__DOT__U_csr_controller__DOT__mtval;
    };
    struct {
        IData/*31:0*/ __PVT__U_riscv_core__DOT__U_csr_controller__DOT__mscratch;
        IData/*31:0*/ __PVT__U_riscv_core__DOT__U_csr_controller__DOT__newval;
        IData/*31:0*/ __PVT__U_riscv_core__DOT__U_csr_controller__DOT__old;
        IData/*31:0*/ __PVT__U_riscv_core__DOT__U_interrupt_controller__DOT__i;
        IData/*31:0*/ __PVT__U_riscv_core__DOT__U_interrupt_controller__DOT__highest_id;
        VlUnpacked<IData/*31:0*/, 32> __PVT__U_riscv_core__DOT__U_reg_file__DOT__REG_MEM;
    };

    // INTERNAL VARIABLES
    Vtb_soc_top__Syms* const vlSymsp;

    // CONSTRUCTORS
    Vtb_soc_top_tb_soc_top(Vtb_soc_top__Syms* symsp, const char* v__name);
    ~Vtb_soc_top_tb_soc_top();
    VL_UNCOPYABLE(Vtb_soc_top_tb_soc_top);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
};


#endif  // guard
