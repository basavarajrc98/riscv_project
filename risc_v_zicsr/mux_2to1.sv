module mux_2to1 #(parameter WIDTH=32) (in1, in2, sel, out);
    input   [WIDTH-1:0] in1;
    input   [WIDTH-1:0] in2;
    input               sel;
    output  [WIDTH-1:0] out;

    assign out = sel?in2:in1;

endmodule
