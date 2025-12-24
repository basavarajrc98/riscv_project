// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Tracing implementation internals
#include "verilated_vcd_c.h"
#include "Vtb_soc_top__Syms.h"


VL_ATTR_COLD void Vtb_soc_top___024root__trace_init_sub__TOP__tb_soc_top__0(Vtb_soc_top___024root* vlSelf, VerilatedVcd* tracep);
VL_ATTR_COLD void Vtb_soc_top___024root__trace_init_sub__TOP__alu_opcode_pkg__0(Vtb_soc_top___024root* vlSelf, VerilatedVcd* tracep);

VL_ATTR_COLD void Vtb_soc_top___024root__trace_init_sub__TOP__0(Vtb_soc_top___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_soc_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_soc_top___024root__trace_init_sub__TOP__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->pushPrefix("tb_soc_top", VerilatedTracePrefixType::SCOPE_MODULE);
    Vtb_soc_top___024root__trace_init_sub__TOP__tb_soc_top__0(vlSelf, tracep);
    tracep->popPrefix();
    tracep->pushPrefix("alu_opcode_pkg", VerilatedTracePrefixType::SCOPE_MODULE);
    Vtb_soc_top___024root__trace_init_sub__TOP__alu_opcode_pkg__0(vlSelf, tracep);
    tracep->popPrefix();
}

VL_ATTR_COLD void Vtb_soc_top___024root__trace_init_sub__TOP__tb_soc_top__instr_bus__0(Vtb_soc_top___024root* vlSelf, VerilatedVcd* tracep);
VL_ATTR_COLD void Vtb_soc_top___024root__trace_init_sub__TOP__tb_soc_top__data_bus__0(Vtb_soc_top___024root* vlSelf, VerilatedVcd* tracep);
VL_ATTR_COLD void Vtb_soc_top___024root__trace_init_sub__TOP__tb_soc_top__U_instr_mem__0(Vtb_soc_top___024root* vlSelf, VerilatedVcd* tracep);
VL_ATTR_COLD void Vtb_soc_top___024root__trace_init_sub__TOP__tb_soc_top__U_data_mem__0(Vtb_soc_top___024root* vlSelf, VerilatedVcd* tracep);

