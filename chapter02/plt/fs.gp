# Fourier series plot
set encoding utf8
set terminal pngcairo enhanced size 2400,1200 font "Arial,12"
set output "./build/fs.png"

set grid
set multiplot layout 1,3
set key noautotitle

set title "Fourier series approximation"
set ylabel "fs(t) ~= f(t)"
set xlabel "t"
plot infile index 0 using 1:2 w lp lw 2 pt 0 lc rgb "red" title "f(t)",\
     '' index 0 u 1:3 w lp lw 2 pt 0 lc rgb "blue" title "fs(t)"

set title "Amplitude spectrum"
set ylabel "A_k = 2|X_k|"
set xlabel "kw_0"
plot infile index 1 using 1:2 w impulses lc rgb "blue" lw 2 notitle

set title "Phase spectrum"
set ylabel "Phi_k = Arg(X_k)"
set xlabel "kw_0"
plot infile index 1 using 1:3 w impulses lc rgb "blue" lw 2 notitle
