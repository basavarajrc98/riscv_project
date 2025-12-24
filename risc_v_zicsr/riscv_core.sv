module riscv_core(
     input logic clk
    ,input logic rst
    ,input logic en
    ,memory_bus_if.master instr_bus
    ,memory_bus_if.master data_bus

    ,input logic [7:0] external_irq_lines       // from peripherals
);

    // Wire Declarations

    logic [31:0] w_pc_out;
    logic [31:0] w_instr;
    logic [31:0] w_imm_gen;
    logic [31:0] w_rd_data1;
    logic [31:0] w_rd_data2;
    logic [31:0] w_mux1_out;
    logic [04:0] w_alu_ctrl;
    logic [31:0] w_alu_result;
    logic [31:0] w_data_mem_rd_data;
    logic [31:0] w_mux2_out;


    logic [00:0] w_branch               ;
    logic [00:0] w_mem_rd               ;
    logic [00:0] w_mem_to_reg           ;
    logic [04:0] w_alu_op               ;
    logic [00:0] w_mem_wr               ;
    logic [00:0] w_alu_src              ;
    logic [00:0] w_reg_wr               ;
    logic [00:0] w_jal                  ;
    logic [00:0] w_jalr                 ;
    logic [00:0] w_auipc                ;
    logic [00:0] w_invalid_instr        ;
    logic [04:0] w_byte_enable          ;
    logic [03:0] w_data_bus_byte_enable ;
    logic [31:0] w_data_bus_wdata       ;
    logic [02:0] w_csr_op               ;
    logic [00:0] w_csr_valid            ;
    logic [00:0] w_csr_src_rs1_or_zimm  ;
    logic [31:0] w_csr_zimm             ;
    logic [00:0] w_mret                 ;
    logic [00:0] w_ebreak               ;
    logic [00:0] w_ecall                ;

    logic [31:0] w_csr_read_data;
    logic [31:0] w_csr_mstatus  ;
    logic [31:0] w_csr_mie      ;
    logic [31:0] w_csr_mip      ;
    logic [31:0] w_csr_mtvec    ;
    logic [31:0] w_csr_mepc     ;
    logic [31:0] w_csr_mcause   ;
    logic [31:0] w_csr_mscratch ;
    logic [31:0] w_csr_src      ;

    logic [31:0] w_pc_plus4;
    logic [31:0] w_pc_plus_imm;
    logic [31:0] w_pc_next;
    logic [31:0] w_pc_next_int;
    logic [31:0] w_pc_next_int2;
    logic [00:0] is_misaligned;

    logic [00:0] w_mux_inst3_sel;
    logic [00:0] w_zero;

    logic w_take_trap;
    logic w_irq_meip_to_csr;
    logic w_irq_to_core;
    logic [31:0] w_irq_id_to_core;
    logic [31:0] w_trap_mepc;
    logic [31:0] w_trap_mcause;
    logic [31:0] w_trap_mtval;
    logic [00:0] w_trap_mstatus_mie;
    logic [00:0] w_trap_mstatus_mpie;

    logic [00:0] w_mstatus_after_mret_mie;
    logic [00:0] w_mstatus_after_mret_mpie;

program_counter U_program_counter(
     .clk   (clk        )
    ,.rst   (rst        )
    ,.en    (en         )
    ,.pc_in (w_pc_next  )
    ,.pc_out(w_pc_out   )
);

