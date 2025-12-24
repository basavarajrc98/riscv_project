#include <verilated.h>
#include <verilated_vcd_c.h>
#include "Vtb_soc_top.h"

int main(int argc, char** argv) {
    VerilatedContext context;
    context.commandArgs(argc, argv);
    Vtb_soc_top top(&context);

    VerilatedVcdC tfp;
    context.traceEverOn(true);  // Enable tracing
    top.trace(&tfp,99);         // trace depth
    tfp.open("wave.vcd");       // output file

    vluint64_t t = 0;
    const vluint64_t max_time = 100000 * 1000; // adjust as needed

    while (!context.gotFinish() && t < max_time)
    {
        top.eval();
        tfp.dump(t);
        context.timeInc(1);
        t++;

    }
    tfp.close();

    // while (!context.gotFinish() && context.time() < max_time) {
    //     top.eval();
    //     context.timeInc(1);  // advance simulation time by 1 unit
    // }
    return 0;
}
