module adder32(a, b, cin, sum, cout);
    input [31:0] a, b;
    input cin;
    output [31:0] sum;
    output cout;

    assign {cout, sum} = a + b + {31'b0,cin};
endmodule
