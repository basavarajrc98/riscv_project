// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Tracing implementation internals
#include "verilated_vcd_c.h"
#include "Vtb_soc_top__Syms.h"


void Vtb_soc_top___024root__trace_chg_0_sub_0(Vtb_soc_top___024root* vlSelf, VerilatedVcd::Buffer* bufp);

void Vtb_soc_top___024root__trace_chg_0(void* voidSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_soc_top___024root__trace_chg_0\n"); );
    // Init
    Vtb_soc_top___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vtb_soc_top___024root*>(voidSelf);
    Vtb_soc_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    if (VL_UNLIKELY(!vlSymsp->__Vm_activity)) return;
    // Body
    Vtb_soc_top___024root__trace_chg_0_sub_0((&vlSymsp->TOP), bufp);
}

void Vtb_soc_top___024root__trace_chg_0_sub_0(Vtb_soc_top___024root* vlSelf, VerilatedVcd::Buffer* bufp) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_soc_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_soc_top___024root__trace_chg_0_sub_0\n"); );
    // Init
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode + 1);
    // Body
    if (VL_UNLIKELY(vlSelf->__Vm_traceActivity[0U])) {
        bufp->chgIData(oldp+0,(vlSymsp->TOP__tb_soc_top.__PVT__U_riscv_core__DOT__U_interrupt_controller__DOT__highest_id),32);
        bufp->chgIData(oldp+1,(vlSymsp->TOP__tb_soc_top.__PVT__U_riscv_core__DOT__U_interrupt_controller__DOT__i),32);
    }
    if (VL_UNLIKELY(vlSelf->__Vm_traceActivity[1U])) {
        bufp->chgIData(oldp+2,(vlSymsp->TOP__tb_soc_top__U_data_mem.__PVT__dmem_base),32);
        bufp->chgIData(oldp+3,(vlSymsp->TOP__tb_soc_top__U_data_mem.__PVT__tohost_addr),32);
        bufp->chgIData(oldp+4,(vlSymsp->TOP__tb_soc_top__U_data_mem.__PVT__sig_begin_addr),32);
        bufp->chgIData(oldp+5,(vlSymsp->TOP__tb_soc_top__U_data_mem.__PVT__sig_end_addr),32);
    }
    if (VL_UNLIKELY((vlSelf->__Vm_traceActivity[2U] 
                     | vlSelf->__Vm_traceActivity[4U]))) {
        bufp->chgIData(oldp+6,(vlSymsp->TOP__tb_soc_top__instr_bus.__PVT__rdata),32);
        bufp->chgIData(oldp+7,(vlSymsp->TOP__tb_soc_top.__PVT__U_riscv_core__DOT__U_imm_gen__DOT__imm_gen),32);
        bufp->chgBit(oldp+8,(vlSymsp->TOP__tb_soc_top.__PVT__U_riscv_core__DOT__w_branch));
        bufp->chgBit(oldp+9,(vlSymsp->TOP__tb_soc_top.__PVT__U_riscv_core__DOT__w_mem_rd));
        bufp->chgBit(oldp+10,(vlSymsp->TOP__tb_soc_top.__PVT__U_riscv_core__DOT__w_mem_to_reg));
        bufp->chgCData(oldp+11,(vlSymsp->TOP__tb_soc_top.__PVT__U_riscv_core__DOT__w_alu_op),5);
        bufp->chgBit(oldp+12,(vlSymsp->TOP__tb_soc_top.__PVT__U_riscv_core__DOT__w_mem_wr));
        bufp->chgBit(oldp+13,(vlSymsp->TOP__tb_soc_top.__PVT__U_riscv_core__DOT__w_alu_src));
        bufp->chgBit(oldp+14,(vlSymsp->TOP__tb_soc_top.__PVT__U_riscv_core__DOT__w_reg_wr));
        bufp->chgBit(oldp+15,(vlSymsp->TOP__tb_soc_top.__PVT__U_riscv_core__DOT__w_jal));
        bufp->chgBit(oldp+16,(vlSymsp->TOP__tb_soc_top.__PVT__U_riscv_core__DOT__w_jalr));
        bufp->chgBit(oldp+17,(vlSymsp->TOP__tb_soc_top.__PVT__U_riscv_core__DOT__w_auipc));
        bufp->chgBit(oldp+18,(vlSymsp->TOP__tb_soc_top.__PVT__U_riscv_core__DOT__w_invalid_instr));
        bufp->chgCData(oldp+19,(vlSymsp->TOP__tb_soc_top.__PVT__U_riscv_core__DOT__w_byte_enable),5);
        bufp->chgCData(oldp+20,(vlSymsp->TOP__tb_soc_top.__PVT__U_riscv_core__DOT__w_csr_op),3);
        bufp->chgBit(oldp+21,(vlSymsp->TOP__tb_soc_top.__PVT__U_riscv_core__DOT__w_csr_valid));
        bufp->chgBit(oldp+22,(vlSymsp->TOP__tb_soc_top.__PVT__U_riscv_core__DOT__w_csr_src_rs1_or_zimm));
        bufp->chgIData(oldp+23,(vlSymsp->TOP__tb_soc_top.__PVT__U_riscv_core__DOT__w_csr_zimm),32);
        bufp->chgBit(oldp+24,(vlSymsp->TOP__tb_soc_top.__PVT__U_riscv_core__DOT__w_mret));
        bufp->chgBit(oldp+25,(vlSymsp->TOP__tb_soc_top.__PVT__U_riscv_core__DOT__w_ebreak));
        bufp->chgBit(oldp+26,(vlSymsp->TOP__tb_soc_top.__PVT__U_riscv_core__DOT__w_ecall));
        bufp->chgIData(oldp+27,(vlSymsp->TOP__tb_soc_top.__PVT__U_riscv_core__DOT__w_csr_read_data),32);
        bufp->chgIData(oldp+28,((vlSymsp->TOP__tb_soc_top.__PVT__U_riscv_core__DOT__w_pc_out 
                                 + vlSymsp->TOP__tb_soc_top.__PVT__U_riscv_core__DOT__U_imm_gen__DOT__imm_gen)),32);
        bufp->chgBit(oldp+29,((1U & (IData)((1ULL & 
                                             (((QData)((IData)(vlSymsp->TOP__tb_soc_top.__PVT__U_riscv_core__DOT__w_pc_out)) 
                                               + (QData)((IData)(vlSymsp->TOP__tb_soc_top.__PVT__U_riscv_core__DOT__U_imm_gen__DOT__imm_gen))) 
                                              >> 0x20U))))));
        bufp->chgSData(oldp+30,((vlSymsp->TOP__tb_soc_top__instr_bus.__PVT__rdata 
                                 >> 0x14U)),12);
        bufp->chgCData(oldp+31,(vlSymsp->TOP__tb_soc_top.__PVT__U_riscv_core__DOT__U_decoder__DOT__opcode),7);
        bufp->chgCData(oldp+32,(vlSymsp->TOP__tb_soc_top.__PVT__U_riscv_core__DOT__U_decoder__DOT__funct3),3);
        bufp->chgCData(oldp+33,(vlSymsp->TOP__tb_soc_top.__PVT__U_riscv_core__DOT__U_decoder__DOT__funct7),7);
        bufp->chgCData(oldp+34,((0x7fU & vlSymsp->TOP__tb_soc_top__instr_bus.__PVT__rdata)),7);
        bufp->chgCData(oldp+35,((7U & (vlSymsp->TOP__tb_soc_top__instr_bus.__PVT__rdata 
                                       >> 0xcU))),3);
        bufp->chgCData(oldp+36,(vlSymsp->TOP__tb_soc_top.__PVT__U_riscv_core__DOT__U_imm_gen__DOT__imm_type),3);
        bufp->chgCData(oldp+37,((0x1fU & (vlSymsp->TOP__tb_soc_top__instr_bus.__PVT__rdata 
                                          >> 0xfU))),5);
        bufp->chgCData(oldp+38,((0x1fU & (vlSymsp->TOP__tb_soc_top__instr_bus.__PVT__rdata 
                                          >> 0x14U))),5);
        bufp->chgCData(oldp+39,((0x1fU & (vlSymsp->TOP__tb_soc_top__instr_bus.__PVT__rdata 
                                          >> 7U))),5);
        bufp->chgBit(oldp+40,(((IData)(vlSymsp->TOP__tb_soc_top.__PVT__U_riscv_core__DOT__w_mem_rd) 
                               | (IData)(vlSymsp->TOP__tb_soc_top.__PVT__U_riscv_core__DOT__w_mem_wr))));
    }
    if (VL_UNLIKELY((vlSelf->__Vm_traceActivity[2U] 
                     | vlSelf->__Vm_traceActivity[5U]))) {
        bufp->chgIData(oldp+41,(vlSymsp->TOP__tb_soc_top.__PVT__U_riscv_core__DOT__w_rd_data1),32);
        bufp->chgIData(oldp+42,(vlSymsp->TOP__tb_soc_top.__PVT__U_riscv_core__DOT__w_rd_data2),32);
        bufp->chgIData(oldp+43,(vlSymsp->TOP__tb_soc_top.__PVT__U_riscv_core__DOT__w_mux1_out),32);
        bufp->chgIData(oldp+44,(vlSymsp->TOP__tb_soc_top.__PVT__U_riscv_core__DOT__w_alu_result),32);
        bufp->chgIData(oldp+45,(vlSymsp->TOP__tb_soc_top.__PVT__U_riscv_core__DOT__w_data_mem_rd_data),32);
        bufp->chgCData(oldp+46,(vlSymsp->TOP__tb_soc_top.__PVT__U_riscv_core__DOT__w_data_bus_byte_enable),4);
        bufp->chgIData(oldp+47,(vlSymsp->TOP__tb_soc_top.__PVT__U_riscv_core__DOT__w_data_bus_wdata),32);
        bufp->chgIData(oldp+48,(vlSymsp->TOP__tb_soc_top.__PVT__U_riscv_core__DOT__w_pc_next),32);
        bufp->chgIData(oldp+49,(vlSymsp->TOP__tb_soc_top.__PVT__U_riscv_core__DOT__w_pc_next_int2),32);
        bufp->chgBit(oldp+50,(vlSymsp->TOP__tb_soc_top.__PVT__U_riscv_core__DOT__w_mux_inst3_sel));
        bufp->chgIData(oldp+51,(vlSymsp->TOP__tb_soc_top.__PVT__U_riscv_core__DOT__w_trap_mepc),32);
        bufp->chgIData(oldp+52,(vlSymsp->TOP__tb_soc_top.__PVT__U_riscv_core__DOT__w_trap_mcause),32);
        bufp->chgIData(oldp+53,(vlSymsp->TOP__tb_soc_top.__PVT__U_riscv_core__DOT__w_trap_mtval),32);
        bufp->chgBit(oldp+54,(vlSymsp->TOP__tb_soc_top.__PVT__U_riscv_core__DOT__w_trap_mstatus_mie));
        bufp->chgBit(oldp+55,(vlSymsp->TOP__tb_soc_top.__PVT__U_riscv_core__DOT__w_trap_mstatus_mpie));
        bufp->chgBit(oldp+56,(vlSymsp->TOP__tb_soc_top.__PVT__U_riscv_core__DOT__w_mstatus_after_mret_mie));
        bufp->chgBit(oldp+57,(vlSymsp->TOP__tb_soc_top.__PVT__U_riscv_core__DOT__w_mstatus_after_mret_mpie));
        bufp->chgBit(oldp+58,(vlSymsp->TOP__tb_soc_top.__PVT__U_riscv_core__DOT__take_exc));
        bufp->chgBit(oldp+59,(vlSymsp->TOP__tb_soc_top.__PVT__U_riscv_core__DOT__take_irq));
        bufp->chgIData(oldp+60,(vlSymsp->TOP__tb_soc_top.U_riscv_core__DOT____Vcellinp__U_alu__inp1),32);
        bufp->chgIData(oldp+61,(vlSymsp->TOP__tb_soc_top.U_riscv_core__DOT____Vcellinp__U_csr_controller__csr_src),32);
        bufp->chgBit(oldp+62,(vlSymsp->TOP__tb_soc_top.U_riscv_core__DOT____Vcellinp__U_csr_controller__take_trap));
        bufp->chgIData(oldp+63,(vlSymsp->TOP__tb_soc_top.__PVT__U_riscv_core__DOT__U_csr_controller__DOT__newval),32);
        bufp->chgIData(oldp+64,(vlSymsp->TOP__tb_soc_top.__PVT__U_riscv_core__DOT__U_csr_controller__DOT__old),32);
        bufp->chgIData(oldp+65,((0xfffffffeU & vlSymsp->TOP__tb_soc_top.__PVT__U_riscv_core__DOT__w_alu_result)),32);
        bufp->chgIData(oldp+66,(VL_SHIFTR_III(32,32,32, 
                                              (vlSymsp->TOP__tb_soc_top.__PVT__U_riscv_core__DOT__w_alu_result 
                                               - (IData)(0x80400000U)), 2U)),32);
        bufp->chgIData(oldp+67,(vlSymsp->TOP__tb_soc_top__data_bus.__PVT__rdata),32);
    }
    if (VL_UNLIKELY(vlSelf->__Vm_traceActivity[3U])) {
        bufp->chgIData(oldp+68,(vlSymsp->TOP__tb_soc_top.__PVT__U_riscv_core__DOT__U_reg_file__DOT__REG_MEM[0]),32);
        bufp->chgIData(oldp+69,(vlSymsp->TOP__tb_soc_top.__PVT__U_riscv_core__DOT__U_reg_file__DOT__REG_MEM[1]),32);
        bufp->chgIData(oldp+70,(vlSymsp->TOP__tb_soc_top.__PVT__U_riscv_core__DOT__U_reg_file__DOT__REG_MEM[2]),32);
        bufp->chgIData(oldp+71,(vlSymsp->TOP__tb_soc_top.__PVT__U_riscv_core__DOT__U_reg_file__DOT__REG_MEM[3]),32);
        bufp->chgIData(oldp+72,(vlSymsp->TOP__tb_soc_top.__PVT__U_riscv_core__DOT__U_reg_file__DOT__REG_MEM[4]),32);
        bufp->chgIData(oldp+73,(vlSymsp->TOP__tb_soc_top.__PVT__U_riscv_core__DOT__U_reg_file__DOT__REG_MEM[5]),32);
        bufp->chgIData(oldp+74,(vlSymsp->TOP__tb_soc_top.__PVT__U_riscv_core__DOT__U_reg_file__DOT__REG_MEM[6]),32);
        bufp->chgIData(oldp+75,(vlSymsp->TOP__tb_soc_top.__PVT__U_riscv_core__DOT__U_reg_file__DOT__REG_MEM[7]),32);
        bufp->chgIData(oldp+76,(vlSymsp->TOP__tb_soc_top.__PVT__U_riscv_core__DOT__U_reg_file__DOT__REG_MEM[8]),32);
        bufp->chgIData(oldp+77,(vlSymsp->TOP__tb_soc_top.__PVT__U_riscv_core__DOT__U_reg_file__DOT__REG_MEM[9]),32);
        bufp->chgIData(oldp+78,(vlSymsp->TOP__tb_soc_top.__PVT__U_riscv_core__DOT__U_reg_file__DOT__REG_MEM[10]),32);
        bufp->chgIData(oldp+79,(vlSymsp->TOP__tb_soc_top.__PVT__U_riscv_core__DOT__U_reg_file__DOT__REG_MEM[11]),32);
        bufp->chgIData(oldp+80,(vlSymsp->TOP__tb_soc_top.__PVT__U_riscv_core__DOT__U_reg_file__DOT__REG_MEM[12]),32);
        bufp->chgIData(oldp+81,(vlSymsp->TOP__tb_soc_top.__PVT__U_riscv_core__DOT__U_reg_file__DOT__REG_MEM[13]),32);
        bufp->chgIData(oldp+82,(vlSymsp->TOP__tb_soc_top.__PVT__U_riscv_core__DOT__U_reg_file__DOT__REG_MEM[14]),32);
        bufp->chgIData(oldp+83,(vlSymsp->TOP__tb_soc_top.__PVT__U_riscv_core__DOT__U_reg_file__DOT__REG_MEM[15]),32);
        bufp->chgIData(oldp+84,(vlSymsp->TOP__tb_soc_top.__PVT__U_riscv_core__DOT__U_reg_file__DOT__REG_MEM[16]),32);
        bufp->chgIData(oldp+85,(vlSymsp->TOP__tb_soc_top.__PVT__U_riscv_core__DOT__U_reg_file__DOT__REG_MEM[17]),32);
        bufp->chgIData(oldp+86,(vlSymsp->TOP__tb_soc_top.__PVT__U_riscv_core__DOT__U_reg_file__DOT__REG_MEM[18]),32);
        bufp->chgIData(oldp+87,(vlSymsp->TOP__tb_soc_top.__PVT__U_riscv_core__DOT__U_reg_file__DOT__REG_MEM[19]),32);
        bufp->chgIData(oldp+88,(vlSymsp->TOP__tb_soc_top.__PVT__U_riscv_core__DOT__U_reg_file__DOT__REG_MEM[20]),32);
        bufp->chgIData(oldp+89,(vlSymsp->TOP__tb_soc_top.__PVT__U_riscv_core__DOT__U_reg_file__DOT__REG_MEM[21]),32);
        bufp->chgIData(oldp+90,(vlSymsp->TOP__tb_soc_top.__PVT__U_riscv_core__DOT__U_reg_file__DOT__REG_MEM[22]),32);
        bufp->chgIData(oldp+91,(vlSymsp->TOP__tb_soc_top.__PVT__U_riscv_core__DOT__U_reg_file__DOT__REG_MEM[23]),32);
        bufp->chgIData(oldp+92,(vlSymsp->TOP__tb_soc_top.__PVT__U_riscv_core__DOT__U_reg_file__DOT__REG_MEM[24]),32);
        bufp->chgIData(oldp+93,(vlSymsp->TOP__tb_soc_top.__PVT__U_riscv_core__DOT__U_reg_file__DOT__REG_MEM[25]),32);
        bufp->chgIData(oldp+94,(vlSymsp->TOP__tb_soc_top.__PVT__U_riscv_core__DOT__U_reg_file__DOT__REG_MEM[26]),32);
        bufp->chgIData(oldp+95,(vlSymsp->TOP__tb_soc_top.__PVT__U_riscv_core__DOT__U_reg_file__DOT__REG_MEM[27]),32);
        bufp->chgIData(oldp+96,(vlSymsp->TOP__tb_soc_top.__PVT__U_riscv_core__DOT__U_reg_file__DOT__REG_MEM[28]),32);
        bufp->chgIData(oldp+97,(vlSymsp->TOP__tb_soc_top.__PVT__U_riscv_core__DOT__U_reg_file__DOT__REG_MEM[29]),32);
        bufp->chgIData(oldp+98,(vlSymsp->TOP__tb_soc_top.__PVT__U_riscv_core__DOT__U_reg_file__DOT__REG_MEM[30]),32);
        bufp->chgIData(oldp+99,(vlSymsp->TOP__tb_soc_top.__PVT__U_riscv_core__DOT__U_reg_file__DOT__REG_MEM[31]),32);
        bufp->chgIData(oldp+100,(vlSymsp->TOP__tb_soc_top__U_data_mem.__PVT__dump_signature__Vstatic__f),32);
        bufp->chgIData(oldp+101,(vlSymsp->TOP__tb_soc_top__U_data_mem.__PVT__dump_signature__Vstatic__start_idx),32);
        bufp->chgIData(oldp+102,(vlSymsp->TOP__tb_soc_top__U_data_mem.__PVT__dump_signature__Vstatic__end_idx),32);
    }
    if (VL_UNLIKELY(vlSelf->__Vm_traceActivity[4U])) {
        bufp->chgIData(oldp+103,(vlSymsp->TOP__tb_soc_top.__PVT__U_riscv_core__DOT__w_pc_out),32);
        bufp->chgIData(oldp+104,(vlSymsp->TOP__tb_soc_top.__PVT__U_riscv_core__DOT__U_csr_controller__DOT__mstatus),32);
        bufp->chgIData(oldp+105,(vlSymsp->TOP__tb_soc_top.__PVT__U_riscv_core__DOT__U_csr_controller__DOT__mie),32);
        bufp->chgIData(oldp+106,(vlSymsp->TOP__tb_soc_top.__PVT__U_riscv_core__DOT__U_csr_controller__DOT__mip),32);
        bufp->chgIData(oldp+107,(vlSymsp->TOP__tb_soc_top.__PVT__U_riscv_core__DOT__U_csr_controller__DOT__mtvec),32);
        bufp->chgIData(oldp+108,(vlSymsp->TOP__tb_soc_top.__PVT__U_riscv_core__DOT__U_csr_controller__DOT__mepc),32);
        bufp->chgIData(oldp+109,(vlSymsp->TOP__tb_soc_top.__PVT__U_riscv_core__DOT__U_csr_controller__DOT__mcause),32);
        bufp->chgIData(oldp+110,(vlSymsp->TOP__tb_soc_top.__PVT__U_riscv_core__DOT__U_csr_controller__DOT__mscratch),32);
        bufp->chgIData(oldp+111,(((IData)(4U) + vlSymsp->TOP__tb_soc_top.__PVT__U_riscv_core__DOT__w_pc_out)),32);
        bufp->chgBit(oldp+112,((1U & (IData)((1ULL 
                                              & ((4ULL 
                                                  + (QData)((IData)(vlSymsp->TOP__tb_soc_top.__PVT__U_riscv_core__DOT__w_pc_out))) 
                                                 >> 0x20U))))));
        bufp->chgIData(oldp+113,(vlSymsp->TOP__tb_soc_top.__PVT__U_riscv_core__DOT__U_csr_controller__DOT__mtval),32);
        bufp->chgBit(oldp+114,((1U & (vlSymsp->TOP__tb_soc_top.__PVT__U_riscv_core__DOT__U_csr_controller__DOT__mstatus 
                                      >> 3U))));
        bufp->chgBit(oldp+115,((1U & (vlSymsp->TOP__tb_soc_top.__PVT__U_riscv_core__DOT__U_csr_controller__DOT__mie 
                                      >> 0xbU))));
        bufp->chgIData(oldp+116,(VL_SHIFTR_III(32,32,32, 
                                               (vlSymsp->TOP__tb_soc_top.__PVT__U_riscv_core__DOT__w_pc_out 
                                                - (IData)(0x80000000U)), 2U)),32);
        bufp->chgBit(oldp+117,((0x7ffffU >= VL_SHIFTR_III(32,32,32, 
                                                          (vlSymsp->TOP__tb_soc_top.__PVT__U_riscv_core__DOT__w_pc_out 
                                                           - (IData)(0x80000000U)), 2U))));
    }
    bufp->chgBit(oldp+118,(vlSymsp->TOP__tb_soc_top.__PVT__clk));
    bufp->chgBit(oldp+119,(vlSymsp->TOP__tb_soc_top.__PVT__reset));
    bufp->chgBit(oldp+120,(vlSymsp->TOP__tb_soc_top.__PVT__en));
    bufp->chgIData(oldp+121,(((IData)(vlSymsp->TOP__tb_soc_top.__PVT__U_riscv_core__DOT__w_mem_to_reg)
                               ? vlSymsp->TOP__tb_soc_top.__PVT__U_riscv_core__DOT__w_data_mem_rd_data
                               : (((IData)(vlSymsp->TOP__tb_soc_top.__PVT__U_riscv_core__DOT__w_jal) 
                                   | (IData)(vlSymsp->TOP__tb_soc_top.__PVT__U_riscv_core__DOT__w_jalr))
                                   ? ((IData)(4U) + vlSymsp->TOP__tb_soc_top.__PVT__U_riscv_core__DOT__w_pc_out)
                                   : vlSymsp->TOP__tb_soc_top.__PVT__U_riscv_core__DOT__w_alu_result))),32);
    bufp->chgIData(oldp+122,(((IData)(vlSymsp->TOP__tb_soc_top.__PVT__U_riscv_core__DOT__w_mux_inst3_sel)
                               ? (vlSymsp->TOP__tb_soc_top.__PVT__U_riscv_core__DOT__w_pc_out 
                                  + vlSymsp->TOP__tb_soc_top.__PVT__U_riscv_core__DOT__U_imm_gen__DOT__imm_gen)
                               : ((IData)(4U) + vlSymsp->TOP__tb_soc_top.__PVT__U_riscv_core__DOT__w_pc_out))),32);
    bufp->chgBit(oldp+123,(((0U != (3U & vlSymsp->TOP__tb_soc_top.__PVT__U_riscv_core__DOT__w_pc_next_int2)) 
                            & ((IData)(vlSymsp->TOP__tb_soc_top.__PVT__U_riscv_core__DOT__w_jalr) 
                               | (IData)(vlSymsp->TOP__tb_soc_top.__PVT__U_riscv_core__DOT__w_mux_inst3_sel)))));
    bufp->chgBit(oldp+124,(((0x10U & (IData)(vlSymsp->TOP__tb_soc_top.__PVT__U_riscv_core__DOT__w_alu_op))
                             ? ((1U & (~ ((IData)(vlSymsp->TOP__tb_soc_top.__PVT__U_riscv_core__DOT__w_alu_op) 
                                          >> 3U))) 
                                && ((1U & (~ ((IData)(vlSymsp->TOP__tb_soc_top.__PVT__U_riscv_core__DOT__w_alu_op) 
                                              >> 2U))) 
                                    && ((1U & (~ ((IData)(vlSymsp->TOP__tb_soc_top.__PVT__U_riscv_core__DOT__w_alu_op) 
                                                  >> 1U))) 
                                        && (1U & (~ (IData)(vlSymsp->TOP__tb_soc_top.__PVT__U_riscv_core__DOT__w_alu_op))))))
                             : ((1U & ((IData)(vlSymsp->TOP__tb_soc_top.__PVT__U_riscv_core__DOT__w_alu_op) 
                                       >> 3U)) && (
                                                   (4U 
                                                    & (IData)(vlSymsp->TOP__tb_soc_top.__PVT__U_riscv_core__DOT__w_alu_op))
                                                    ? 
                                                   ((2U 
                                                     & (IData)(vlSymsp->TOP__tb_soc_top.__PVT__U_riscv_core__DOT__w_alu_op))
                                                     ? 
                                                    ((1U 
                                                      & (IData)(vlSymsp->TOP__tb_soc_top.__PVT__U_riscv_core__DOT__w_alu_op))
                                                      ? 
                                                     (vlSymsp->TOP__tb_soc_top.U_riscv_core__DOT____Vcellinp__U_alu__inp1 
                                                      >= vlSymsp->TOP__tb_soc_top.__PVT__U_riscv_core__DOT__w_mux1_out)
                                                      : 
                                                     (vlSymsp->TOP__tb_soc_top.U_riscv_core__DOT____Vcellinp__U_alu__inp1 
                                                      < vlSymsp->TOP__tb_soc_top.__PVT__U_riscv_core__DOT__w_mux1_out))
                                                     : 
                                                    ((1U 
                                                      & (IData)(vlSymsp->TOP__tb_soc_top.__PVT__U_riscv_core__DOT__w_alu_op))
                                                      ? 
                                                     VL_GTES_III(32, vlSymsp->TOP__tb_soc_top.U_riscv_core__DOT____Vcellinp__U_alu__inp1, vlSymsp->TOP__tb_soc_top.__PVT__U_riscv_core__DOT__w_mux1_out)
                                                      : 
                                                     VL_LTS_III(32, vlSymsp->TOP__tb_soc_top.U_riscv_core__DOT____Vcellinp__U_alu__inp1, vlSymsp->TOP__tb_soc_top.__PVT__U_riscv_core__DOT__w_mux1_out)))
                                                    : 
                                                   ((1U 
                                                     & ((IData)(vlSymsp->TOP__tb_soc_top.__PVT__U_riscv_core__DOT__w_alu_op) 
                                                        >> 1U)) 
                                                    && ((1U 
                                                         & (IData)(vlSymsp->TOP__tb_soc_top.__PVT__U_riscv_core__DOT__w_alu_op))
                                                         ? 
                                                        (vlSymsp->TOP__tb_soc_top.U_riscv_core__DOT____Vcellinp__U_alu__inp1 
                                                         != vlSymsp->TOP__tb_soc_top.__PVT__U_riscv_core__DOT__w_mux1_out)
                                                         : 
                                                        (vlSymsp->TOP__tb_soc_top.U_riscv_core__DOT____Vcellinp__U_alu__inp1 
                                                         == vlSymsp->TOP__tb_soc_top.__PVT__U_riscv_core__DOT__w_mux1_out))))))));
    bufp->chgIData(oldp+125,((((IData)(vlSymsp->TOP__tb_soc_top.__PVT__U_riscv_core__DOT__w_jal) 
                               | (IData)(vlSymsp->TOP__tb_soc_top.__PVT__U_riscv_core__DOT__w_jalr))
                               ? ((IData)(4U) + vlSymsp->TOP__tb_soc_top.__PVT__U_riscv_core__DOT__w_pc_out)
                               : vlSymsp->TOP__tb_soc_top.__PVT__U_riscv_core__DOT__w_alu_result)),32);
    bufp->chgIData(oldp+126,((((IData)(vlSymsp->TOP__tb_soc_top.__PVT__U_riscv_core__DOT__w_csr_valid) 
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

void Vtb_soc_top___024root__trace_cleanup(void* voidSelf, VerilatedVcd* /*unused*/) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_soc_top___024root__trace_cleanup\n"); );
    // Init
    Vtb_soc_top___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vtb_soc_top___024root*>(voidSelf);
    Vtb_soc_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    // Body
    vlSymsp->__Vm_activity = false;
    vlSymsp->TOP.__Vm_traceActivity[0U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[1U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[2U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[3U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[4U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[5U] = 0U;
}
