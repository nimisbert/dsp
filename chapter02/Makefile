CC=gcc
GP=gnuplot

./build/ex03.out: ./src/ex03.c
	$(CC) $< -o $@
./build/ex03.dat: ./build/ex03.out
	./$< >> $@
./build/ex03.png: ./plt/ex03.gp
	$(GP) -e "infile='./build/ex03.dat'" $<

./build/ex04.out: ./src/ex04.c
	$(CC) $< -o $@
./build/ex04.dat: ./build/ex04.out
	./$< >> $@
./build/ex04.png: ./plt/ex04.gp
	$(GP) -e "infile='./build/ex04.dat'" $<

clean:
	@rm -rf build/*
	@rm -rf *.png
