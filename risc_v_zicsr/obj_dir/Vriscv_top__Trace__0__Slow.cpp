// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Tracing implementation internals
#include "verilated_vcd_c.h"
#include "Vriscv_top__Syms.h"


VL_ATTR_COLD void Vriscv_top___024root__trace_init_sub__TOP__alu_opcode_pkg__0(Vriscv_top___024root* vlSelf, VerilatedVcd* tracep);
VL_ATTR_COLD void Vriscv_top___024root__trace_init_sub__TOP__riscv_top__DOT__instr_bus__0(Vriscv_top___024root* vlSelf, VerilatedVcd* tracep);
VL_ATTR_COLD void Vriscv_top___024root__trace_init_sub__TOP__riscv_top__DOT__data_bus__0(Vriscv_top___024root* vlSelf, VerilatedVcd* tracep);

VL_ATTR_COLD void Vriscv_top___024root__trace_init_sub__TOP__0(Vriscv_top___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    Vriscv_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vriscv_top___024root__trace_init_sub__TOP__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+99,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+100,0,"rst",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+101,0,"en",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+102,0,"external_irq_lines",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->pushPrefix("alu_opcode_pkg", VerilatedTracePrefixType::SCOPE_MODULE);
    Vriscv_top___024root__trace_init_sub__TOP__alu_opcode_pkg__0(vlSelf, tracep);
    tracep->popPrefix();
    tracep->pushPrefix("riscv_top", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBit(c+99,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+100,0,"rst",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+101,0,"en",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+102,0,"external_irq_lines",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->pushPrefix("instr_bus", VerilatedTracePrefixType::SCOPE_INTERFACE);
    Vriscv_top___024root__trace_init_sub__TOP__riscv_top__DOT__instr_bus__0(vlSelf, tracep);
    tracep->popPrefix();
    tracep->pushPrefix("data_bus", VerilatedTracePrefixType::SCOPE_INTERFACE);
    Vriscv_top___024root__trace_init_sub__TOP__riscv_top__DOT__data_bus__0(vlSelf, tracep);
    tracep->popPrefix();
    tracep->pushPrefix("U_data_mem", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBit(c+99,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->pushPrefix("bus", VerilatedTracePrefixType::SCOPE_INTERFACE);
    Vriscv_top___024root__trace_init_sub__TOP__riscv_top__DOT__data_bus__0(vlSelf, tracep);
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->pushPrefix("U_instr_mem", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->pushPrefix("bus", VerilatedTracePrefixType::SCOPE_INTERFACE);
    Vriscv_top___024root__trace_init_sub__TOP__riscv_top__DOT__instr_bus__0(vlSelf, tracep);
    tracep->popPrefix();
    tracep->declBus(c+112,0,"DEPTH",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+33,0,"word_addr",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+34,0,"addr_valid",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->popPrefix();
    tracep->pushPrefix("U_riscv_core", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBit(c+99,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+100,0,"rst",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+101,0,"en",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->pushPrefix("instr_bus", VerilatedTracePrefixType::SCOPE_INTERFACE);
    Vriscv_top___024root__trace_init_sub__TOP__riscv_top__DOT__instr_bus__0(vlSelf, tracep);
    tracep->popPrefix();
    tracep->pushPrefix("data_bus", VerilatedTracePrefixType::SCOPE_INTERFACE);
    Vriscv_top___024root__trace_init_sub__TOP__riscv_top__DOT__data_bus__0(vlSelf, tracep);
    tracep->popPrefix();
    tracep->declBus(c+102,0,"external_irq_lines",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+35,0,"w_pc_out",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+36,0,"w_instr",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+37,0,"w_imm_gen",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+92,0,"w_rd_data1",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+93,0,"w_rd_data2",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+94,0,"w_mux1_out",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+113,0,"w_alu_ctrl",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 4,0);
    tracep->declBus(c+95,0,"w_alu_result",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+84,0,"w_data_mem_rd_data",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+85,0,"w_mux2_out",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+38,0,"w_branch",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 0,0);
    tracep->declBus(c+39,0,"w_mem_rd",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 0,0);
    tracep->declBus(c+40,0,"w_mem_to_reg",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 0,0);
    tracep->declBus(c+41,0,"w_alu_op",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 4,0);
    tracep->declBus(c+42,0,"w_mem_wr",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 0,0);
    tracep->declBus(c+43,0,"w_alu_src",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 0,0);
    tracep->declBus(c+44,0,"w_reg_wr",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 0,0);
    tracep->declBus(c+45,0,"w_jal",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 0,0);
    tracep->declBus(c+46,0,"w_jalr",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 0,0);
    tracep->declBus(c+47,0,"w_auipc",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 0,0);
    tracep->declBus(c+48,0,"w_invalid_instr",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 0,0);
    tracep->declBus(c+49,0,"w_byte_enable",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 4,0);
    tracep->declBus(c+50,0,"w_csr_op",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBus(c+51,0,"w_csr_valid",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 0,0);
    tracep->declBus(c+52,0,"w_mret",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 0,0);
    tracep->declBus(c+53,0,"w_csr_read_data",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+54,0,"w_csr_mstatus",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+55,0,"w_csr_mie",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+56,0,"w_csr_mip",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+57,0,"w_csr_mtvec",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+58,0,"w_csr_mepc",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+59,0,"w_csr_mcause",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+60,0,"w_csr_mscratch",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+96,0,"w_csr_src",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+61,0,"w_pc_plus4",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+62,0,"w_pc_plus_imm",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+103,0,"w_pc_next",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+86,0,"w_pc_next_int",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+87,0,"w_pc_next_int2",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+88,0,"w_mux_inst3_sel",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 0,0);
    tracep->declBus(c+89,0,"w_zero",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 0,0);
    tracep->declBit(c+104,0,"w_take_trap",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+105,0,"w_irq_meip_to_csr",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+104,0,"w_irq_to_core",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+106,0,"w_irq_id_to_core",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+107,0,"w_trap_mepc",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+108,0,"w_trap_mcause",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+109,0,"w_trap_mtval",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+110,0,"w_trap_mstatus",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+63,0,"w_mstatus_after_mret",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->pushPrefix("U_adder32_1", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+35,0,"a",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+114,0,"b",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+115,0,"cin",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+61,0,"sum",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+64,0,"cout",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->popPrefix();
    tracep->pushPrefix("U_adder32_2", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+35,0,"a",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+65,0,"b",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+115,0,"cin",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+62,0,"sum",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+66,0,"cout",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->popPrefix();
    tracep->pushPrefix("U_alu", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+97,0,"inp1",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+94,0,"inp2",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+41,0,"alu_ctrl",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 4,0);
    tracep->declBus(c+95,0,"result",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+89,0,"zero",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 0,0);
    tracep->popPrefix();
    tracep->pushPrefix("U_csr_controller", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBit(c+99,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+100,0,"rst",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+51,0,"csr_valid",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+67,0,"csr_addr",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 11,0);
    tracep->declBus(c+50,0,"csr_op",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBus(c+96,0,"csr_src",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+53,0,"csr_read_data",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+105,0,"irq_meip_external",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+104,0,"take_trap",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+107,0,"trap_mepc",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+108,0,"trap_mcause",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+109,0,"trap_mtval",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+110,0,"trap_mstatus",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+52,0,"is_mret",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+63,0,"mstatus_after_mret",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+54,0,"csr_mstatus",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+55,0,"csr_mie",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+56,0,"csr_mip",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+57,0,"csr_mtvec",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+58,0,"csr_mepc",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+59,0,"csr_mcause",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+60,0,"csr_mscratch",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+68,0,"csr_mtval",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+116,0,"MSTATUS",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 11,0);
    tracep->declBus(c+117,0,"MIE",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 11,0);
    tracep->declBus(c+118,0,"MTVEC",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 11,0);
    tracep->declBus(c+119,0,"MSCRATCH",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 11,0);
    tracep->declBus(c+120,0,"MEPC",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 11,0);
    tracep->declBus(c+121,0,"MCAUSE",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 11,0);
    tracep->declBus(c+122,0,"MTVAL",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 11,0);
    tracep->declBus(c+123,0,"MIP",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 11,0);
    tracep->declBus(c+54,0,"mstatus",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+55,0,"mie",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+56,0,"mip",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+57,0,"mtvec",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+58,0,"mepc",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+59,0,"mcause",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+68,0,"mtval",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+60,0,"mscratch",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+69,0,"newval",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+70,0,"old",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->popPrefix();
    tracep->pushPrefix("U_decoder", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+36,0,"instr_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+38,0,"branch",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 0,0);
    tracep->declBus(c+39,0,"mem_rd",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 0,0);
    tracep->declBus(c+40,0,"mem_to_reg",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 0,0);
    tracep->declBus(c+41,0,"alu_op",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 4,0);
    tracep->declBus(c+42,0,"mem_wr",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 0,0);
    tracep->declBus(c+43,0,"alu_src",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 0,0);
    tracep->declBus(c+44,0,"reg_wr",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 0,0);
    tracep->declBus(c+45,0,"jal",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 0,0);
    tracep->declBus(c+46,0,"jalr",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 0,0);
    tracep->declBus(c+47,0,"auipc",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 0,0);
    tracep->declBus(c+48,0,"invalid_instr",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 0,0);
    tracep->declBus(c+49,0,"byte_enable",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 4,0);
    tracep->declBus(c+50,0,"csr_op",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBus(c+51,0,"csr_valid",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 0,0);
    tracep->declBus(c+52,0,"mret",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 0,0);
    tracep->declBus(c+71,0,"opcode",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 6,0);
    tracep->declBus(c+72,0,"funct3",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBus(c+73,0,"funct7",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 6,0);
    tracep->popPrefix();
    tracep->pushPrefix("U_imm_gen", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+36,0,"instr",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+37,0,"imm_gen_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+124,0,"IMM_I",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBus(c+125,0,"IMM_S",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBus(c+126,0,"IMM_B",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBus(c+127,0,"IMM_J",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBus(c+128,0,"IMM_U",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBus(c+74,0,"opcode",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 6,0);
    tracep->declBus(c+75,0,"funct3",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBus(c+76,0,"imm_type",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBus(c+37,0,"imm_gen",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->popPrefix();
    tracep->pushPrefix("U_interrupt_controller", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+129,0,"NUM_IRQ",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+99,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+100,0,"rst",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+102,0,"irq_sources",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBit(c+77,0,"global_mie",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+78,0,"ext_irq_enable",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+105,0,"irq_meip",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+104,0,"irq_valid",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+106,0,"irq_id",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+105,0,"irq_any",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+111,0,"i",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INTEGER, false,-1, 31,0);
    tracep->declBus(c+106,0,"highest_id",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->popPrefix();
    tracep->pushPrefix("U_mux_2to1_inst1", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+130,0,"WIDTH",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+93,0,"in1",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+37,0,"in2",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+43,0,"sel",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+94,0,"out",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->popPrefix();
    tracep->pushPrefix("U_mux_2to1_inst2", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+130,0,"WIDTH",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+90,0,"in1",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+84,0,"in2",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+40,0,"sel",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+85,0,"out",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->popPrefix();
    tracep->pushPrefix("U_mux_2to1_inst3", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+130,0,"WIDTH",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+61,0,"in1",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+62,0,"in2",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+88,0,"sel",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+86,0,"out",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->popPrefix();
    tracep->pushPrefix("U_mux_2to1_inst4", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+130,0,"WIDTH",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+86,0,"in1",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+95,0,"in2",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+46,0,"sel",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+87,0,"out",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->popPrefix();
    tracep->pushPrefix("U_program_counter", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBit(c+99,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+100,0,"rst",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+101,0,"en",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+103,0,"pc_in",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+35,0,"pc_out",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->popPrefix();
    tracep->pushPrefix("U_reg_file", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+99,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 0,0);
    tracep->declBus(c+79,0,"rd_reg1",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 4,0);
    tracep->declBus(c+80,0,"rd_reg2",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 4,0);
    tracep->declBus(c+44,0,"wr_en",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 0,0);
    tracep->declBus(c+81,0,"wr_reg",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 4,0);
    tracep->declBus(c+91,0,"wr_data",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+92,0,"rd_data1",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+93,0,"rd_data2",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->pushPrefix("REG_MEM", VerilatedTracePrefixType::ARRAY_UNPACKED);
    for (int i = 0; i < 32; ++i) {
        tracep->declBus(c+1+i*1,0,"",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, true,(i+0), 31,0);
    }
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->popPrefix();
}

VL_ATTR_COLD void Vriscv_top___024root__trace_init_sub__TOP__riscv_top__DOT__instr_bus__0(Vriscv_top___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    Vriscv_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vriscv_top___024root__trace_init_sub__TOP__riscv_top__DOT__instr_bus__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+131,0,"valid",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+132,0,"ready",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+35,0,"addr",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+133,0,"wdata",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+36,0,"rdata",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+134,0,"be",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->declBit(c+115,0,"we",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
}

VL_ATTR_COLD void Vriscv_top___024root__trace_init_sub__TOP__riscv_top__DOT__data_bus__0(Vriscv_top___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    Vriscv_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vriscv_top___024root__trace_init_sub__TOP__riscv_top__DOT__data_bus__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+82,0,"valid",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+131,0,"ready",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+95,0,"addr",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+93,0,"wdata",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+98,0,"rdata",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+83,0,"be",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->declBit(c+42,0,"we",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
}

VL_ATTR_COLD void Vriscv_top___024root__trace_init_sub__TOP__alu_opcode_pkg__0(Vriscv_top___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    Vriscv_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vriscv_top___024root__trace_init_sub__TOP__alu_opcode_pkg__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBus(c+135,0,"OP_WIDTH",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+136,0,"ADD",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 4,0);
    tracep->declBus(c+137,0,"SUB",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 4,0);
    tracep->declBus(c+138,0,"XOR",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 4,0);
    tracep->declBus(c+139,0,"OR",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 4,0);
    tracep->declBus(c+140,0,"AND",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 4,0);
    tracep->declBus(c+141,0,"SLL",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 4,0);
    tracep->declBus(c+142,0,"SRL",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 4,0);
    tracep->declBus(c+143,0,"SRA",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 4,0);
    tracep->declBus(c+144,0,"SLT",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 4,0);
    tracep->declBus(c+145,0,"SLTU",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 4,0);
    tracep->declBus(c+146,0,"BEQ",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 4,0);
    tracep->declBus(c+147,0,"BNE",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 4,0);
    tracep->declBus(c+148,0,"BLT",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 4,0);
    tracep->declBus(c+149,0,"BGE",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 4,0);
    tracep->declBus(c+150,0,"BLTU",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 4,0);
    tracep->declBus(c+151,0,"BGEU",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 4,0);
    tracep->declBus(c+152,0,"JAL",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 4,0);
    tracep->declBus(c+153,0,"JALR",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 4,0);
    tracep->declBus(c+154,0,"LUI",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 4,0);
    tracep->declBus(c+155,0,"AUIPC",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 4,0);
}

VL_ATTR_COLD void Vriscv_top___024root__trace_init_top(Vriscv_top___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    Vriscv_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vriscv_top___024root__trace_init_top\n"); );
    // Body
    Vriscv_top___024root__trace_init_sub__TOP__0(vlSelf, tracep);
}

VL_ATTR_COLD void Vriscv_top___024root__trace_const_0(void* voidSelf, VerilatedVcd::Buffer* bufp);
VL_ATTR_COLD void Vriscv_top___024root__trace_full_0(void* voidSelf, VerilatedVcd::Buffer* bufp);
void Vriscv_top___024root__trace_chg_0(void* voidSelf, VerilatedVcd::Buffer* bufp);
void Vriscv_top___024root__trace_cleanup(void* voidSelf, VerilatedVcd* /*unused*/);

VL_ATTR_COLD void Vriscv_top___024root__trace_register(Vriscv_top___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    Vriscv_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vriscv_top___024root__trace_register\n"); );
    // Body
    tracep->addConstCb(&Vriscv_top___024root__trace_const_0, 0U, vlSelf);
    tracep->addFullCb(&Vriscv_top___024root__trace_full_0, 0U, vlSelf);
    tracep->addChgCb(&Vriscv_top___024root__trace_chg_0, 0U, vlSelf);
    tracep->addCleanupCb(&Vriscv_top___024root__trace_cleanup, vlSelf);
}

VL_ATTR_COLD void Vriscv_top___024root__trace_const_0_sub_0(Vriscv_top___024root* vlSelf, VerilatedVcd::Buffer* bufp);

VL_ATTR_COLD void Vriscv_top___024root__trace_const_0(void* voidSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vriscv_top___024root__trace_const_0\n"); );
    // Init
    Vriscv_top___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vriscv_top___024root*>(voidSelf);
    Vriscv_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    // Body
    Vriscv_top___024root__trace_const_0_sub_0((&vlSymsp->TOP), bufp);
}

VL_ATTR_COLD void Vriscv_top___024root__trace_const_0_sub_0(Vriscv_top___024root* vlSelf, VerilatedVcd::Buffer* bufp) {
    if (false && vlSelf) {}  // Prevent unused
    Vriscv_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vriscv_top___024root__trace_const_0_sub_0\n"); );
    // Init
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode);
    // Body
    bufp->fullIData(oldp+112,(0x400U),32);
    bufp->fullCData(oldp+113,(vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_alu_ctrl),5);
    bufp->fullIData(oldp+114,(4U),32);
    bufp->fullBit(oldp+115,(0U));
    bufp->fullSData(oldp+116,(0x300U),12);
    bufp->fullSData(oldp+117,(0x304U),12);
    bufp->fullSData(oldp+118,(0x305U),12);
    bufp->fullSData(oldp+119,(0x340U),12);
    bufp->fullSData(oldp+120,(0x341U),12);
    bufp->fullSData(oldp+121,(0x342U),12);
    bufp->fullSData(oldp+122,(0x343U),12);
    bufp->fullSData(oldp+123,(0x344U),12);
    bufp->fullCData(oldp+124,(1U),3);
    bufp->fullCData(oldp+125,(2U),3);
    bufp->fullCData(oldp+126,(3U),3);
    bufp->fullCData(oldp+127,(4U),3);
    bufp->fullCData(oldp+128,(5U),3);
    bufp->fullIData(oldp+129,(8U),32);
    bufp->fullIData(oldp+130,(0x20U),32);
    bufp->fullBit(oldp+131,(1U));
    bufp->fullBit(oldp+132,(vlSymsp->TOP__riscv_top__DOT__instr_bus.ready));
    bufp->fullIData(oldp+133,(0U),32);
    bufp->fullCData(oldp+134,(0U),4);
    bufp->fullIData(oldp+135,(5U),32);
    bufp->fullCData(oldp+136,(0U),5);
    bufp->fullCData(oldp+137,(1U),5);
    bufp->fullCData(oldp+138,(2U),5);
    bufp->fullCData(oldp+139,(3U),5);
    bufp->fullCData(oldp+140,(4U),5);
    bufp->fullCData(oldp+141,(5U),5);
    bufp->fullCData(oldp+142,(6U),5);
    bufp->fullCData(oldp+143,(7U),5);
    bufp->fullCData(oldp+144,(8U),5);
    bufp->fullCData(oldp+145,(9U),5);
    bufp->fullCData(oldp+146,(0xaU),5);
    bufp->fullCData(oldp+147,(0xbU),5);
    bufp->fullCData(oldp+148,(0xcU),5);
    bufp->fullCData(oldp+149,(0xdU),5);
    bufp->fullCData(oldp+150,(0xeU),5);
    bufp->fullCData(oldp+151,(0xfU),5);
    bufp->fullCData(oldp+152,(0x10U),5);
    bufp->fullCData(oldp+153,(0x11U),5);
    bufp->fullCData(oldp+154,(0x12U),5);
    bufp->fullCData(oldp+155,(0x13U),5);
}

VL_ATTR_COLD void Vriscv_top___024root__trace_full_0_sub_0(Vriscv_top___024root* vlSelf, VerilatedVcd::Buffer* bufp);

VL_ATTR_COLD void Vriscv_top___024root__trace_full_0(void* voidSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vriscv_top___024root__trace_full_0\n"); );
    // Init
    Vriscv_top___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vriscv_top___024root*>(voidSelf);
    Vriscv_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    // Body
    Vriscv_top___024root__trace_full_0_sub_0((&vlSymsp->TOP), bufp);
}

VL_ATTR_COLD void Vriscv_top___024root__trace_full_0_sub_0(Vriscv_top___024root* vlSelf, VerilatedVcd::Buffer* bufp) {
    if (false && vlSelf) {}  // Prevent unused
    Vriscv_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vriscv_top___024root__trace_full_0_sub_0\n"); );
    // Init
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode);
    // Body
    bufp->fullIData(oldp+1,(vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_reg_file__DOT__REG_MEM[0]),32);
    bufp->fullIData(oldp+2,(vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_reg_file__DOT__REG_MEM[1]),32);
    bufp->fullIData(oldp+3,(vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_reg_file__DOT__REG_MEM[2]),32);
    bufp->fullIData(oldp+4,(vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_reg_file__DOT__REG_MEM[3]),32);
    bufp->fullIData(oldp+5,(vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_reg_file__DOT__REG_MEM[4]),32);
    bufp->fullIData(oldp+6,(vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_reg_file__DOT__REG_MEM[5]),32);
    bufp->fullIData(oldp+7,(vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_reg_file__DOT__REG_MEM[6]),32);
    bufp->fullIData(oldp+8,(vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_reg_file__DOT__REG_MEM[7]),32);
    bufp->fullIData(oldp+9,(vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_reg_file__DOT__REG_MEM[8]),32);
    bufp->fullIData(oldp+10,(vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_reg_file__DOT__REG_MEM[9]),32);
    bufp->fullIData(oldp+11,(vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_reg_file__DOT__REG_MEM[10]),32);
    bufp->fullIData(oldp+12,(vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_reg_file__DOT__REG_MEM[11]),32);
    bufp->fullIData(oldp+13,(vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_reg_file__DOT__REG_MEM[12]),32);
    bufp->fullIData(oldp+14,(vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_reg_file__DOT__REG_MEM[13]),32);
    bufp->fullIData(oldp+15,(vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_reg_file__DOT__REG_MEM[14]),32);
    bufp->fullIData(oldp+16,(vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_reg_file__DOT__REG_MEM[15]),32);
    bufp->fullIData(oldp+17,(vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_reg_file__DOT__REG_MEM[16]),32);
    bufp->fullIData(oldp+18,(vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_reg_file__DOT__REG_MEM[17]),32);
    bufp->fullIData(oldp+19,(vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_reg_file__DOT__REG_MEM[18]),32);
    bufp->fullIData(oldp+20,(vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_reg_file__DOT__REG_MEM[19]),32);
    bufp->fullIData(oldp+21,(vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_reg_file__DOT__REG_MEM[20]),32);
    bufp->fullIData(oldp+22,(vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_reg_file__DOT__REG_MEM[21]),32);
    bufp->fullIData(oldp+23,(vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_reg_file__DOT__REG_MEM[22]),32);
    bufp->fullIData(oldp+24,(vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_reg_file__DOT__REG_MEM[23]),32);
    bufp->fullIData(oldp+25,(vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_reg_file__DOT__REG_MEM[24]),32);
    bufp->fullIData(oldp+26,(vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_reg_file__DOT__REG_MEM[25]),32);
    bufp->fullIData(oldp+27,(vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_reg_file__DOT__REG_MEM[26]),32);
    bufp->fullIData(oldp+28,(vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_reg_file__DOT__REG_MEM[27]),32);
    bufp->fullIData(oldp+29,(vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_reg_file__DOT__REG_MEM[28]),32);
    bufp->fullIData(oldp+30,(vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_reg_file__DOT__REG_MEM[29]),32);
    bufp->fullIData(oldp+31,(vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_reg_file__DOT__REG_MEM[30]),32);
    bufp->fullIData(oldp+32,(vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_reg_file__DOT__REG_MEM[31]),32);
    bufp->fullIData(oldp+33,(VL_SHIFTR_III(32,32,32, vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_pc_out, 2U)),32);
    bufp->fullBit(oldp+34,((0x3ffU >= VL_SHIFTR_III(32,32,32, vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_pc_out, 2U))));
    bufp->fullIData(oldp+35,(vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_pc_out),32);
    bufp->fullIData(oldp+36,(vlSymsp->TOP__riscv_top__DOT__instr_bus.rdata),32);
    bufp->fullIData(oldp+37,(vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_imm_gen__DOT__imm_gen),32);
    bufp->fullBit(oldp+38,(vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_branch));
    bufp->fullBit(oldp+39,(vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_mem_rd));
    bufp->fullBit(oldp+40,(vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_mem_to_reg));
    bufp->fullCData(oldp+41,(vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_alu_op),5);
    bufp->fullBit(oldp+42,(vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_mem_wr));
    bufp->fullBit(oldp+43,(vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_alu_src));
    bufp->fullBit(oldp+44,(vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_reg_wr));
    bufp->fullBit(oldp+45,(vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_jal));
    bufp->fullBit(oldp+46,(vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_jalr));
    bufp->fullBit(oldp+47,(vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_auipc));
    bufp->fullBit(oldp+48,(vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_invalid_instr));
    bufp->fullCData(oldp+49,(vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_byte_enable),5);
    bufp->fullCData(oldp+50,(vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_csr_op),3);
    bufp->fullBit(oldp+51,(vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_csr_valid));
    bufp->fullBit(oldp+52,(vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_mret));
    bufp->fullIData(oldp+53,(vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_csr_read_data),32);
    bufp->fullIData(oldp+54,(vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_csr_controller__DOT__mstatus),32);
    bufp->fullIData(oldp+55,(vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_csr_controller__DOT__mie),32);
    bufp->fullIData(oldp+56,(vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_csr_controller__DOT__mip),32);
    bufp->fullIData(oldp+57,(vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_csr_controller__DOT__mtvec),32);
    bufp->fullIData(oldp+58,(vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_csr_controller__DOT__mepc),32);
    bufp->fullIData(oldp+59,(vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_csr_controller__DOT__mcause),32);
    bufp->fullIData(oldp+60,(vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_csr_controller__DOT__mscratch),32);
    bufp->fullIData(oldp+61,(((IData)(4U) + vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_pc_out)),32);
    bufp->fullIData(oldp+62,((vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_pc_out 
                              + VL_SHIFTL_III(32,32,32, vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_imm_gen__DOT__imm_gen, 1U))),32);
    bufp->fullIData(oldp+63,(vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_mstatus_after_mret),32);
    bufp->fullBit(oldp+64,((1U & (IData)((1ULL & ((4ULL 
                                                   + (QData)((IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_pc_out))) 
                                                  >> 0x20U))))));
    bufp->fullIData(oldp+65,(VL_SHIFTL_III(32,32,32, vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_imm_gen__DOT__imm_gen, 1U)),32);
    bufp->fullBit(oldp+66,((1U & (IData)((1ULL & (((QData)((IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_pc_out)) 
                                                   + (QData)((IData)(
                                                                     VL_SHIFTL_III(32,32,32, vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_imm_gen__DOT__imm_gen, 1U)))) 
                                                  >> 0x20U))))));
    bufp->fullSData(oldp+67,((vlSymsp->TOP__riscv_top__DOT__instr_bus.rdata 
                              >> 0x14U)),12);
    bufp->fullIData(oldp+68,(vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_csr_controller__DOT__mtval),32);
    bufp->fullIData(oldp+69,(vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_csr_controller__DOT__newval),32);
    bufp->fullIData(oldp+70,(vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_csr_controller__DOT__old),32);
    bufp->fullCData(oldp+71,(vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_decoder__DOT__opcode),7);
    bufp->fullCData(oldp+72,(vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_decoder__DOT__funct3),3);
    bufp->fullCData(oldp+73,(vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_decoder__DOT__funct7),7);
    bufp->fullCData(oldp+74,((0x7fU & vlSymsp->TOP__riscv_top__DOT__instr_bus.rdata)),7);
    bufp->fullCData(oldp+75,((7U & (vlSymsp->TOP__riscv_top__DOT__instr_bus.rdata 
                                    >> 0xcU))),3);
    bufp->fullCData(oldp+76,(vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_imm_gen__DOT__imm_type),3);
    bufp->fullBit(oldp+77,((1U & (vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_csr_controller__DOT__mstatus 
                                  >> 3U))));
    bufp->fullBit(oldp+78,((1U & (vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_csr_controller__DOT__mie 
                                  >> 0xbU))));
    bufp->fullCData(oldp+79,((0x1fU & (vlSymsp->TOP__riscv_top__DOT__instr_bus.rdata 
                                       >> 0xfU))),5);
    bufp->fullCData(oldp+80,((0x1fU & (vlSymsp->TOP__riscv_top__DOT__instr_bus.rdata 
                                       >> 0x14U))),5);
    bufp->fullCData(oldp+81,((0x1fU & (vlSymsp->TOP__riscv_top__DOT__instr_bus.rdata 
                                       >> 7U))),5);
    bufp->fullBit(oldp+82,(((IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_mem_rd) 
                            | (IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_mem_wr))));
    bufp->fullCData(oldp+83,((0xfU & (IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_byte_enable))),4);
    bufp->fullIData(oldp+84,(((1U == (IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_byte_enable))
                               ? (((- (IData)((1U & 
                                               (vlSymsp->TOP__riscv_top__DOT__data_bus.rdata 
                                                >> 7U)))) 
                                   << 8U) | (0xffU 
                                             & vlSymsp->TOP__riscv_top__DOT__data_bus.rdata))
                               : ((3U == (IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_byte_enable))
                                   ? (((- (IData)((1U 
                                                   & (vlSymsp->TOP__riscv_top__DOT__data_bus.rdata 
                                                      >> 0xfU)))) 
                                       << 0x10U) | 
                                      (0xffffU & vlSymsp->TOP__riscv_top__DOT__data_bus.rdata))
                                   : ((0xfU == (IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_byte_enable))
                                       ? vlSymsp->TOP__riscv_top__DOT__data_bus.rdata
                                       : ((0x11U == (IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_byte_enable))
                                           ? (0xffU 
                                              & vlSymsp->TOP__riscv_top__DOT__data_bus.rdata)
                                           : ((0x13U 
                                               == (IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_byte_enable))
                                               ? (0xffffU 
                                                  & vlSymsp->TOP__riscv_top__DOT__data_bus.rdata)
                                               : vlSymsp->TOP__riscv_top__DOT__data_bus.rdata)))))),32);
    bufp->fullIData(oldp+85,(((IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_mem_to_reg)
                               ? ((1U == (IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_byte_enable))
                                   ? (((- (IData)((1U 
                                                   & (vlSymsp->TOP__riscv_top__DOT__data_bus.rdata 
                                                      >> 7U)))) 
                                       << 8U) | (0xffU 
                                                 & vlSymsp->TOP__riscv_top__DOT__data_bus.rdata))
                                   : ((3U == (IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_byte_enable))
                                       ? (((- (IData)(
                                                      (1U 
                                                       & (vlSymsp->TOP__riscv_top__DOT__data_bus.rdata 
                                                          >> 0xfU)))) 
                                           << 0x10U) 
                                          | (0xffffU 
                                             & vlSymsp->TOP__riscv_top__DOT__data_bus.rdata))
                                       : ((0xfU == (IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_byte_enable))
                                           ? vlSymsp->TOP__riscv_top__DOT__data_bus.rdata
                                           : ((0x11U 
                                               == (IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_byte_enable))
                                               ? (0xffU 
                                                  & vlSymsp->TOP__riscv_top__DOT__data_bus.rdata)
                                               : ((0x13U 
                                                   == (IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_byte_enable))
                                                   ? 
                                                  (0xffffU 
                                                   & vlSymsp->TOP__riscv_top__DOT__data_bus.rdata)
                                                   : vlSymsp->TOP__riscv_top__DOT__data_bus.rdata)))))
                               : (((IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_jal) 
                                   | (IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_jalr))
                                   ? ((IData)(4U) + vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_pc_out)
                                   : vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_alu_result))),32);
    bufp->fullIData(oldp+86,((((IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_branch) 
                               & ((0x10U & (IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_alu_op))
                                   ? ((1U & (~ ((IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_alu_op) 
                                                >> 3U))) 
                                      && ((1U & (~ 
                                                 ((IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_alu_op) 
                                                  >> 2U))) 
                                          && ((1U & 
                                               (~ ((IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_alu_op) 
                                                   >> 1U))) 
                                              && (1U 
                                                  & (~ (IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_alu_op))))))
                                   : ((1U & ((IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_alu_op) 
                                             >> 3U)) 
                                      && ((4U & (IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_alu_op))
                                           ? ((2U & (IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_alu_op))
                                               ? ((1U 
                                                   & (IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_alu_op))
                                                   ? 
                                                  (vlSelf->riscv_top__DOT__U_riscv_core__DOT____Vcellinp__U_alu__inp1 
                                                   >= vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_mux1_out)
                                                   : 
                                                  (vlSelf->riscv_top__DOT__U_riscv_core__DOT____Vcellinp__U_alu__inp1 
                                                   < vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_mux1_out))
                                               : ((1U 
                                                   & (IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_alu_op))
                                                   ? 
                                                  VL_GTES_III(32, vlSelf->riscv_top__DOT__U_riscv_core__DOT____Vcellinp__U_alu__inp1, vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_mux1_out)
                                                   : 
                                                  VL_LTS_III(32, vlSelf->riscv_top__DOT__U_riscv_core__DOT____Vcellinp__U_alu__inp1, vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_mux1_out)))
                                           : ((1U & 
                                               ((IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_alu_op) 
                                                >> 1U)) 
                                              && ((1U 
                                                   & (IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_alu_op))
                                                   ? 
                                                  (vlSelf->riscv_top__DOT__U_riscv_core__DOT____Vcellinp__U_alu__inp1 
                                                   != vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_mux1_out)
                                                   : 
                                                  (vlSelf->riscv_top__DOT__U_riscv_core__DOT____Vcellinp__U_alu__inp1 
                                                   == vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_mux1_out)))))))
                               ? (vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_pc_out 
                                  + VL_SHIFTL_III(32,32,32, vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_imm_gen__DOT__imm_gen, 1U))
                               : ((IData)(4U) + vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_pc_out))),32);
    bufp->fullIData(oldp+87,(((IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_jalr)
                               ? vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_alu_result
                               : (((IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_branch) 
                                   & ((0x10U & (IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_alu_op))
                                       ? ((1U & (~ 
                                                 ((IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_alu_op) 
                                                  >> 3U))) 
                                          && ((1U & 
                                               (~ ((IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_alu_op) 
                                                   >> 2U))) 
                                              && ((1U 
                                                   & (~ 
                                                      ((IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_alu_op) 
                                                       >> 1U))) 
                                                  && (1U 
                                                      & (~ (IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_alu_op))))))
                                       : ((1U & ((IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_alu_op) 
                                                 >> 3U)) 
                                          && ((4U & (IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_alu_op))
                                               ? ((2U 
                                                   & (IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_alu_op))
                                                   ? 
                                                  ((1U 
                                                    & (IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_alu_op))
                                                    ? 
                                                   (vlSelf->riscv_top__DOT__U_riscv_core__DOT____Vcellinp__U_alu__inp1 
                                                    >= vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_mux1_out)
                                                    : 
                                                   (vlSelf->riscv_top__DOT__U_riscv_core__DOT____Vcellinp__U_alu__inp1 
                                                    < vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_mux1_out))
                                                   : 
                                                  ((1U 
                                                    & (IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_alu_op))
                                                    ? 
                                                   VL_GTES_III(32, vlSelf->riscv_top__DOT__U_riscv_core__DOT____Vcellinp__U_alu__inp1, vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_mux1_out)
                                                    : 
                                                   VL_LTS_III(32, vlSelf->riscv_top__DOT__U_riscv_core__DOT____Vcellinp__U_alu__inp1, vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_mux1_out)))
                                               : ((1U 
                                                   & ((IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_alu_op) 
                                                      >> 1U)) 
                                                  && ((1U 
                                                       & (IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_alu_op))
                                                       ? 
                                                      (vlSelf->riscv_top__DOT__U_riscv_core__DOT____Vcellinp__U_alu__inp1 
                                                       != vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_mux1_out)
                                                       : 
                                                      (vlSelf->riscv_top__DOT__U_riscv_core__DOT____Vcellinp__U_alu__inp1 
                                                       == vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_mux1_out)))))))
                                   ? (vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_pc_out 
                                      + VL_SHIFTL_III(32,32,32, vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_imm_gen__DOT__imm_gen, 1U))
                                   : ((IData)(4U) + vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_pc_out)))),32);
    bufp->fullBit(oldp+88,(((IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_branch) 
                            & ((0x10U & (IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_alu_op))
                                ? ((1U & (~ ((IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_alu_op) 
                                             >> 3U))) 
                                   && ((1U & (~ ((IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_alu_op) 
                                                 >> 2U))) 
                                       && ((1U & (~ 
                                                  ((IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_alu_op) 
                                                   >> 1U))) 
                                           && (1U & 
                                               (~ (IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_alu_op))))))
                                : ((1U & ((IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_alu_op) 
                                          >> 3U)) && 
                                   ((4U & (IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_alu_op))
                                     ? ((2U & (IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_alu_op))
                                         ? ((1U & (IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_alu_op))
                                             ? (vlSelf->riscv_top__DOT__U_riscv_core__DOT____Vcellinp__U_alu__inp1 
                                                >= vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_mux1_out)
                                             : (vlSelf->riscv_top__DOT__U_riscv_core__DOT____Vcellinp__U_alu__inp1 
                                                < vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_mux1_out))
                                         : ((1U & (IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_alu_op))
                                             ? VL_GTES_III(32, vlSelf->riscv_top__DOT__U_riscv_core__DOT____Vcellinp__U_alu__inp1, vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_mux1_out)
                                             : VL_LTS_III(32, vlSelf->riscv_top__DOT__U_riscv_core__DOT____Vcellinp__U_alu__inp1, vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_mux1_out)))
                                     : ((1U & ((IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_alu_op) 
                                               >> 1U)) 
                                        && ((1U & (IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_alu_op))
                                             ? (vlSelf->riscv_top__DOT__U_riscv_core__DOT____Vcellinp__U_alu__inp1 
                                                != vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_mux1_out)
                                             : (vlSelf->riscv_top__DOT__U_riscv_core__DOT____Vcellinp__U_alu__inp1 
                                                == vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_mux1_out)))))))));
    bufp->fullBit(oldp+89,(((0x10U & (IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_alu_op))
                             ? ((1U & (~ ((IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_alu_op) 
                                          >> 3U))) 
                                && ((1U & (~ ((IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_alu_op) 
                                              >> 2U))) 
                                    && ((1U & (~ ((IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_alu_op) 
                                                  >> 1U))) 
                                        && (1U & (~ (IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_alu_op))))))
                             : ((1U & ((IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_alu_op) 
                                       >> 3U)) && (
                                                   (4U 
                                                    & (IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_alu_op))
                                                    ? 
                                                   ((2U 
                                                     & (IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_alu_op))
                                                     ? 
                                                    ((1U 
                                                      & (IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_alu_op))
                                                      ? 
                                                     (vlSelf->riscv_top__DOT__U_riscv_core__DOT____Vcellinp__U_alu__inp1 
                                                      >= vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_mux1_out)
                                                      : 
                                                     (vlSelf->riscv_top__DOT__U_riscv_core__DOT____Vcellinp__U_alu__inp1 
                                                      < vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_mux1_out))
                                                     : 
                                                    ((1U 
                                                      & (IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_alu_op))
                                                      ? 
                                                     VL_GTES_III(32, vlSelf->riscv_top__DOT__U_riscv_core__DOT____Vcellinp__U_alu__inp1, vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_mux1_out)
                                                      : 
                                                     VL_LTS_III(32, vlSelf->riscv_top__DOT__U_riscv_core__DOT____Vcellinp__U_alu__inp1, vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_mux1_out)))
                                                    : 
                                                   ((1U 
                                                     & ((IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_alu_op) 
                                                        >> 1U)) 
                                                    && ((1U 
                                                         & (IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_alu_op))
                                                         ? 
                                                        (vlSelf->riscv_top__DOT__U_riscv_core__DOT____Vcellinp__U_alu__inp1 
                                                         != vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_mux1_out)
                                                         : 
                                                        (vlSelf->riscv_top__DOT__U_riscv_core__DOT____Vcellinp__U_alu__inp1 
                                                         == vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_mux1_out))))))));
    bufp->fullIData(oldp+90,((((IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_jal) 
                               | (IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_jalr))
                               ? ((IData)(4U) + vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_pc_out)
                               : vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_alu_result)),32);
    bufp->fullIData(oldp+91,((((IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_csr_valid) 
                               & (0U != (0x1fU & (vlSymsp->TOP__riscv_top__DOT__instr_bus.rdata 
                                                  >> 7U))))
                               ? vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_csr_read_data
                               : ((IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_mem_to_reg)
                                   ? ((1U == (IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_byte_enable))
                                       ? (((- (IData)(
                                                      (1U 
                                                       & (vlSymsp->TOP__riscv_top__DOT__data_bus.rdata 
                                                          >> 7U)))) 
                                           << 8U) | 
                                          (0xffU & vlSymsp->TOP__riscv_top__DOT__data_bus.rdata))
                                       : ((3U == (IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_byte_enable))
                                           ? (((- (IData)(
                                                          (1U 
                                                           & (vlSymsp->TOP__riscv_top__DOT__data_bus.rdata 
                                                              >> 0xfU)))) 
                                               << 0x10U) 
                                              | (0xffffU 
                                                 & vlSymsp->TOP__riscv_top__DOT__data_bus.rdata))
                                           : ((0xfU 
                                               == (IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_byte_enable))
                                               ? vlSymsp->TOP__riscv_top__DOT__data_bus.rdata
                                               : ((0x11U 
                                                   == (IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_byte_enable))
                                                   ? 
                                                  (0xffU 
                                                   & vlSymsp->TOP__riscv_top__DOT__data_bus.rdata)
                                                   : 
                                                  ((0x13U 
                                                    == (IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_byte_enable))
                                                    ? 
                                                   (0xffffU 
                                                    & vlSymsp->TOP__riscv_top__DOT__data_bus.rdata)
                                                    : vlSymsp->TOP__riscv_top__DOT__data_bus.rdata)))))
                                   : (((IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_jal) 
                                       | (IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_jalr))
                                       ? ((IData)(4U) 
                                          + vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_pc_out)
                                       : vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_alu_result)))),32);
    bufp->fullIData(oldp+92,(vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_rd_data1),32);
    bufp->fullIData(oldp+93,(vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_rd_data2),32);
    bufp->fullIData(oldp+94,(vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_mux1_out),32);
    bufp->fullIData(oldp+95,(vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_alu_result),32);
    bufp->fullIData(oldp+96,(vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_csr_src),32);
    bufp->fullIData(oldp+97,(vlSelf->riscv_top__DOT__U_riscv_core__DOT____Vcellinp__U_alu__inp1),32);
    bufp->fullIData(oldp+98,(vlSymsp->TOP__riscv_top__DOT__data_bus.rdata),32);
    bufp->fullBit(oldp+99,(vlSelf->clk));
    bufp->fullBit(oldp+100,(vlSelf->rst));
    bufp->fullBit(oldp+101,(vlSelf->en));
    bufp->fullCData(oldp+102,(vlSelf->external_irq_lines),8);
    bufp->fullIData(oldp+103,(vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_pc_next),32);
    bufp->fullBit(oldp+104,(vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_take_trap));
    bufp->fullBit(oldp+105,((0U != (IData)(vlSelf->external_irq_lines))));
    bufp->fullIData(oldp+106,(vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_interrupt_controller__DOT__highest_id),32);
    bufp->fullIData(oldp+107,(vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_trap_mepc),32);
    bufp->fullIData(oldp+108,(vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_trap_mcause),32);
    bufp->fullIData(oldp+109,(vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_trap_mtval),32);
    bufp->fullIData(oldp+110,(vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_trap_mstatus),32);
    bufp->fullIData(oldp+111,(vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_interrupt_controller__DOT__i),32);
}
