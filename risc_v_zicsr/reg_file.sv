module reg_file(clk, rd_reg1, rd_reg2,wr_en, wr_reg, wr_data, rd_data1, rd_data2);
    input [0:0] clk;
    input [4:0] rd_reg1;
    input [4:0] rd_reg2;
    input [0:0] wr_en;
    input [4:0] wr_reg;
    input [31:0] wr_data;

    output logic [31:0] rd_data1;
    output logic [31:0] rd_data2;
    

    logic [31:0] REG_MEM [0:31];

    // READS
    always_comb begin
        if(|rd_reg1)
            rd_data1 = REG_MEM[rd_reg1];
        else
            rd_data1 = 32'h0;           // X0 register is always ZERO constant
    end

    always_comb begin
        if(|rd_reg2)
            rd_data2 = REG_MEM[rd_reg2];
        else
            rd_data2 = 32'h0;           // X0 register is always ZERO constant
    end

    // WRITES

    always_ff @(posedge clk) begin
        if(wr_en) begin
            case(wr_reg) 
                5'h0: REG_MEM[5'h0] <= 32'h0;
                default: REG_MEM[wr_reg] <= wr_data;
            endcase
        end
    end


endmodule
