CC=gcc
GP=gnuplot

CFLAGS=-std=c99 -lm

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

./build/ex05.out: ./src/ex05.c
	$(CC) $< -o $@
./build/ex05.dat: ./build/ex05.out
	./$< >> $@
./build/ex05.png: ./plt/ex05.gp
	$(GP) -e "infile='./build/ex05.dat'" $<

./build/test.out: ./src/test.c
	$(CC) $< -o $@

./build/ex01.out: ./src/exemples/ex01.c
	$(CC) $(CFLAGS) -I./src/fourier_series.h $< -o $@
./build/ex01.dat: ./build/ex01.out
	./$< >> $@
./build/ex01.png: ./plt/fs.gp
	$(GP) -e "infile='./build/ex02.dat'" $<

./build/ex02.out: ./src/exemples/ex02.c
	$(CC) $(CFLAGS) -I./src/fourier_series.h $< -o $@
./build/ex02.dat: ./build/ex02.out
	./$< >> $@
./build/ex02.png: ./plt/fs.gp
	$(GP) -e "infile='./build/ex02.dat'" $<
	

./build/ex03.out: ./src/exemples/ex03.c
	$(CC) $(CFLAGS) -I./src/fourier_series.h $< -o $@
./build/ex03.dat: ./build/ex03.out
	./$< >> $@
./build/ex03.png: ./plt/fs.gp
	$(GP) -e "infile='./build/ex03.dat'" $<

clean:
	@rm -rf build/*
	@rm -rf *.png
