interface memory_bus_if;
    logic valid;        // core -> memory: request is valid
    logic ready;        // memory -> core: response ready

    logic [31:0] addr;  //byte address
    logic [31:0] wdata; // write data
    logic [31:0] rdata; // read data

    logic [3:0] be;     // byte enable (for SW, SH, SB)
    logic we;           // write enable

    // Modports
    modport master(
        output valid, addr, wdata, be, we,
        input rdata, ready
    );

    modport slave(
        input valid, addr, wdata, be, we,
        output rdata, ready
    );
endinterface
