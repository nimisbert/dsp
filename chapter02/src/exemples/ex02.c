// Exemple 2.2.
#include <math.h>
#include <stdio.h>

#include "../fourier_series.h"

#define TAU0 (2*M_PI)

typedef double f64;
typedef double complex c64;

f64 x(f64 t) 
{
	f64 w0 = 2 * M_PI / TAU0;
	return fabs(sin(w0 * t * 1./2.));
}

c64 X(int k)
{
	return 2. / (M_PI * (1 - 4 * k * k));
}

int main(void)
{
	fc coefficients;
	coefficients.X0 = 2 / M_PI;
	coefficients.X  = X;
	
	int N = 256;
	int M = 16;
	
	int s; // sample index
	f64 t; // time
	
	// Time series
	for (s = 0; s < N; s++) { // O(N)
		t = (-TAU0/2) + TAU0 * s / N;
		printf("%lf %lf %lf\r\n",
			t, x(t), creal(c64_fsa(t, coefficients, M))
		);
	}
	printf("\n\n");
	
	// Amplitude & Phase spectrum
	c64 Xk;
	for (int k = -M; k <= M; k++) {
		if (k == 0) {
			Xk = coefficients.X0;
		} else {
			Xk = coefficients.X(k);
		}
		
		printf("%d %lf %lf\r\n", k, 2*cabs(Xk), carg(Xk));
	}
	
	return 0;
}
