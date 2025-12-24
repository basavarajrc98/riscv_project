all: clean verilator run

verilator:
	verilator \
    	--Mdir benchmark-ver \
        --cc --main --exe \
        --x-initial 0 \
        --no-timing \
        --private \
        --prefix Vbenchmark \
        --top-module benchmark \
		--clk clock --clk reset \
		benchmark.v \
		benchmark-library.v \
		benchmark-verilator.cfg
	cp benchmark-main.cpp benchmark-ver/Vbenchmark__main.cpp
	make -C benchmark-ver -f Vbenchmark.mk -j Vbenchmark

run:
	cat benchmark-stimuli.txt | ./benchmark-ver/Vbenchmark \
		> benchmark-trace.txt

clean:
	rm -rf benchmark-ver
	rm -rf benchmark-trace.txt