adder32 U_adder32_1(
     .a     (w_pc_out   )
    ,.b     (32'h4      )
    ,.cin   (1'b0       )
    ,.sum   (w_pc_plus4 )
    ,.cout  ()
);

adder32 U_adder32_2(
     .a     (w_pc_out       )
    ,.b     (w_imm_gen      )    // For Branch Targets, the w_imm_gen is already aligned to half-word,
                                 // hence shifting it left again will lead to correct alignment
    ,.cin   (1'b0           )
    ,.sum   (w_pc_plus_imm  )
    ,.cout  ()
);

assign w_mux_inst3_sel = w_branch & w_zero;


mux_2to1 U_mux_2to1_inst3(
     .in1   (w_pc_plus4     )
    ,.in2   (w_pc_plus_imm  )
    ,.sel   (w_mux_inst3_sel)
    ,.out   (w_pc_next_int  )
);


mux_2to1 U_mux_2to1_inst4(
     .in1   (w_pc_next_int  )
    ,.in2   (w_alu_result & 32'hFFFF_FFFE) // Here w_alu_result = rs1 + imm, enforce 2-byte alignment
    ,.sel   (w_jalr         )
    ,.out   (w_pc_next_int2 )
);

// Misalignment Check
// misaligned is checked for jalr and all other branch instructions
assign is_misaligned = (w_pc_next_int2[1:0] != 2'b00) && (w_jalr? 1'b1:(w_branch & w_zero)); 


// instr_mem U_instr_mem(
//      .rd_addr(w_pc_out)
//     ,.rd_data(w_instr)
// );

reg_file U_reg_file(
     .clk       (clk)
    ,.rd_reg1   (w_instr[19:15])
    ,.rd_reg2   (w_instr[24:20])
    ,.wr_en     (w_reg_wr)
    ,.wr_reg    (w_instr[11:7])
    ,.wr_data   ((w_csr_valid && (w_instr[11:7] != 0))? w_csr_read_data: w_mux2_out)
    ,.rd_data1  (w_rd_data1)
    ,.rd_data2  (w_rd_data2)
);

imm_gen U_imm_gen(
     .instr     (w_instr)
    ,.imm_gen_o (w_imm_gen)
);

mux_2to1 #(.WIDTH(32)) U_mux_2to1_inst1(
     .in1   (w_rd_data2 )
    ,.in2   (w_imm_gen  )
    ,.sel   (w_alu_src  )
    ,.out   (w_mux1_out )
);

alu U_alu(
     .inp1      (w_auipc? w_pc_out: w_rd_data1     )
    ,.inp2      (w_mux1_out     )
//    ,.alu_ctrl  (w_alu_ctrl     )
    ,.alu_ctrl  (w_alu_op       )
    ,.result    (w_alu_result   )
    ,.zero      (w_zero         )
);

mux_2to1 U_mux_2to1_inst2(
     .in1   ((w_jalr || w_jal)? w_pc_plus4: w_alu_result   )
    ,.in2   (w_data_mem_rd_data                 )
    ,.sel   (w_mem_to_reg                       )
    ,.out   (w_mux2_out                         )
);


// Control Unit/ Decoder
decoder U_decoder(
     .instr_i       (w_instr            )
    ,.branch        (w_branch           )
    ,.mem_rd        (w_mem_rd           )
    ,.mem_to_reg    (w_mem_to_reg       )
    ,.alu_op        (w_alu_op           )
    ,.mem_wr        (w_mem_wr           )
    ,.alu_src       (w_alu_src          )
    ,.reg_wr        (w_reg_wr           )
    ,.jal           (w_jal              )
    ,.jalr          (w_jalr             )
    ,.auipc         (w_auipc            )
    ,.invalid_instr (w_invalid_instr    )
    ,.byte_enable   (w_byte_enable      )
    ,.csr_op        (w_csr_op           )
    ,.csr_valid     (w_csr_valid        )
    ,.csr_src_rs1_or_zimm   (w_csr_src_rs1_or_zimm)
    ,.csr_zimm      (w_csr_zimm)
    ,.mret          (w_mret             )
    ,.ebreak        (w_ebreak           )
    ,.ecall         (w_ecall            )
);

// INSTRUCTION MEMORY: Instruction Fetch
always_comb begin
    instr_bus.valid = 1'b1;
    instr_bus.addr  = w_pc_out;     // Program counter output
    instr_bus.we    = 1'b0;
    instr_bus.wdata = 32'b0;
    instr_bus.be    = 4'b0000;
end

assign w_instr = instr_bus.rdata;

// DATA MEMORY: Data Memory access
always_comb begin
    data_bus.valid = (w_mem_rd | w_mem_wr);
    data_bus.addr   = w_alu_result; 
    data_bus.we     = w_mem_wr;
    data_bus.be     = w_data_bus_byte_enable;
    data_bus.wdata  = w_data_bus_wdata; 
end

// assign w_data_mem_rd_data = (w_byte_enable == 5'b00001)? { {24{data_bus.rdata[7]}}, data_bus.rdata[7:0]} :   //LoadByte signed, MSB extends
//                             (w_byte_enable == 5'b00011)? { {16{data_bus.rdata[15]}}, data_bus.rdata[15:0]} : //LoadHalf signed, MSB extends
//                             (w_byte_enable == 5'b01111)? data_bus.rdata[31:0] :                           //LoadWord signed
//                             (w_byte_enable == 5'b10001)? {24'b0, data_bus.rdata[7:0]} :                   //LoadByte unsigned, Zero extends
//                             (w_byte_enable == 5'b10011)? {16'b0, data_bus.rdata[15:0]} : data_bus.rdata[31:0];           //LoadHalf unsigned, Zero extends

// Store Data to the Data-Memory: based on unaligned address
always_comb begin
    case(w_byte_enable)

        //sb
        5'b00001: begin
            w_data_bus_wdata = {4{w_rd_data2[7:0]}};
            case(w_alu_result[1:0])
                2'b00: w_data_bus_byte_enable = 4'b0001;
                2'b01: w_data_bus_byte_enable = 4'b0010;
                2'b10: w_data_bus_byte_enable = 4'b0100;
                2'b11: w_data_bus_byte_enable = 4'b1000;
            endcase
        end

        //sh
        5'b00011: begin
            w_data_bus_wdata = {2{w_rd_data2[15:0]}};
            case(w_alu_result[1])
                1'b0: w_data_bus_byte_enable = 4'b0011;
                1'b1: w_data_bus_byte_enable = 4'b1100;
            endcase
        end

        //sw
        5'b01111: begin
            w_data_bus_wdata = w_rd_data2;
            w_data_bus_byte_enable = 4'b1111;
        end

        default: begin
            w_data_bus_wdata = w_rd_data2;
            w_data_bus_byte_enable = 4'b1111;
        end

    endcase
end

// Read Data from the Data-Memory: based on unaligned address 
always_comb begin
    case(w_byte_enable)
        // lb-signed
        5'b00001: begin
            case(w_alu_result[1:0])
                2'b00: w_data_mem_rd_data = { {24{data_bus.rdata[7]}}, data_bus.rdata[7:0]};    // Byte-0
                2'b01: w_data_mem_rd_data = { {24{data_bus.rdata[15]}}, data_bus.rdata[15:8]};  // Byte-1
                2'b10: w_data_mem_rd_data = { {24{data_bus.rdata[23]}}, data_bus.rdata[23:16]}; // Byte-2
                2'b11: w_data_mem_rd_data = { {24{data_bus.rdata[31]}}, data_bus.rdata[31:24]}; // Byte-3
            endcase
        end
        // lh-signed
        5'b00011: begin
            case(w_alu_result[1])
                1'b0: w_data_mem_rd_data = { {16{data_bus.rdata[15]}}, data_bus.rdata[15:0]};    // {Byte 1,Byte-0}
                1'b1: w_data_mem_rd_data = { {16{data_bus.rdata[31]}}, data_bus.rdata[31:16]}; // {Byte 3,Byte-2}
            endcase
        end

        // lw
        5'b01111: w_data_mem_rd_data = data_bus.rdata[31:0];

        // lb-unsigned
        5'b10001: begin
            case(w_alu_result[1:0])
                2'b00: w_data_mem_rd_data = { 24'b0 , data_bus.rdata[7:0]};    // Byte-0
                2'b01: w_data_mem_rd_data = { 24'b0 , data_bus.rdata[15:8]};  // Byte-1
                2'b10: w_data_mem_rd_data = { 24'b0 , data_bus.rdata[23:16]}; // Byte-2
                2'b11: w_data_mem_rd_data = { 24'b0 , data_bus.rdata[31:24]}; // Byte-3
            endcase
        end

        // lh-unsigned
        5'b10011: begin
            case(w_alu_result[1])
                1'b0: w_data_mem_rd_data = {16'b0, data_bus.rdata[15:0]};    // {Byte 1,Byte-0}
                1'b1: w_data_mem_rd_data = {16'b0, data_bus.rdata[31:16]}; // {Byte 3,Byte-2}
            endcase
        end

        default: w_data_mem_rd_data = data_bus.rdata[31:0];

    endcase
