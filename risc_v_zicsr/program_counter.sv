module program_counter(clk, rst, en, pc_in, pc_out);

    input logic clk, rst, en;
    input logic [31:0] pc_in;
    output logic [31:0] pc_out;

    always_ff@(posedge clk or posedge rst) begin
        if(rst)
            pc_out <= 32'h8000_0000;
        else if(!en)
            pc_out <= pc_out;
        else
            pc_out <= pc_in;
    end
    

endmodule
