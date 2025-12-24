module decoder(
    
     input logic [31:0] instr_i
    
    ,output logic [0:0]     branch
    ,output logic [0:0]     mem_rd
    ,output logic [0:0]     mem_to_reg
    ,output logic [4:0]     alu_op
    ,output logic [0:0]     mem_wr
    ,output logic [0:0]     alu_src
    ,output logic [0:0]     reg_wr
    ,output logic [0:0]     jal
    ,output logic [0:0]     jalr
    ,output logic [0:0]     auipc
    ,output logic [0:0]     invalid_instr
    ,output logic [4:0]     byte_enable
    ,output logic [2:0]     csr_op
    ,output logic [0:0]     csr_valid
    ,output logic [0:0]     csr_src_rs1_or_zimm
    ,output logic [31:0]    csr_zimm
    ,output logic [0:0]     mret
    ,output logic [0:0]     ebreak
    ,output logic [0:0]     ecall
);
    import alu_opcode_pkg::*;

    logic [6:0] opcode;
    logic [2:0] funct3;
    logic [6:0] funct7;

    always_comb begin
        opcode = instr_i[6:0];
        funct3 = instr_i[14:12];
        funct7 = instr_i[31:25];

        branch  = 1'b0;
        mem_rd  = 1'b0;
        mem_to_reg = 1'b0;
        alu_op  = 5'b0;     // Undefined operation
        mem_wr  = 1'b0;
        alu_src = 1'b0;
        reg_wr  = 1'b0;

        jal     = 1'b0;
        jalr    = 1'b0;
        auipc   = 1'b0;

        mret    = 1'b0;
        ecall = 1'b0;
        ebreak = 1'b0;
        csr_valid           = 1'b0;
        csr_src_rs1_or_zimm = 1'b0;
        csr_zimm            = 32'b0;

        if(opcode[1:0] != 2'b11)
            invalid_instr = 1'b1;
        else begin
            invalid_instr = 1'b0;
            case(opcode[6:2])
                // OPCODE: ARITHMETIC 7'b0110011 BEGIN
                5'b01100: begin
                    alu_src = 1'b0;
                    mem_to_reg = 1'b0;
                    reg_wr = 1'b1;

                    if (funct3 == 3'h0 && funct7 == 7'h0)
                        alu_op = ADD;
                    else if (funct3 == 3'h0 && funct7 == 7'h20)
                        alu_op = SUB;
                    else if (funct3 == 3'h4 && funct7 == 7'h0)
                        alu_op = XOR;
                    else if (funct3 == 3'h6 && funct7 == 7'h0)
                        alu_op = OR;
                    else if (funct3 == 3'h7 && funct7 == 7'h0)
                        alu_op = AND;
                    else if (funct3 == 3'h1 && funct7 == 7'h0)
                        alu_op = SLL;
                    else if (funct3 == 3'h5 && funct7 == 7'h0)
                        alu_op = SRL;
                    else if (funct3 == 3'h5 && funct7 == 7'h20)
                        alu_op = SRA;
                    else if (funct3 == 3'h2 && funct7 == 7'h0)
                        alu_op = SLT;
                    else if (funct3 == 3'h3 && funct7 == 7'h0)
                        alu_op = SLTU;
                    else begin
                        branch      = 1'b0;
                        mem_rd      = 1'b0;
                        mem_to_reg  = 1'b0;
                        alu_op      = 5'b0;     
                        mem_wr      = 1'b0;
                        alu_src     = 1'b0;
                        reg_wr      = 1'b0;

                        jal         = 1'b0;
                        jalr        = 1'b0;

                        invalid_instr   = 1'b1;
                    end
                end 
                // OPCODE: ARITHMETIC 7'b0110011 END


                // OPCODE: LOAD 7'b0000011 BEGIN 
                5'b00000: begin

                    reg_wr      = 1'b1;
                    alu_src     = 1'b1;
                    alu_op      = ADD;
                    mem_wr      = 1'b0;
                    mem_rd      = 1'b1;
                    mem_to_reg  = 1'b1;

                    case(funct3)
                        3'h0: byte_enable = 5'b00001;  // Load Byte             {0,0001} -> MSB extends
                        3'h1: byte_enable = 5'b00011;  // Load Half             {0,0011} -> MSB extends
                        3'h2: byte_enable = 5'b01111;  // Load Word             {0,1111} -> MSB extends
                        3'h4: byte_enable = 5'b10001;  // Load Byte Unsigned    {1,0001} -> Zero extends
                        3'h5: byte_enable = 5'b10011;  // Load Half Unsigned    {1,0011} -> Zero extends
                        default: begin
                            branch      = 1'b0;
                            mem_rd      = 1'b0;
                            mem_to_reg  = 1'b0;
                            alu_op      = 5'b0;     
                            mem_wr      = 1'b0;
                            alu_src     = 1'b0;
                            reg_wr      = 1'b0;

                            jal         = 1'b0;
                            jalr        = 1'b0;

                            invalid_instr   = 1'b1;
                        end
                    endcase
                end
                // OPCODE: LOAD 7'b0000011 END 
                
                // OPCODE: IMMEDIATE 7'b0010011 BEGIN
                5'b00100: begin
                    reg_wr = 1'b1;
                    alu_src = 1'b1;
                    mem_to_reg = 1'b0;
                    if (funct3 == 3'h0)
                        alu_op = ADD;
                    else if (funct3 == 3'h4)
                        alu_op = XOR;
                    else if (funct3 == 3'h6)
                        alu_op = OR;
                    else if (funct3 == 3'h7)
                        alu_op = AND;
                    else if (funct3 == 3'h1 && funct7 == 7'h0) // funct7 == imm[5:11]
                        alu_op = SLL;
                    else if (funct3 == 3'h5 && funct7 == 7'h0)  // funct7 == imm[5:11]
                        alu_op = SRL;
                    else if (funct3 == 3'h5 && funct7 == 7'h20) // funct7 == imm[5:11]
                        alu_op = SRA;
                    else if (funct3 == 3'h2)
                        alu_op = SLT;
                    else if (funct3 == 3'h3)
                        alu_op = SLTU;
                    else begin

                        branch      = 1'b0;
                        mem_rd      = 1'b0;
                        mem_to_reg  = 1'b0;
                        alu_op      = 5'b0;     
                        mem_wr      = 1'b0;
                        alu_src     = 1'b0;
                        reg_wr      = 1'b0;

                        jal         = 1'b0;
                        jalr        = 1'b0;

                        invalid_instr   = 1'b1;
                    end

                end 
                // OPCODE: IMMEDIATE 7'b0010011 END 
                
                // OPCODE: STORE 7'b0100011 BEGIN
                5'b01000: begin
                    reg_wr      = 1'b0;
                    alu_src     = 1'b1;
                    alu_op      = ADD;
                    mem_wr      = 1'b1;
                    mem_rd      = 1'b0;
                    mem_to_reg  = 1'b0;
                    case(funct3)
                        3'h0: byte_enable = 5'b00001;    // Store-Byte 
                        3'h1: byte_enable = 5'b00011;    // Store-Half
                        3'h2: byte_enable = 5'b01111;    // Store-Word
                        default: begin
                            branch      = 1'b0;
                            mem_rd      = 1'b0;
                            mem_to_reg  = 1'b0;
                            alu_op      = 5'b0;     
                            mem_wr      = 1'b0;
                            alu_src     = 1'b0;
                            reg_wr      = 1'b0;

                            jal         = 1'b0;
                            jalr        = 1'b0;

                            invalid_instr   = 1'b1;                           
                        end
                    endcase
                end
                // OPCODE: STORE 7'b0100011 END 


                // OPCODE: BRANCH 7'b1100011 BEGIN
                5'b11000: begin
                    alu_src = 1'b0;
                    reg_wr  = 1'b0;
                    branch  = 1'b1;
                    case(funct3)
                        3'b000: alu_op = BEQ;
                        3'b001: alu_op = BNE;
                        3'b100: alu_op = BLT;
                        3'b101: alu_op = BGE;
                        3'b110: alu_op = BLTU;
                        3'b111: alu_op = BGEU;
                        default: begin
                            branch      = 1'b0;
                            mem_rd      = 1'b0;
                            mem_to_reg  = 1'b0;
                            alu_op      = 5'b0;     
                            mem_wr      = 1'b0;
                            alu_src     = 1'b0;
                            reg_wr      = 1'b0;

                            jal         = 1'b0;
                            jalr        = 1'b0;

                            invalid_instr   = 1'b1;
                        end
                    endcase
                end 
                // OPCODE: BRANCH 7'b1100011 END

                // OPCODE: LUI 7'b0110111 BEGIN
                5'b01101: begin
                    reg_wr      = 1'b1;
                    alu_src     = 1'b1;
                    alu_op      = LUI;
                    mem_wr      = 1'b0;
                    mem_rd      = 1'b0;
                    mem_to_reg  = 1'b0;
                end 
                // OPCODE: LUI 7'b0110111 END 

                // OPCODE: AUIPC 7'b0010111 BEGIN
                5'b00101: begin
                    reg_wr      = 1'b1;
                    alu_src     = 1'b1;
                    alu_op      = ADD;
                    auipc       = 1'b1;
                    mem_wr      = 1'b0;
                    mem_rd      = 1'b0;
                    mem_to_reg  = 1'b0;
                end 
                // OPCODE: AUIPC 7'b0010111 END 

                // OPCODE: JAL 7'b1101111 BEGIN
                5'b11011: begin
                    branch      = 1'b1;
                    reg_wr      = 1'b1;
                    alu_src     = 1'b0;
                    alu_op      = JAL;
                    mem_wr      = 1'b0;
                    mem_rd      = 1'b0;
                    mem_to_reg  = 1'b0;
                    jal         = 1'b1;
                end 
                // OPCODE: JAL 7'b1101111 END 

                // OPCODE: JALR 7'b1100111 BEGIN
                5'b11001: begin
                    if(funct3 == 3'h0) begin
                        branch      = 1'b0;
                        reg_wr      = 1'b1;
                        alu_src     = 1'b1;
                        alu_op      = ADD;
                        mem_wr      = 1'b0;
                        mem_rd      = 1'b0;
                        mem_to_reg  = 1'b0;
                        jalr        = 1'b1;
                    end
                    else begin
                        branch      = 1'b0;
                        mem_rd      = 1'b0;
                        mem_to_reg  = 1'b0;
                        alu_op      = 5'b0;     
                        mem_wr      = 1'b0;
                        alu_src     = 1'b0;
                        reg_wr      = 1'b0;

                        jal         = 1'b0;
                        jalr        = 1'b0;

                        invalid_instr   = 1'b1;
                    end
                end 
                // OPCODE: JALR 7'b1100111 END

                // OPCODE: SYSTEM 7'b1110011 BEGIN 

                5'b11100: begin
                    csr_valid = 1'b1;
                    reg_wr = 1'b1;
                    ecall = 1'b0;
                    ebreak = 1'b0;
                    case(funct3)
                        3'b000: begin
                            invalid_instr = 1'b0;
                            csr_valid = 1'b0;
                            reg_wr = 1'b0;
                            case(instr_i[31:20])
                                12'h00: begin
                                    ecall = 1'b1; // Environment call
                                end
                                12'h01: begin
                                    ebreak = 1'b1; // Environment break
                                end
                                12'h18: begin
                                    mret = 1'b1;
                                    invalid_instr = 1'b0;
                                end
                                default: begin
                                    mem_rd = 1'b0;
                                    invalid_instr = 1'b1;
                                    jal = 1'b0;
                                    jalr = 1'b0;
                                    branch = 1'b0;
                                    alu_src = 1'b0;
                                    mret = 1'b0;
                                    ecall = 1'b0;
                                    ebreak = 1'b0;
                                end
                            endcase
                        end
                        3'b001: begin
                            csr_op = funct3;  // CSR_RW
                            csr_src_rs1_or_zimm = 1'b0; // rs1
                            reg_wr = 1'b1;
                        end
                        3'b010: begin
                            csr_op = funct3; // CSR_RS
                            csr_src_rs1_or_zimm = 1'b0; // rs1
                            reg_wr = 1'b1;
                        end
                        3'b011: begin 
                            csr_op = funct3; // CSR_RC
                            csr_src_rs1_or_zimm = 1'b0; // rs1
                            reg_wr = 1'b1;
                        end
                        3'b101: begin
                            csr_op = 3'b001; // CSR_RWI
                            csr_src_rs1_or_zimm = 1'b1; // zimm 
                            csr_zimm = {27'b0,instr_i[19:15]}; //uimm
                            reg_wr = 1'b1;
                        end
                        3'b110: begin
                            csr_op = 3'b010; // CSR_RSI
                            csr_src_rs1_or_zimm = 1'b1; // zimm 
                            csr_zimm = {27'b0,instr_i[19:15]}; //uimm
                            reg_wr = 1'b1;
                        end
                        3'b111: begin
                            csr_op = 3'b011; // CSR_RCI
                            csr_src_rs1_or_zimm = 1'b1; // zimm 
                            csr_zimm = {27'b0,instr_i[19:15]}; //uimm
                            reg_wr = 1'b1;
                        end
                        default: begin
                            mem_rd = 1'b0;
                            invalid_instr = 1'b1;
                            csr_valid = 1'b0;
                            jal = 1'b0;
                            jalr = 1'b0;
                            branch = 1'b0;
                        end
                    endcase
                end
                // OPCODE: SYSTEM 7'b1110011 END 
                
                default: begin
                    branch      = 1'b0;
                    mem_rd      = 1'b0;
                    mem_to_reg  = 1'b0;
                    alu_op      = 5'b0;     
                    mem_wr      = 1'b0;
                    alu_src     = 1'b0;
                    reg_wr      = 1'b0;

                    jal         = 1'b0;
                    jalr        = 1'b0;
                    ecall       = 1'b0;
                    ebreak      = 1'b0;
                    invalid_instr   = 1'b1;
                end
            endcase
        end
    end
endmodule
