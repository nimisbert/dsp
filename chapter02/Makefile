CC=gcc
GP=gnuplot
CFLAGS=-std=c99 
LDLIBS=-lm

# Chapter 2 examples
ex01: ./build/examples/ex01.out ./build/examples/ex01.dat
plot_ex01: DATA = ./build/examples/ex01.dat
plot_ex01: ex01 fs.png

ex02: ./build/examples/ex02.out ./build/examples/ex02.dat
plot_ex02: DATA = ./build/examples/ex02.dat
plot_ex02: ex02 fs.png

ex03: ./build/examples/ex03.out ./build/examples/ex03.dat
plot_ex03: DATA = ./build/examples/ex03.dat
plot_ex03: ex03 fs.png

# Chapter 2 problems
pb03: ./build/problems/pb03.out ./build/problems/pb03.dat
plot_pb03: DATA = ./build/problems/pb03.dat
plot_pb03: pb03 fs.png

# Generic rules
./build/examples/%.out: ./src/examples/%.c ./build/examples
	$(CC) $(CFLAGS) -I./src/ $< -o $@ $(LDLIBS)
	
./build/problems/%.out: ./src/problems/%.c ./build/problems
	$(CC) $(CFLAGS) -I./src/ $< -o $@ $(LDLIBS)

./build/examples/%.dat: ./build/examples/%.out
	./$< >> $@

./build/problems/%.dat: ./build/problems/%.out
	./$< >> $@

# Plot commands
fs.png: ./plt/fs.gp
	$(GP) -e "infile='$(DATA)'" $<

# Phony rules
.PHONY: clean ./build/examples ./build/problems

./build/examples:
	@mkdir -p ./build/examples

./build/problems:
	@mkdir -p ./build/problems

clean:
	@rm -rf build/*
	@rm -rf *.png
