# @file fourier_serie.gp
# @brief Plot a comparison of a function and its fourier serie approximation.
set encoding utf8
set terminal pngcairo enhanced size 1200,600 font "Arial,12"
set output "ex04.png"

set grid
set multiplot layout 2,2
set key noautotitle


set ylabel "f(t), fourier(t)"
set xlabel "t"
plot infile index 0 using 1:2 w lp lw 2 pt 0 lc rgb "blue" title "x(t)",\
     ''     index 0 using 1:3 w lp lw 2 pt 0 lc rgb "red"  title "fourier(t)"

set ylabel "error(t) = |x(t) - fourier(t)|"
set xlabel "t"
plot infile index 0 using 1:4 w lp lw 2 pt 0 lc rgb "green" notitle

set ylabel "A_k = 2|X_k|"
set xlabel "kw_0"
plot infile index 1 using 1:2 w impulses lc rgb "red" lw 2 notitle
	 
set ylabel "Phi_k = Arg(X_k)"
set xlabel "kw_0"
plot infile index 1 using 1:3 w impulses lc rgb "red" lw 2 notitle
	