end


// CSR

csr_controller U_csr_controller(
     .clk           (clk)
    ,.rst           (rst)
    ,.csr_valid     (w_csr_valid)
    ,.csr_addr      (w_instr[31:20] )
    ,.csr_op        (w_csr_op)
    ,.csr_src       (w_csr_src_rs1_or_zimm ?w_csr_zimm: w_rd_data1)
    ,.csr_read_data (w_csr_read_data)
    ,.irq_meip_external (w_irq_meip_to_csr)
    ,.take_trap     (take_exc || take_irq)
    ,.trap_mepc     (w_trap_mepc)
    ,.trap_mcause   (w_trap_mcause)
    ,.trap_mtval    (w_trap_mtval)
    ,.trap_mstatus_mie  (w_trap_mstatus_mie)
    ,.trap_mstatus_mpie (w_trap_mstatus_mpie)
    ,.is_mret       (w_mret)
    ,.mstatus_after_mret_mie (w_mstatus_after_mret_mie)
    ,.mstatus_after_mret_mpie (w_mstatus_after_mret_mpie)
    ,.csr_mstatus   (w_csr_mstatus  )
    ,.csr_mie       (w_csr_mie      )
    ,.csr_mip       (w_csr_mip      )
    ,.csr_mtvec     (w_csr_mtvec    )
    ,.csr_mepc      (w_csr_mepc     )
    ,.csr_mcause    (w_csr_mcause   )
    ,.csr_mscratch  (w_csr_mscratch )
    ,.csr_mtval     ()
);


