// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_soc_top.h for the primary calling header

#include "Vtb_soc_top__pch.h"
#include "Vtb_soc_top_tb_soc_top.h"

VL_ATTR_COLD void Vtb_soc_top_tb_soc_top___eval_static__TOP__tb_soc_top(Vtb_soc_top_tb_soc_top* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_soc_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+      Vtb_soc_top_tb_soc_top___eval_static__TOP__tb_soc_top\n"); );
    // Body
    vlSelf->__PVT__clk = 0U;
    vlSelf->__PVT__reset = 1U;
    vlSelf->__PVT__en = 0U;
}

VL_ATTR_COLD void Vtb_soc_top_tb_soc_top___stl_sequent__TOP__tb_soc_top__0(Vtb_soc_top_tb_soc_top* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_soc_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+      Vtb_soc_top_tb_soc_top___stl_sequent__TOP__tb_soc_top__0\n"); );
    // Body
    vlSelf->__PVT__U_riscv_core__DOT__U_interrupt_controller__DOT__highest_id = 0U;
    vlSelf->__PVT__U_riscv_core__DOT__U_interrupt_controller__DOT__i = 0xffffffffU;
}

VL_ATTR_COLD void Vtb_soc_top_tb_soc_top___ctor_var_reset(Vtb_soc_top_tb_soc_top* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_soc_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+      Vtb_soc_top_tb_soc_top___ctor_var_reset\n"); );
    // Body
    vlSelf->__PVT__clk = VL_RAND_RESET_I(1);
    vlSelf->__PVT__reset = VL_RAND_RESET_I(1);
    vlSelf->__PVT__en = VL_RAND_RESET_I(1);
    vlSelf->__PVT__U_riscv_core__DOT__w_pc_out = VL_RAND_RESET_I(32);
    vlSelf->__PVT__U_riscv_core__DOT__w_rd_data1 = VL_RAND_RESET_I(32);
    vlSelf->__PVT__U_riscv_core__DOT__w_rd_data2 = VL_RAND_RESET_I(32);
    vlSelf->__PVT__U_riscv_core__DOT__w_mux1_out = VL_RAND_RESET_I(32);
    vlSelf->__PVT__U_riscv_core__DOT__w_alu_ctrl = VL_RAND_RESET_I(5);
    vlSelf->__PVT__U_riscv_core__DOT__w_alu_result = VL_RAND_RESET_I(32);
    vlSelf->__PVT__U_riscv_core__DOT__w_data_mem_rd_data = VL_RAND_RESET_I(32);
    vlSelf->__PVT__U_riscv_core__DOT__w_branch = VL_RAND_RESET_I(1);
    vlSelf->__PVT__U_riscv_core__DOT__w_mem_rd = VL_RAND_RESET_I(1);
    vlSelf->__PVT__U_riscv_core__DOT__w_mem_to_reg = VL_RAND_RESET_I(1);
    vlSelf->__PVT__U_riscv_core__DOT__w_alu_op = VL_RAND_RESET_I(5);
    vlSelf->__PVT__U_riscv_core__DOT__w_mem_wr = VL_RAND_RESET_I(1);
    vlSelf->__PVT__U_riscv_core__DOT__w_alu_src = VL_RAND_RESET_I(1);
    vlSelf->__PVT__U_riscv_core__DOT__w_reg_wr = VL_RAND_RESET_I(1);
    vlSelf->__PVT__U_riscv_core__DOT__w_jal = VL_RAND_RESET_I(1);
    vlSelf->__PVT__U_riscv_core__DOT__w_jalr = VL_RAND_RESET_I(1);
    vlSelf->__PVT__U_riscv_core__DOT__w_auipc = VL_RAND_RESET_I(1);
    vlSelf->__PVT__U_riscv_core__DOT__w_invalid_instr = VL_RAND_RESET_I(1);
    vlSelf->__PVT__U_riscv_core__DOT__w_byte_enable = VL_RAND_RESET_I(5);
    vlSelf->__PVT__U_riscv_core__DOT__w_data_bus_byte_enable = VL_RAND_RESET_I(4);
    vlSelf->__PVT__U_riscv_core__DOT__w_data_bus_wdata = VL_RAND_RESET_I(32);
    vlSelf->__PVT__U_riscv_core__DOT__w_csr_op = VL_RAND_RESET_I(3);
    vlSelf->__PVT__U_riscv_core__DOT__w_csr_valid = VL_RAND_RESET_I(1);
    vlSelf->__PVT__U_riscv_core__DOT__w_csr_src_rs1_or_zimm = VL_RAND_RESET_I(1);
    vlSelf->__PVT__U_riscv_core__DOT__w_csr_zimm = VL_RAND_RESET_I(32);
    vlSelf->__PVT__U_riscv_core__DOT__w_mret = VL_RAND_RESET_I(1);
    vlSelf->__PVT__U_riscv_core__DOT__w_ebreak = VL_RAND_RESET_I(1);
    vlSelf->__PVT__U_riscv_core__DOT__w_ecall = VL_RAND_RESET_I(1);
    vlSelf->__PVT__U_riscv_core__DOT__w_csr_read_data = VL_RAND_RESET_I(32);
    vlSelf->__PVT__U_riscv_core__DOT__w_csr_src = VL_RAND_RESET_I(32);
    vlSelf->__PVT__U_riscv_core__DOT__w_pc_next = VL_RAND_RESET_I(32);
    vlSelf->__PVT__U_riscv_core__DOT__w_pc_next_int2 = VL_RAND_RESET_I(32);
    vlSelf->__PVT__U_riscv_core__DOT__w_mux_inst3_sel = VL_RAND_RESET_I(1);
    vlSelf->__PVT__U_riscv_core__DOT__w_take_trap = VL_RAND_RESET_I(1);
    vlSelf->__PVT__U_riscv_core__DOT__w_trap_mepc = VL_RAND_RESET_I(32);
    vlSelf->__PVT__U_riscv_core__DOT__w_trap_mcause = VL_RAND_RESET_I(32);
    vlSelf->__PVT__U_riscv_core__DOT__w_trap_mtval = VL_RAND_RESET_I(32);
    vlSelf->__PVT__U_riscv_core__DOT__w_trap_mstatus_mie = VL_RAND_RESET_I(1);
    vlSelf->__PVT__U_riscv_core__DOT__w_trap_mstatus_mpie = VL_RAND_RESET_I(1);
    vlSelf->__PVT__U_riscv_core__DOT__w_mstatus_after_mret_mie = VL_RAND_RESET_I(1);
    vlSelf->__PVT__U_riscv_core__DOT__w_mstatus_after_mret_mpie = VL_RAND_RESET_I(1);
    vlSelf->U_riscv_core__DOT____Vcellinp__U_alu__inp1 = VL_RAND_RESET_I(32);
    vlSelf->U_riscv_core__DOT____Vcellinp__U_csr_controller__take_trap = VL_RAND_RESET_I(1);
    vlSelf->U_riscv_core__DOT____Vcellinp__U_csr_controller__csr_src = VL_RAND_RESET_I(32);
    vlSelf->__PVT__U_riscv_core__DOT__take_exc = VL_RAND_RESET_I(1);
    vlSelf->__PVT__U_riscv_core__DOT__take_irq = VL_RAND_RESET_I(1);
    for (int __Vi0 = 0; __Vi0 < 32; ++__Vi0) {
        vlSelf->__PVT__U_riscv_core__DOT__U_reg_file__DOT__REG_MEM[__Vi0] = VL_RAND_RESET_I(32);
    }
    vlSelf->__PVT__U_riscv_core__DOT__U_imm_gen__DOT__imm_type = VL_RAND_RESET_I(3);
    vlSelf->__PVT__U_riscv_core__DOT__U_imm_gen__DOT__imm_gen = VL_RAND_RESET_I(32);
    vlSelf->__PVT__U_riscv_core__DOT__U_decoder__DOT__opcode = VL_RAND_RESET_I(7);
    vlSelf->__PVT__U_riscv_core__DOT__U_decoder__DOT__funct3 = VL_RAND_RESET_I(3);
    vlSelf->__PVT__U_riscv_core__DOT__U_decoder__DOT__funct7 = VL_RAND_RESET_I(7);
    vlSelf->__PVT__U_riscv_core__DOT__U_csr_controller__DOT__mstatus = VL_RAND_RESET_I(32);
    vlSelf->__PVT__U_riscv_core__DOT__U_csr_controller__DOT__mie = VL_RAND_RESET_I(32);
    vlSelf->__PVT__U_riscv_core__DOT__U_csr_controller__DOT__mip = VL_RAND_RESET_I(32);
    vlSelf->__PVT__U_riscv_core__DOT__U_csr_controller__DOT__mtvec = VL_RAND_RESET_I(32);
    vlSelf->__PVT__U_riscv_core__DOT__U_csr_controller__DOT__mepc = VL_RAND_RESET_I(32);
    vlSelf->__PVT__U_riscv_core__DOT__U_csr_controller__DOT__mcause = VL_RAND_RESET_I(32);
    vlSelf->__PVT__U_riscv_core__DOT__U_csr_controller__DOT__mtval = VL_RAND_RESET_I(32);
    vlSelf->__PVT__U_riscv_core__DOT__U_csr_controller__DOT__mscratch = VL_RAND_RESET_I(32);
    vlSelf->__PVT__U_riscv_core__DOT__U_csr_controller__DOT__msts_mie = VL_RAND_RESET_I(1);
    vlSelf->__PVT__U_riscv_core__DOT__U_csr_controller__DOT__msts_mpie = VL_RAND_RESET_I(1);
    vlSelf->__PVT__U_riscv_core__DOT__U_csr_controller__DOT__msts_mpp = VL_RAND_RESET_I(2);
    vlSelf->__PVT__U_riscv_core__DOT__U_csr_controller__DOT__newval = VL_RAND_RESET_I(32);
    vlSelf->__PVT__U_riscv_core__DOT__U_csr_controller__DOT__old = VL_RAND_RESET_I(32);
    vlSelf->__PVT__U_riscv_core__DOT__U_interrupt_controller__DOT__i = VL_RAND_RESET_I(32);
    vlSelf->__PVT__U_riscv_core__DOT__U_interrupt_controller__DOT__highest_id = VL_RAND_RESET_I(32);
}