VL_ATTR_COLD void Vtb_soc_top___024root__trace_init_sub__TOP__tb_soc_top__0(Vtb_soc_top___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_soc_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_soc_top___024root__trace_init_sub__TOP__tb_soc_top__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+119,0,"clk",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+120,0,"reset",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+121,0,"en",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+128,0,"irq",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->pushPrefix("instr_bus", VerilatedTracePrefixType::SCOPE_INTERFACE);
    Vtb_soc_top___024root__trace_init_sub__TOP__tb_soc_top__instr_bus__0(vlSelf, tracep);
    tracep->popPrefix();
    tracep->pushPrefix("data_bus", VerilatedTracePrefixType::SCOPE_INTERFACE);
    Vtb_soc_top___024root__trace_init_sub__TOP__tb_soc_top__data_bus__0(vlSelf, tracep);
    tracep->popPrefix();
    tracep->pushPrefix("U_instr_mem", VerilatedTracePrefixType::SCOPE_MODULE);
    Vtb_soc_top___024root__trace_init_sub__TOP__tb_soc_top__U_instr_mem__0(vlSelf, tracep);
    tracep->popPrefix();
    tracep->pushPrefix("U_data_mem", VerilatedTracePrefixType::SCOPE_MODULE);
    Vtb_soc_top___024root__trace_init_sub__TOP__tb_soc_top__U_data_mem__0(vlSelf, tracep);
    tracep->popPrefix();
    tracep->pushPrefix("U_riscv_core", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBit(c+119,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+120,0,"rst",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+121,0,"en",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->pushPrefix("instr_bus", VerilatedTracePrefixType::SCOPE_INTERFACE);
    Vtb_soc_top___024root__trace_init_sub__TOP__tb_soc_top__instr_bus__0(vlSelf, tracep);
    tracep->popPrefix();
    tracep->pushPrefix("data_bus", VerilatedTracePrefixType::SCOPE_INTERFACE);
    Vtb_soc_top___024root__trace_init_sub__TOP__tb_soc_top__data_bus__0(vlSelf, tracep);
    tracep->popPrefix();
    tracep->declBus(c+128,0,"external_irq_lines",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+104,0,"w_pc_out",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+7,0,"w_instr",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+8,0,"w_imm_gen",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+42,0,"w_rd_data1",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+43,0,"w_rd_data2",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+44,0,"w_mux1_out",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+129,0,"w_alu_ctrl",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 4,0);
    tracep->declBus(c+45,0,"w_alu_result",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+46,0,"w_data_mem_rd_data",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+122,0,"w_mux2_out",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+9,0,"w_branch",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 0,0);
    tracep->declBus(c+10,0,"w_mem_rd",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 0,0);
    tracep->declBus(c+11,0,"w_mem_to_reg",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 0,0);
    tracep->declBus(c+12,0,"w_alu_op",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 4,0);
    tracep->declBus(c+13,0,"w_mem_wr",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 0,0);
    tracep->declBus(c+14,0,"w_alu_src",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 0,0);
    tracep->declBus(c+15,0,"w_reg_wr",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 0,0);
    tracep->declBus(c+16,0,"w_jal",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 0,0);
    tracep->declBus(c+17,0,"w_jalr",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 0,0);
    tracep->declBus(c+18,0,"w_auipc",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 0,0);
    tracep->declBus(c+19,0,"w_invalid_instr",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 0,0);
    tracep->declBus(c+20,0,"w_byte_enable",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 4,0);
    tracep->declBus(c+47,0,"w_data_bus_byte_enable",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->declBus(c+48,0,"w_data_bus_wdata",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+21,0,"w_csr_op",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBus(c+22,0,"w_csr_valid",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 0,0);
    tracep->declBus(c+23,0,"w_csr_src_rs1_or_zimm",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 0,0);
    tracep->declBus(c+24,0,"w_csr_zimm",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+25,0,"w_mret",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 0,0);
    tracep->declBus(c+26,0,"w_ebreak",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 0,0);
    tracep->declBus(c+27,0,"w_ecall",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 0,0);
    tracep->declBus(c+28,0,"w_csr_read_data",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+105,0,"w_csr_mstatus",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+106,0,"w_csr_mie",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+107,0,"w_csr_mip",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+108,0,"w_csr_mtvec",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+109,0,"w_csr_mepc",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+110,0,"w_csr_mcause",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+111,0,"w_csr_mscratch",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+130,0,"w_csr_src",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+112,0,"w_pc_plus4",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+29,0,"w_pc_plus_imm",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+49,0,"w_pc_next",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+123,0,"w_pc_next_int",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+50,0,"w_pc_next_int2",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+124,0,"is_misaligned",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 0,0);
    tracep->declBus(c+51,0,"w_mux_inst3_sel",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 0,0);
    tracep->declBus(c+125,0,"w_zero",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 0,0);
    tracep->declBit(c+131,0,"w_take_trap",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+132,0,"w_irq_meip_to_csr",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+132,0,"w_irq_to_core",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+1,0,"w_irq_id_to_core",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+52,0,"w_trap_mepc",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+53,0,"w_trap_mcause",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+54,0,"w_trap_mtval",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+55,0,"w_trap_mstatus_mie",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 0,0);
    tracep->declBus(c+56,0,"w_trap_mstatus_mpie",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 0,0);
    tracep->declBus(c+57,0,"w_mstatus_after_mret_mie",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 0,0);
    tracep->declBus(c+58,0,"w_mstatus_after_mret_mpie",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 0,0);
    tracep->declBit(c+59,0,"take_exc",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+60,0,"take_irq",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->pushPrefix("U_adder32_1", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+104,0,"a",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+133,0,"b",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+132,0,"cin",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+112,0,"sum",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+113,0,"cout",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->popPrefix();
    tracep->pushPrefix("U_adder32_2", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+104,0,"a",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+8,0,"b",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+132,0,"cin",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+29,0,"sum",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+30,0,"cout",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->popPrefix();
    tracep->pushPrefix("U_alu", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+61,0,"inp1",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+44,0,"inp2",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+12,0,"alu_ctrl",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 4,0);
    tracep->declBus(c+45,0,"result",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+125,0,"zero",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 0,0);
    tracep->popPrefix();
    tracep->pushPrefix("U_csr_controller", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBit(c+119,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+120,0,"rst",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+22,0,"csr_valid",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+31,0,"csr_addr",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 11,0);
    tracep->declBus(c+21,0,"csr_op",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBus(c+62,0,"csr_src",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+28,0,"csr_read_data",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+132,0,"irq_meip_external",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+63,0,"take_trap",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+52,0,"trap_mepc",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+53,0,"trap_mcause",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+54,0,"trap_mtval",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+55,0,"trap_mstatus_mie",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 0,0);
    tracep->declBus(c+56,0,"trap_mstatus_mpie",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 0,0);
    tracep->declBit(c+25,0,"is_mret",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+57,0,"mstatus_after_mret_mie",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 0,0);
    tracep->declBus(c+58,0,"mstatus_after_mret_mpie",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 0,0);
    tracep->declBus(c+105,0,"csr_mstatus",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+106,0,"csr_mie",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+107,0,"csr_mip",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+108,0,"csr_mtvec",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+109,0,"csr_mepc",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+110,0,"csr_mcause",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+111,0,"csr_mscratch",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+114,0,"csr_mtval",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+134,0,"MSTATUS",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 11,0);
    tracep->declBus(c+135,0,"MIE",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 11,0);
    tracep->declBus(c+136,0,"MTVEC",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 11,0);
    tracep->declBus(c+137,0,"MSCRATCH",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 11,0);
    tracep->declBus(c+138,0,"MEPC",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 11,0);
    tracep->declBus(c+139,0,"MCAUSE",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 11,0);
    tracep->declBus(c+140,0,"MTVAL",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 11,0);
    tracep->declBus(c+141,0,"MIP",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 11,0);
    tracep->declBus(c+105,0,"mstatus",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+106,0,"mie",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+107,0,"mip",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+108,0,"mtvec",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+109,0,"mepc",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+110,0,"mcause",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+114,0,"mtval",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+111,0,"mscratch",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+142,0,"msts_mie",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 0,0);
    tracep->declBus(c+143,0,"msts_mpie",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 0,0);
    tracep->declBus(c+144,0,"msts_mpp",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 1,0);
    tracep->declBus(c+64,0,"newval",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+65,0,"old",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->popPrefix();
    tracep->pushPrefix("U_decoder", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+7,0,"instr_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+9,0,"branch",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 0,0);
    tracep->declBus(c+10,0,"mem_rd",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 0,0);
    tracep->declBus(c+11,0,"mem_to_reg",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 0,0);
    tracep->declBus(c+12,0,"alu_op",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 4,0);
    tracep->declBus(c+13,0,"mem_wr",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 0,0);
    tracep->declBus(c+14,0,"alu_src",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 0,0);
    tracep->declBus(c+15,0,"reg_wr",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 0,0);
    tracep->declBus(c+16,0,"jal",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 0,0);
    tracep->declBus(c+17,0,"jalr",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 0,0);
    tracep->declBus(c+18,0,"auipc",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 0,0);
    tracep->declBus(c+19,0,"invalid_instr",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 0,0);
    tracep->declBus(c+20,0,"byte_enable",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 4,0);
    tracep->declBus(c+21,0,"csr_op",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBus(c+22,0,"csr_valid",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 0,0);
    tracep->declBus(c+23,0,"csr_src_rs1_or_zimm",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 0,0);
    tracep->declBus(c+24,0,"csr_zimm",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+25,0,"mret",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 0,0);
    tracep->declBus(c+26,0,"ebreak",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 0,0);
    tracep->declBus(c+27,0,"ecall",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 0,0);
    tracep->declBus(c+32,0,"opcode",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 6,0);
    tracep->declBus(c+33,0,"funct3",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBus(c+34,0,"funct7",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 6,0);
    tracep->popPrefix();
    tracep->pushPrefix("U_imm_gen", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+7,0,"instr",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+8,0,"imm_gen_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+145,0,"IMM_I",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBus(c+146,0,"IMM_S",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBus(c+147,0,"IMM_B",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBus(c+148,0,"IMM_J",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBus(c+149,0,"IMM_U",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBus(c+35,0,"opcode",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 6,0);
    tracep->declBus(c+36,0,"funct3",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBus(c+37,0,"imm_type",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBus(c+8,0,"imm_gen",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->popPrefix();
    tracep->pushPrefix("U_interrupt_controller", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+150,0,"NUM_IRQ",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+119,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+120,0,"rst",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+128,0,"irq_sources",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBit(c+115,0,"global_mie",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+116,0,"ext_irq_enable",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+132,0,"irq_meip",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+132,0,"irq_valid",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+1,0,"irq_id",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+132,0,"irq_any",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+2,0,"i",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INTEGER, false,-1, 31,0);
    tracep->declBus(c+1,0,"highest_id",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->popPrefix();
    tracep->pushPrefix("U_mux_2to1_inst1", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+151,0,"WIDTH",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+43,0,"in1",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+8,0,"in2",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+14,0,"sel",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+44,0,"out",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->popPrefix();
    tracep->pushPrefix("U_mux_2to1_inst2", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+151,0,"WIDTH",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+126,0,"in1",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+46,0,"in2",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+11,0,"sel",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+122,0,"out",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->popPrefix();
    tracep->pushPrefix("U_mux_2to1_inst3", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+151,0,"WIDTH",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+112,0,"in1",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+29,0,"in2",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+51,0,"sel",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+123,0,"out",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->popPrefix();
    tracep->pushPrefix("U_mux_2to1_inst4", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+151,0,"WIDTH",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+123,0,"in1",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+66,0,"in2",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+17,0,"sel",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+50,0,"out",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->popPrefix();
    tracep->pushPrefix("U_program_counter", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBit(c+119,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+120,0,"rst",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+121,0,"en",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+49,0,"pc_in",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+104,0,"pc_out",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->popPrefix();
    tracep->pushPrefix("U_reg_file", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+119,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 0,0);
    tracep->declBus(c+38,0,"rd_reg1",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 4,0);
    tracep->declBus(c+39,0,"rd_reg2",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 4,0);
    tracep->declBus(c+15,0,"wr_en",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 0,0);
    tracep->declBus(c+40,0,"wr_reg",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 4,0);
    tracep->declBus(c+127,0,"wr_data",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+42,0,"rd_data1",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+43,0,"rd_data2",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->pushPrefix("REG_MEM", VerilatedTracePrefixType::ARRAY_UNPACKED);
    for (int i = 0; i < 32; ++i) {
        tracep->declBus(c+69+i*1,0,"",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, true,(i+0), 31,0);
    }
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->popPrefix();
}

VL_ATTR_COLD void Vtb_soc_top___024root__trace_init_sub__TOP__tb_soc_top__U_instr_mem__0(Vtb_soc_top___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_soc_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_soc_top___024root__trace_init_sub__TOP__tb_soc_top__U_instr_mem__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBus(c+152,0,"ROM_SIZE",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->pushPrefix("bus", VerilatedTracePrefixType::SCOPE_INTERFACE);
    Vtb_soc_top___024root__trace_init_sub__TOP__tb_soc_top__instr_bus__0(vlSelf, tracep);
    tracep->popPrefix();
    tracep->declBus(c+117,0,"word_addr",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+118,0,"addr_valid",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
}

VL_ATTR_COLD void Vtb_soc_top___024root__trace_init_sub__TOP__tb_soc_top__U_data_mem__0(Vtb_soc_top___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_soc_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_soc_top___024root__trace_init_sub__TOP__tb_soc_top__U_data_mem__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBus(c+152,0,"MEM_SIZE",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+119,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->pushPrefix("bus", VerilatedTracePrefixType::SCOPE_INTERFACE);
    Vtb_soc_top___024root__trace_init_sub__TOP__tb_soc_top__data_bus__0(vlSelf, tracep);
    tracep->popPrefix();
    tracep->declBus(c+3,0,"dmem_base",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+4,0,"tohost_addr",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+5,0,"sig_begin_addr",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+6,0,"sig_end_addr",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+153,0,"DMEM_BASE_DEFAULT",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+67,0,"word_addr",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+101,0,"dump_signature__Vstatic__f",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INTEGER, false,-1, 31,0);
    tracep->declBus(c+102,0,"dump_signature__Vstatic__start_idx",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+103,0,"dump_signature__Vstatic__end_idx",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
}

VL_ATTR_COLD void Vtb_soc_top___024root__trace_init_sub__TOP__tb_soc_top__instr_bus__0(Vtb_soc_top___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_soc_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_soc_top___024root__trace_init_sub__TOP__tb_soc_top__instr_bus__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+154,0,"valid",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+155,0,"ready",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+104,0,"addr",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+156,0,"wdata",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+7,0,"rdata",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+157,0,"be",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->declBit(c+132,0,"we",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
}

VL_ATTR_COLD void Vtb_soc_top___024root__trace_init_sub__TOP__tb_soc_top__data_bus__0(Vtb_soc_top___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_soc_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_soc_top___024root__trace_init_sub__TOP__tb_soc_top__data_bus__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+41,0,"valid",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+154,0,"ready",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+45,0,"addr",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+48,0,"wdata",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+68,0,"rdata",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+47,0,"be",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->declBit(c+13,0,"we",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
}

VL_ATTR_COLD void Vtb_soc_top___024root__trace_init_sub__TOP__alu_opcode_pkg__0(Vtb_soc_top___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_soc_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_soc_top___024root__trace_init_sub__TOP__alu_opcode_pkg__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBus(c+158,0,"OP_WIDTH",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+159,0,"ADD",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 4,0);
    tracep->declBus(c+160,0,"SUB",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 4,0);
    tracep->declBus(c+161,0,"XOR",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 4,0);
    tracep->declBus(c+162,0,"OR",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 4,0);
    tracep->declBus(c+163,0,"AND",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 4,0);
    tracep->declBus(c+164,0,"SLL",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 4,0);
    tracep->declBus(c+165,0,"SRL",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 4,0);
    tracep->declBus(c+166,0,"SRA",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 4,0);
    tracep->declBus(c+167,0,"SLT",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 4,0);
    tracep->declBus(c+168,0,"SLTU",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 4,0);
    tracep->declBus(c+169,0,"BEQ",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 4,0);
    tracep->declBus(c+170,0,"BNE",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 4,0);
    tracep->declBus(c+171,0,"BLT",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 4,0);
    tracep->declBus(c+172,0,"BGE",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 4,0);
    tracep->declBus(c+173,0,"BLTU",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 4,0);
    tracep->declBus(c+174,0,"BGEU",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 4,0);
    tracep->declBus(c+175,0,"JAL",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 4,0);
    tracep->declBus(c+176,0,"JALR",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 4,0);
    tracep->declBus(c+177,0,"LUI",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 4,0);
    tracep->declBus(c+178,0,"AUIPC",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 4,0);
}

VL_ATTR_COLD void Vtb_soc_top___024root__trace_init_top(Vtb_soc_top___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_soc_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_soc_top___024root__trace_init_top\n"); );
    // Body
    Vtb_soc_top___024root__trace_init_sub__TOP__0(vlSelf, tracep);
}

VL_ATTR_COLD void Vtb_soc_top___024root__trace_const_0(void* voidSelf, VerilatedVcd::Buffer* bufp);
VL_ATTR_COLD void Vtb_soc_top___024root__trace_full_0(void* voidSelf, VerilatedVcd::Buffer* bufp);
void Vtb_soc_top___024root__trace_chg_0(void* voidSelf, VerilatedVcd::Buffer* bufp);
void Vtb_soc_top___024root__trace_cleanup(void* voidSelf, VerilatedVcd* /*unused*/);

VL_ATTR_COLD void Vtb_soc_top___024root__trace_register(Vtb_soc_top___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_soc_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_soc_top___024root__trace_register\n"); );
    // Body
    tracep->addConstCb(&Vtb_soc_top___024root__trace_const_0, 0U, vlSelf);
    tracep->addFullCb(&Vtb_soc_top___024root__trace_full_0, 0U, vlSelf);
    tracep->addChgCb(&Vtb_soc_top___024root__trace_chg_0, 0U, vlSelf);
    tracep->addCleanupCb(&Vtb_soc_top___024root__trace_cleanup, vlSelf);
}

VL_ATTR_COLD void Vtb_soc_top___024root__trace_const_0_sub_0(Vtb_soc_top___024root* vlSelf, VerilatedVcd::Buffer* bufp);

VL_ATTR_COLD void Vtb_soc_top___024root__trace_const_0(void* voidSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_soc_top___024root__trace_const_0\n"); );
    // Init
    Vtb_soc_top___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vtb_soc_top___024root*>(voidSelf);
    Vtb_soc_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    // Body
    Vtb_soc_top___024root__trace_const_0_sub_0((&vlSymsp->TOP), bufp);
}

VL_ATTR_COLD void Vtb_soc_top___024root__trace_const_0_sub_0(Vtb_soc_top___024root* vlSelf, VerilatedVcd::Buffer* bufp) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_soc_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_soc_top___024root__trace_const_0_sub_0\n"); );
    // Init
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode);
    // Body
    bufp->fullCData(oldp+128,(0U),8);
    bufp->fullCData(oldp+129,(vlSymsp->TOP__tb_soc_top.__PVT__U_riscv_core__DOT__w_alu_ctrl),5);
    bufp->fullIData(oldp+130,(vlSymsp->TOP__tb_soc_top.__PVT__U_riscv_core__DOT__w_csr_src),32);
    bufp->fullBit(oldp+131,(vlSymsp->TOP__tb_soc_top.__PVT__U_riscv_core__DOT__w_take_trap));
    bufp->fullBit(oldp+132,(0U));
    bufp->fullIData(oldp+133,(4U),32);
    bufp->fullSData(oldp+134,(0x300U),12);
    bufp->fullSData(oldp+135,(0x304U),12);
    bufp->fullSData(oldp+136,(0x305U),12);
    bufp->fullSData(oldp+137,(0x340U),12);
    bufp->fullSData(oldp+138,(0x341U),12);
    bufp->fullSData(oldp+139,(0x342U),12);
    bufp->fullSData(oldp+140,(0x343U),12);
    bufp->fullSData(oldp+141,(0x344U),12);
    bufp->fullBit(oldp+142,(vlSymsp->TOP__tb_soc_top.__PVT__U_riscv_core__DOT__U_csr_controller__DOT__msts_mie));
    bufp->fullBit(oldp+143,(vlSymsp->TOP__tb_soc_top.__PVT__U_riscv_core__DOT__U_csr_controller__DOT__msts_mpie));
    bufp->fullCData(oldp+144,(vlSymsp->TOP__tb_soc_top.__PVT__U_riscv_core__DOT__U_csr_controller__DOT__msts_mpp),2);
    bufp->fullCData(oldp+145,(1U),3);
    bufp->fullCData(oldp+146,(2U),3);
    bufp->fullCData(oldp+147,(3U),3);
    bufp->fullCData(oldp+148,(4U),3);
    bufp->fullCData(oldp+149,(5U),3);
    bufp->fullIData(oldp+150,(8U),32);
    bufp->fullIData(oldp+151,(0x20U),32);
    bufp->fullIData(oldp+152,(0x80000U),32);
    bufp->fullIData(oldp+153,(0x80400000U),32);
    bufp->fullBit(oldp+154,(1U));
    bufp->fullBit(oldp+155,(vlSymsp->TOP__tb_soc_top__instr_bus.__PVT__ready));
    bufp->fullIData(oldp+156,(0U),32);
    bufp->fullCData(oldp+157,(0U),4);
    bufp->fullIData(oldp+158,(5U),32);
    bufp->fullCData(oldp+159,(0U),5);
    bufp->fullCData(oldp+160,(1U),5);
    bufp->fullCData(oldp+161,(2U),5);
    bufp->fullCData(oldp+162,(3U),5);
    bufp->fullCData(oldp+163,(4U),5);
    bufp->fullCData(oldp+164,(5U),5);
    bufp->fullCData(oldp+165,(6U),5);
    bufp->fullCData(oldp+166,(7U),5);
    bufp->fullCData(oldp+167,(8U),5);
    bufp->fullCData(oldp+168,(9U),5);
    bufp->fullCData(oldp+169,(0xaU),5);
    bufp->fullCData(oldp+170,(0xbU),5);
    bufp->fullCData(oldp+171,(0xcU),5);
    bufp->fullCData(oldp+172,(0xdU),5);
    bufp->fullCData(oldp+173,(0xeU),5);
    bufp->fullCData(oldp+174,(0xfU),5);
    bufp->fullCData(oldp+175,(0x10U),5);
    bufp->fullCData(oldp+176,(0x11U),5);
    bufp->fullCData(oldp+177,(0x12U),5);
    bufp->fullCData(oldp+178,(0x13U),5);
}

VL_ATTR_COLD void Vtb_soc_top___024root__trace_full_0_sub_0(Vtb_soc_top___024root* vlSelf, VerilatedVcd::Buffer* bufp);

VL_ATTR_COLD void Vtb_soc_top___024root__trace_full_0(void* voidSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_soc_top___024root__trace_full_0\n"); );
    // Init
    Vtb_soc_top___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vtb_soc_top___024root*>(voidSelf);
    Vtb_soc_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    // Body
    Vtb_soc_top___024root__trace_full_0_sub_0((&vlSymsp->TOP), bufp);
}

VL_ATTR_COLD void Vtb_soc_top___024root__trace_full_0_sub_0(Vtb_soc_top___024root* vlSelf, VerilatedVcd::Buffer* bufp) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_soc_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_soc_top___024root__trace_full_0_sub_0\n"); );
    // Init
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode);
    // Body
    bufp->fullIData(oldp+1,(vlSymsp->TOP__tb_soc_top.__PVT__U_riscv_core__DOT__U_interrupt_controller__DOT__highest_id),32);
    bufp->fullIData(oldp+2,(vlSymsp->TOP__tb_soc_top.__PVT__U_riscv_core__DOT__U_interrupt_controller__DOT__i),32);
    bufp->fullIData(oldp+3,(vlSymsp->TOP__tb_soc_top__U_data_mem.__PVT__dmem_base),32);
    bufp->fullIData(oldp+4,(vlSymsp->TOP__tb_soc_top__U_data_mem.__PVT__tohost_addr),32);
    bufp->fullIData(oldp+5,(vlSymsp->TOP__tb_soc_top__U_data_mem.__PVT__sig_begin_addr),32);
    bufp->fullIData(oldp+6,(vlSymsp->TOP__tb_soc_top__U_data_mem.__PVT__sig_end_addr),32);
    bufp->fullIData(oldp+7,(vlSymsp->TOP__tb_soc_top__instr_bus.__PVT__rdata),32);
    bufp->fullIData(oldp+8,(vlSymsp->TOP__tb_soc_top.__PVT__U_riscv_core__DOT__U_imm_gen__DOT__imm_gen),32);
    bufp->fullBit(oldp+9,(vlSymsp->TOP__tb_soc_top.__PVT__U_riscv_core__DOT__w_branch));
    bufp->fullBit(oldp+10,(vlSymsp->TOP__tb_soc_top.__PVT__U_riscv_core__DOT__w_mem_rd));
    bufp->fullBit(oldp+11,(vlSymsp->TOP__tb_soc_top.__PVT__U_riscv_core__DOT__w_mem_to_reg));
    bufp->fullCData(oldp+12,(vlSymsp->TOP__tb_soc_top.__PVT__U_riscv_core__DOT__w_alu_op),5);
    bufp->fullBit(oldp+13,(vlSymsp->TOP__tb_soc_top.__PVT__U_riscv_core__DOT__w_mem_wr));
    bufp->fullBit(oldp+14,(vlSymsp->TOP__tb_soc_top.__PVT__U_riscv_core__DOT__w_alu_src));
    bufp->fullBit(oldp+15,(vlSymsp->TOP__tb_soc_top.__PVT__U_riscv_core__DOT__w_reg_wr));
    bufp->fullBit(oldp+16,(vlSymsp->TOP__tb_soc_top.__PVT__U_riscv_core__DOT__w_jal));
    bufp->fullBit(oldp+17,(vlSymsp->TOP__tb_soc_top.__PVT__U_riscv_core__DOT__w_jalr));
    bufp->fullBit(oldp+18,(vlSymsp->TOP__tb_soc_top.__PVT__U_riscv_core__DOT__w_auipc));
    bufp->fullBit(oldp+19,(vlSymsp->TOP__tb_soc_top.__PVT__U_riscv_core__DOT__w_invalid_instr));
    bufp->fullCData(oldp+20,(vlSymsp->TOP__tb_soc_top.__PVT__U_riscv_core__DOT__w_byte_enable),5);
    bufp->fullCData(oldp+21,(vlSymsp->TOP__tb_soc_top.__PVT__U_riscv_core__DOT__w_csr_op),3);
    bufp->fullBit(oldp+22,(vlSymsp->TOP__tb_soc_top.__PVT__U_riscv_core__DOT__w_csr_valid));
    bufp->fullBit(oldp+23,(vlSymsp->TOP__tb_soc_top.__PVT__U_riscv_core__DOT__w_csr_src_rs1_or_zimm));
    bufp->fullIData(oldp+24,(vlSymsp->TOP__tb_soc_top.__PVT__U_riscv_core__DOT__w_csr_zimm),32);
    bufp->fullBit(oldp+25,(vlSymsp->TOP__tb_soc_top.__PVT__U_riscv_core__DOT__w_mret));
    bufp->fullBit(oldp+26,(vlSymsp->TOP__tb_soc_top.__PVT__U_riscv_core__DOT__w_ebreak));
    bufp->fullBit(oldp+27,(vlSymsp->TOP__tb_soc_top.__PVT__U_riscv_core__DOT__w_ecall));
    bufp->fullIData(oldp+28,(vlSymsp->TOP__tb_soc_top.__PVT__U_riscv_core__DOT__w_csr_read_data),32);
    bufp->fullIData(oldp+29,((vlSymsp->TOP__tb_soc_top.__PVT__U_riscv_core__DOT__w_pc_out 
                              + vlSymsp->TOP__tb_soc_top.__PVT__U_riscv_core__DOT__U_imm_gen__DOT__imm_gen)),32);
    bufp->fullBit(oldp+30,((1U & (IData)((1ULL & (((QData)((IData)(vlSymsp->TOP__tb_soc_top.__PVT__U_riscv_core__DOT__w_pc_out)) 
                                                   + (QData)((IData)(vlSymsp->TOP__tb_soc_top.__PVT__U_riscv_core__DOT__U_imm_gen__DOT__imm_gen))) 
                                                  >> 0x20U))))));
    bufp->fullSData(oldp+31,((vlSymsp->TOP__tb_soc_top__instr_bus.__PVT__rdata 
                              >> 0x14U)),12);
    bufp->fullCData(oldp+32,(vlSymsp->TOP__tb_soc_top.__PVT__U_riscv_core__DOT__U_decoder__DOT__opcode),7);
    bufp->fullCData(oldp+33,(vlSymsp->TOP__tb_soc_top.__PVT__U_riscv_core__DOT__U_decoder__DOT__funct3),3);
    bufp->fullCData(oldp+34,(vlSymsp->TOP__tb_soc_top.__PVT__U_riscv_core__DOT__U_decoder__DOT__funct7),7);
    bufp->fullCData(oldp+35,((0x7fU & vlSymsp->TOP__tb_soc_top__instr_bus.__PVT__rdata)),7);
    bufp->fullCData(oldp+36,((7U & (vlSymsp->TOP__tb_soc_top__instr_bus.__PVT__rdata 
                                    >> 0xcU))),3);
    bufp->fullCData(oldp+37,(vlSymsp->TOP__tb_soc_top.__PVT__U_riscv_core__DOT__U_imm_gen__DOT__imm_type),3);
    bufp->fullCData(oldp+38,((0x1fU & (vlSymsp->TOP__tb_soc_top__instr_bus.__PVT__rdata 
                                       >> 0xfU))),5);
    bufp->fullCData(oldp+39,((0x1fU & (vlSymsp->TOP__tb_soc_top__instr_bus.__PVT__rdata 
                                       >> 0x14U))),5);
    bufp->fullCData(oldp+40,((0x1fU & (vlSymsp->TOP__tb_soc_top__instr_bus.__PVT__rdata 
                                       >> 7U))),5);
    bufp->fullBit(oldp+41,(((IData)(vlSymsp->TOP__tb_soc_top.__PVT__U_riscv_core__DOT__w_mem_rd) 
                            | (IData)(vlSymsp->TOP__tb_soc_top.__PVT__U_riscv_core__DOT__w_mem_wr))));
    bufp->fullIData(oldp+42,(vlSymsp->TOP__tb_soc_top.__PVT__U_riscv_core__DOT__w_rd_data1),32);
    bufp->fullIData(oldp+43,(vlSymsp->TOP__tb_soc_top.__PVT__U_riscv_core__DOT__w_rd_data2),32);
    bufp->fullIData(oldp+44,(vlSymsp->TOP__tb_soc_top.__PVT__U_riscv_core__DOT__w_mux1_out),32);
    bufp->fullIData(oldp+45,(vlSymsp->TOP__tb_soc_top.__PVT__U_riscv_core__DOT__w_alu_result),32);
    bufp->fullIData(oldp+46,(vlSymsp->TOP__tb_soc_top.__PVT__U_riscv_core__DOT__w_data_mem_rd_data),32);
    bufp->fullCData(oldp+47,(vlSymsp->TOP__tb_soc_top.__PVT__U_riscv_core__DOT__w_data_bus_byte_enable),4);
    bufp->fullIData(oldp+48,(vlSymsp->TOP__tb_soc_top.__PVT__U_riscv_core__DOT__w_data_bus_wdata),32);
    bufp->fullIData(oldp+49,(vlSymsp->TOP__tb_soc_top.__PVT__U_riscv_core__DOT__w_pc_next),32);
    bufp->fullIData(oldp+50,(vlSymsp->TOP__tb_soc_top.__PVT__U_riscv_core__DOT__w_pc_next_int2),32);
    bufp->fullBit(oldp+51,(vlSymsp->TOP__tb_soc_top.__PVT__U_riscv_core__DOT__w_mux_inst3_sel));
    bufp->fullIData(oldp+52,(vlSymsp->TOP__tb_soc_top.__PVT__U_riscv_core__DOT__w_trap_mepc),32);
    bufp->fullIData(oldp+53,(vlSymsp->TOP__tb_soc_top.__PVT__U_riscv_core__DOT__w_trap_mcause),32);
    bufp->fullIData(oldp+54,(vlSymsp->TOP__tb_soc_top.__PVT__U_riscv_core__DOT__w_trap_mtval),32);
    bufp->fullBit(oldp+55,(vlSymsp->TOP__tb_soc_top.__PVT__U_riscv_core__DOT__w_trap_mstatus_mie));
    bufp->fullBit(oldp+56,(vlSymsp->TOP__tb_soc_top.__PVT__U_riscv_core__DOT__w_trap_mstatus_mpie));
    bufp->fullBit(oldp+57,(vlSymsp->TOP__tb_soc_top.__PVT__U_riscv_core__DOT__w_mstatus_after_mret_mie));
    bufp->fullBit(oldp+58,(vlSymsp->TOP__tb_soc_top.__PVT__U_riscv_core__DOT__w_mstatus_after_mret_mpie));
    bufp->fullBit(oldp+59,(vlSymsp->TOP__tb_soc_top.__PVT__U_riscv_core__DOT__take_exc));
    bufp->fullBit(oldp+60,(vlSymsp->TOP__tb_soc_top.__PVT__U_riscv_core__DOT__take_irq));
    bufp->fullIData(oldp+61,(vlSymsp->TOP__tb_soc_top.U_riscv_core__DOT____Vcellinp__U_alu__inp1),32);
    bufp->fullIData(oldp+62,(vlSymsp->TOP__tb_soc_top.U_riscv_core__DOT____Vcellinp__U_csr_controller__csr_src),32);
    bufp->fullBit(oldp+63,(vlSymsp->TOP__tb_soc_top.U_riscv_core__DOT____Vcellinp__U_csr_controller__take_trap));
    bufp->fullIData(oldp+64,(vlSymsp->TOP__tb_soc_top.__PVT__U_riscv_core__DOT__U_csr_controller__DOT__newval),32);
    bufp->fullIData(oldp+65,(vlSymsp->TOP__tb_soc_top.__PVT__U_riscv_core__DOT__U_csr_controller__DOT__old),32);
    bufp->fullIData(oldp+66,((0xfffffffeU & vlSymsp->TOP__tb_soc_top.__PVT__U_riscv_core__DOT__w_alu_result)),32);
    bufp->fullIData(oldp+67,(VL_SHIFTR_III(32,32,32, 
                                           (vlSymsp->TOP__tb_soc_top.__PVT__U_riscv_core__DOT__w_alu_result 
                                            - (IData)(0x80400000U)), 2U)),32);
    bufp->fullIData(oldp+68,(vlSymsp->TOP__tb_soc_top__data_bus.__PVT__rdata),32);
    bufp->fullIData(oldp+69,(vlSymsp->TOP__tb_soc_top.__PVT__U_riscv_core__DOT__U_reg_file__DOT__REG_MEM[0]),32);
    bufp->fullIData(oldp+70,(vlSymsp->TOP__tb_soc_top.__PVT__U_riscv_core__DOT__U_reg_file__DOT__REG_MEM[1]),32);
    bufp->fullIData(oldp+71,(vlSymsp->TOP__tb_soc_top.__PVT__U_riscv_core__DOT__U_reg_file__DOT__REG_MEM[2]),32);
    bufp->fullIData(oldp+72,(vlSymsp->TOP__tb_soc_top.__PVT__U_riscv_core__DOT__U_reg_file__DOT__REG_MEM[3]),32);
    bufp->fullIData(oldp+73,(vlSymsp->TOP__tb_soc_top.__PVT__U_riscv_core__DOT__U_reg_file__DOT__REG_MEM[4]),32);
    bufp->fullIData(oldp+74,(vlSymsp->TOP__tb_soc_top.__PVT__U_riscv_core__DOT__U_reg_file__DOT__REG_MEM[5]),32);
    bufp->fullIData(oldp+75,(vlSymsp->TOP__tb_soc_top.__PVT__U_riscv_core__DOT__U_reg_file__DOT__REG_MEM[6]),32);
    bufp->fullIData(oldp+76,(vlSymsp->TOP__tb_soc_top.__PVT__U_riscv_core__DOT__U_reg_file__DOT__REG_MEM[7]),32);
    bufp->fullIData(oldp+77,(vlSymsp->TOP__tb_soc_top.__PVT__U_riscv_core__DOT__U_reg_file__DOT__REG_MEM[8]),32);
    bufp->fullIData(oldp+78,(vlSymsp->TOP__tb_soc_top.__PVT__U_riscv_core__DOT__U_reg_file__DOT__REG_MEM[9]),32);
    bufp->fullIData(oldp+79,(vlSymsp->TOP__tb_soc_top.__PVT__U_riscv_core__DOT__U_reg_file__DOT__REG_MEM[10]),32);
    bufp->fullIData(oldp+80,(vlSymsp->TOP__tb_soc_top.__PVT__U_riscv_core__DOT__U_reg_file__DOT__REG_MEM[11]),32);
    bufp->fullIData(oldp+81,(vlSymsp->TOP__tb_soc_top.__PVT__U_riscv_core__DOT__U_reg_file__DOT__REG_MEM[12]),32);
    bufp->fullIData(oldp+82,(vlSymsp->TOP__tb_soc_top.__PVT__U_riscv_core__DOT__U_reg_file__DOT__REG_MEM[13]),32);
    bufp->fullIData(oldp+83,(vlSymsp->TOP__tb_soc_top.__PVT__U_riscv_core__DOT__U_reg_file__DOT__REG_MEM[14]),32);
    bufp->fullIData(oldp+84,(vlSymsp->TOP__tb_soc_top.__PVT__U_riscv_core__DOT__U_reg_file__DOT__REG_MEM[15]),32);
    bufp->fullIData(oldp+85,(vlSymsp->TOP__tb_soc_top.__PVT__U_riscv_core__DOT__U_reg_file__DOT__REG_MEM[16]),32);
    bufp->fullIData(oldp+86,(vlSymsp->TOP__tb_soc_top.__PVT__U_riscv_core__DOT__U_reg_file__DOT__REG_MEM[17]),32);
    bufp->fullIData(oldp+87,(vlSymsp->TOP__tb_soc_top.__PVT__U_riscv_core__DOT__U_reg_file__DOT__REG_MEM[18]),32);
    bufp->fullIData(oldp+88,(vlSymsp->TOP__tb_soc_top.__PVT__U_riscv_core__DOT__U_reg_file__DOT__REG_MEM[19]),32);
    bufp->fullIData(oldp+89,(vlSymsp->TOP__tb_soc_top.__PVT__U_riscv_core__DOT__U_reg_file__DOT__REG_MEM[20]),32);
    bufp->fullIData(oldp+90,(vlSymsp->TOP__tb_soc_top.__PVT__U_riscv_core__DOT__U_reg_file__DOT__REG_MEM[21]),32);
    bufp->fullIData(oldp+91,(vlSymsp->TOP__tb_soc_top.__PVT__U_riscv_core__DOT__U_reg_file__DOT__REG_MEM[22]),32);
    bufp->fullIData(oldp+92,(vlSymsp->TOP__tb_soc_top.__PVT__U_riscv_core__DOT__U_reg_file__DOT__REG_MEM[23]),32);
    bufp->fullIData(oldp+93,(vlSymsp->TOP__tb_soc_top.__PVT__U_riscv_core__DOT__U_reg_file__DOT__REG_MEM[24]),32);
    bufp->fullIData(oldp+94,(vlSymsp->TOP__tb_soc_top.__PVT__U_riscv_core__DOT__U_reg_file__DOT__REG_MEM[25]),32);
    bufp->fullIData(oldp+95,(vlSymsp->TOP__tb_soc_top.__PVT__U_riscv_core__DOT__U_reg_file__DOT__REG_MEM[26]),32);
    bufp->fullIData(oldp+96,(vlSymsp->TOP__tb_soc_top.__PVT__U_riscv_core__DOT__U_reg_file__DOT__REG_MEM[27]),32);
    bufp->fullIData(oldp+97,(vlSymsp->TOP__tb_soc_top.__PVT__U_riscv_core__DOT__U_reg_file__DOT__REG_MEM[28]),32);
    bufp->fullIData(oldp+98,(vlSymsp->TOP__tb_soc_top.__PVT__U_riscv_core__DOT__U_reg_file__DOT__REG_MEM[29]),32);
    bufp->fullIData(oldp+99,(vlSymsp->TOP__tb_soc_top.__PVT__U_riscv_core__DOT__U_reg_file__DOT__REG_MEM[30]),32);
    bufp->fullIData(oldp+100,(vlSymsp->TOP__tb_soc_top.__PVT__U_riscv_core__DOT__U_reg_file__DOT__REG_MEM[31]),32);
    bufp->fullIData(oldp+101,(vlSymsp->TOP__tb_soc_top__U_data_mem.__PVT__dump_signature__Vstatic__f),32);
    bufp->fullIData(oldp+102,(vlSymsp->TOP__tb_soc_top__U_data_mem.__PVT__dump_signature__Vstatic__start_idx),32);
    bufp->fullIData(oldp+103,(vlSymsp->TOP__tb_soc_top__U_data_mem.__PVT__dump_signature__Vstatic__end_idx),32);
    bufp->fullIData(oldp+104,(vlSymsp->TOP__tb_soc_top.__PVT__U_riscv_core__DOT__w_pc_out),32);
    bufp->fullIData(oldp+105,(vlSymsp->TOP__tb_soc_top.__PVT__U_riscv_core__DOT__U_csr_controller__DOT__mstatus),32);
    bufp->fullIData(oldp+106,(vlSymsp->TOP__tb_soc_top.__PVT__U_riscv_core__DOT__U_csr_controller__DOT__mie),32);
    bufp->fullIData(oldp+107,(vlSymsp->TOP__tb_soc_top.__PVT__U_riscv_core__DOT__U_csr_controller__DOT__mip),32);
    bufp->fullIData(oldp+108,(vlSymsp->TOP__tb_soc_top.__PVT__U_riscv_core__DOT__U_csr_controller__DOT__mtvec),32);
    bufp->fullIData(oldp+109,(vlSymsp->TOP__tb_soc_top.__PVT__U_riscv_core__DOT__U_csr_controller__DOT__mepc),32);
    bufp->fullIData(oldp+110,(vlSymsp->TOP__tb_soc_top.__PVT__U_riscv_core__DOT__U_csr_controller__DOT__mcause),32);
    bufp->fullIData(oldp+111,(vlSymsp->TOP__tb_soc_top.__PVT__U_riscv_core__DOT__U_csr_controller__DOT__mscratch),32);
    bufp->fullIData(oldp+112,(((IData)(4U) + vlSymsp->TOP__tb_soc_top.__PVT__U_riscv_core__DOT__w_pc_out)),32);
    bufp->fullBit(oldp+113,((1U & (IData)((1ULL & (
                                                   (4ULL 
                                                    + (QData)((IData)(vlSymsp->TOP__tb_soc_top.__PVT__U_riscv_core__DOT__w_pc_out))) 
                                                   >> 0x20U))))));
    bufp->fullIData(oldp+114,(vlSymsp->TOP__tb_soc_top.__PVT__U_riscv_core__DOT__U_csr_controller__DOT__mtval),32);
    bufp->fullBit(oldp+115,((1U & (vlSymsp->TOP__tb_soc_top.__PVT__U_riscv_core__DOT__U_csr_controller__DOT__mstatus 
                                   >> 3U))));
    bufp->fullBit(oldp+116,((1U & (vlSymsp->TOP__tb_soc_top.__PVT__U_riscv_core__DOT__U_csr_controller__DOT__mie 
                                   >> 0xbU))));
    bufp->fullIData(oldp+117,(VL_SHIFTR_III(32,32,32, 
                                            (vlSymsp->TOP__tb_soc_top.__PVT__U_riscv_core__DOT__w_pc_out 
                                             - (IData)(0x80000000U)), 2U)),32);
    bufp->fullBit(oldp+118,((0x7ffffU >= VL_SHIFTR_III(32,32,32, 
                                                       (vlSymsp->TOP__tb_soc_top.__PVT__U_riscv_core__DOT__w_pc_out 
                                                        - (IData)(0x80000000U)), 2U))));
    bufp->fullBit(oldp+119,(vlSymsp->TOP__tb_soc_top.__PVT__clk));
    bufp->fullBit(oldp+120,(vlSymsp->TOP__tb_soc_top.__PVT__reset));
    bufp->fullBit(oldp+121,(vlSymsp->TOP__tb_soc_top.__PVT__en));
    bufp->fullIData(oldp+122,(((IData)(vlSymsp->TOP__tb_soc_top.__PVT__U_riscv_core__DOT__w_mem_to_reg)
                                ? vlSymsp->TOP__tb_soc_top.__PVT__U_riscv_core__DOT__w_data_mem_rd_data
                                : (((IData)(vlSymsp->TOP__tb_soc_top.__PVT__U_riscv_core__DOT__w_jal) 
                                    | (IData)(vlSymsp->TOP__tb_soc_top.__PVT__U_riscv_core__DOT__w_jalr))
                                    ? ((IData)(4U) 
                                       + vlSymsp->TOP__tb_soc_top.__PVT__U_riscv_core__DOT__w_pc_out)
                                    : vlSymsp->TOP__tb_soc_top.__PVT__U_riscv_core__DOT__w_alu_result))),32);
    bufp->fullIData(oldp+123,(((IData)(vlSymsp->TOP__tb_soc_top.__PVT__U_riscv_core__DOT__w_mux_inst3_sel)
                                ? (vlSymsp->TOP__tb_soc_top.__PVT__U_riscv_core__DOT__w_pc_out 
                                   + vlSymsp->TOP__tb_soc_top.__PVT__U_riscv_core__DOT__U_imm_gen__DOT__imm_gen)
                                : ((IData)(4U) + vlSymsp->TOP__tb_soc_top.__PVT__U_riscv_core__DOT__w_pc_out))),32);
    bufp->fullBit(oldp+124,(((0U != (3U & vlSymsp->TOP__tb_soc_top.__PVT__U_riscv_core__DOT__w_pc_next_int2)) 
                             & ((IData)(vlSymsp->TOP__tb_soc_top.__PVT__U_riscv_core__DOT__w_jalr) 
                                | (IData)(vlSymsp->TOP__tb_soc_top.__PVT__U_riscv_core__DOT__w_mux_inst3_sel)))));
    bufp->fullBit(oldp+125,(((0x10U & (IData)(vlSymsp->TOP__tb_soc_top.__PVT__U_riscv_core__DOT__w_alu_op))
                              ? ((1U & (~ ((IData)(vlSymsp->TOP__tb_soc_top.__PVT__U_riscv_core__DOT__w_alu_op) 
                                           >> 3U))) 
                                 && ((1U & (~ ((IData)(vlSymsp->TOP__tb_soc_top.__PVT__U_riscv_core__DOT__w_alu_op) 
                                               >> 2U))) 
                                     && ((1U & (~ ((IData)(vlSymsp->TOP__tb_soc_top.__PVT__U_riscv_core__DOT__w_alu_op) 
                                                   >> 1U))) 
                                         && (1U & (~ (IData)(vlSymsp->TOP__tb_soc_top.__PVT__U_riscv_core__DOT__w_alu_op))))))
                              : ((1U & ((IData)(vlSymsp->TOP__tb_soc_top.__PVT__U_riscv_core__DOT__w_alu_op) 
                                        >> 3U)) && 
                                 ((4U & (IData)(vlSymsp->TOP__tb_soc_top.__PVT__U_riscv_core__DOT__w_alu_op))
                                   ? ((2U & (IData)(vlSymsp->TOP__tb_soc_top.__PVT__U_riscv_core__DOT__w_alu_op))
                                       ? ((1U & (IData)(vlSymsp->TOP__tb_soc_top.__PVT__U_riscv_core__DOT__w_alu_op))
                                           ? (vlSymsp->TOP__tb_soc_top.U_riscv_core__DOT____Vcellinp__U_alu__inp1 
                                              >= vlSymsp->TOP__tb_soc_top.__PVT__U_riscv_core__DOT__w_mux1_out)
                                           : (vlSymsp->TOP__tb_soc_top.U_riscv_core__DOT____Vcellinp__U_alu__inp1 
                                              < vlSymsp->TOP__tb_soc_top.__PVT__U_riscv_core__DOT__w_mux1_out))
                                       : ((1U & (IData)(vlSymsp->TOP__tb_soc_top.__PVT__U_riscv_core__DOT__w_alu_op))
                                           ? VL_GTES_III(32, vlSymsp->TOP__tb_soc_top.U_riscv_core__DOT____Vcellinp__U_alu__inp1, vlSymsp->TOP__tb_soc_top.__PVT__U_riscv_core__DOT__w_mux1_out)
                                           : VL_LTS_III(32, vlSymsp->TOP__tb_soc_top.U_riscv_core__DOT____Vcellinp__U_alu__inp1, vlSymsp->TOP__tb_soc_top.__PVT__U_riscv_core__DOT__w_mux1_out)))
                                   : ((1U & ((IData)(vlSymsp->TOP__tb_soc_top.__PVT__U_riscv_core__DOT__w_alu_op) 
                                             >> 1U)) 
                                      && ((1U & (IData)(vlSymsp->TOP__tb_soc_top.__PVT__U_riscv_core__DOT__w_alu_op))
                                           ? (vlSymsp->TOP__tb_soc_top.U_riscv_core__DOT____Vcellinp__U_alu__inp1 
                                              != vlSymsp->TOP__tb_soc_top.__PVT__U_riscv_core__DOT__w_mux1_out)
                                           : (vlSymsp->TOP__tb_soc_top.U_riscv_core__DOT____Vcellinp__U_alu__inp1 
                                              == vlSymsp->TOP__tb_soc_top.__PVT__U_riscv_core__DOT__w_mux1_out))))))));
    bufp->fullIData(oldp+126,((((IData)(vlSymsp->TOP__tb_soc_top.__PVT__U_riscv_core__DOT__w_jal) 
                                | (IData)(vlSymsp->TOP__tb_soc_top.__PVT__U_riscv_core__DOT__w_jalr))
                                ? ((IData)(4U) + vlSymsp->TOP__tb_soc_top.__PVT__U_riscv_core__DOT__w_pc_out)
                                : vlSymsp->TOP__tb_soc_top.__PVT__U_riscv_core__DOT__w_alu_result)),32);
    bufp->fullIData(oldp+127,((((IData)(vlSymsp->TOP__tb_soc_top.__PVT__U_riscv_core__DOT__w_csr_valid) 
                                & (0U != (0x1fU & (vlSymsp->TOP__tb_soc_top__instr_bus.__PVT__rdata 
                                                   >> 7U))))
                                ? vlSymsp->TOP__tb_soc_top.__PVT__U_riscv_core__DOT__w_csr_read_data
                                : ((IData)(vlSymsp->TOP__tb_soc_top.__PVT__U_riscv_core__DOT__w_mem_to_reg)
                                    ? vlSymsp->TOP__tb_soc_top.__PVT__U_riscv_core__DOT__w_data_mem_rd_data
                                    : (((IData)(vlSymsp->TOP__tb_soc_top.__PVT__U_riscv_core__DOT__w_jal) 
                                        | (IData)(vlSymsp->TOP__tb_soc_top.__PVT__U_riscv_core__DOT__w_jalr))
                                        ? ((IData)(4U) 
                                           + vlSymsp->TOP__tb_soc_top.__PVT__U_riscv_core__DOT__w_pc_out)
                                        : vlSymsp->TOP__tb_soc_top.__PVT__U_riscv_core__DOT__w_alu_result)))),32);
}