interrupt_controller #(.NUM_IRQ(8)) U_interrupt_controller(
     .clk (clk)
    ,.rst (rst)
    ,.irq_sources   (external_irq_lines)
    ,.global_mie    (w_csr_mstatus[3])     // MSTATUS.MIE bit
    ,.ext_irq_enable(w_csr_mie[11])      // MIE.MEIE bit
    ,.irq_meip      (w_irq_meip_to_csr) // goes to CSR.mip
    ,.irq_valid     (w_irq_to_core)       // goes to core
    ,.irq_id        (w_irq_id_to_core)
);

// Trap Entry & MRET Handling

//assign w_take_trap = w_irq_to_core || is_misaligned || w_ebreak || w_ecall;
assign take_exc = w_ecall || w_ebreak || is_misaligned;
assign take_irq = w_irq_id_to_core && !take_exc;

always_comb begin
    // Default next PC
    w_pc_next = w_pc_next_int2;

    w_trap_mepc     = 32'b0;
    w_trap_mcause   = 32'b0;
    w_trap_mtval    = 32'b0;

    // w_mstatus_after_mret = 32'b0;
    w_mstatus_after_mret_mpie   = 32'b0;
    w_mstatus_after_mret_mie    = 32'b0;
    w_trap_mstatus_mpie         = 1'b0;
    w_trap_mstatus_mie          = 1'b0;

    // Trap Entry
    // A trap is taken if there's an external IRQ or a misalignment exception

    if (take_exc) begin
        
        // Save current PC to MEPC
        w_trap_mepc = w_pc_out;
        
        if(w_ecall) begin
            // E-call
            w_trap_mcause = 32'd11; // For M-mode
            w_trap_mtval = 32'b0;
        end
        else if(w_ebreak) begin
            // E-break
            w_trap_mcause = 32'd3;
            w_trap_mtval = 32'b0;
        end
        else begin
            // EXCEPTION: Instruction Address Misaligned
            w_trap_mcause   = 32'b0;            // MCAUSE = 0 for misaligned fetch
            w_trap_mtval    = w_pc_next_int2;   // MTVAL = the faulting target address
        end
        // MSTATUS Update (Same for Interrupts and Exceptions):
        // MPIE = MIE
        // MIE = 0
        w_trap_mstatus_mpie = w_csr_mstatus[3];   // MPIE = MIE
        w_trap_mstatus_mie  = 1'b0;               // MIE = 0 (Disable further interrupts)

        // Set next PC = mtvec (Force 4-byte alignment on the handler address)
        w_pc_next           = {w_csr_mtvec[31:2], 2'b00};

    end

    else if (take_irq) begin
        w_trap_mepc = w_pc_out;
        w_trap_mcause = {1'b1, w_irq_id_to_core[30:0]};
        w_trap_mtval = 32'b0;

        w_trap_mstatus_mpie = w_csr_mstatus[3];
        w_trap_mstatus_mie = 1'b0;

        if(w_csr_mtvec[1:0] == 2'b01)
            w_pc_next = {w_csr_mtvec[31:2],2'b00} + (w_trap_mcause << 2);
        else
            w_pc_next = {w_csr_mtvec[31:2],2'b00};
    end

    // MRET
    else if (w_mret) begin
        // Restore MSTATUS:
        // MIE = MPIE
        // MPIE = 1
        w_mstatus_after_mret_mie = w_csr_mstatus[7];
        w_mstatus_after_mret_mpie = 1'b1;             // Re-enable Interrupts

        // Next PC = MEPC
        w_pc_next = w_csr_mepc;
    end
end

endmodule
