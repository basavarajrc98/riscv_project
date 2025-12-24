VERILATOR_FLAGS = -Wall --timing --trace --cc -I../../ -Wno-fatal

# RTL directory (two levels up from sim/)
RTL_DIR = ../../

# Collect all .sv RTL files
RTL = $(wildcard $(RTL_DIR)/*.sv)

# Executable name
EXE = Vtb_soc_top

all:
	verilator $(VERILATOR_FLAGS) tb_soc_top.sv $(RTL) --exe main.cpp -o $(EXE)
	make -C obj_dir -f $(EXE).mk $(EXE)

clean:
	rm -rf obj_dir $(EXE)
