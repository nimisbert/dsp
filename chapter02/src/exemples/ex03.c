// Example 2.3.
#include <stdio.h>
#include <math.h>

#include "../fourier_series.h"

// To shorten code.
typedef double f64;
typedef double complex c64;

// Pulse parameters.
#define TAU0 (2*M_PI)
#define TAU  (M_PI)

f64 pulse_tau_half(f64 t)
{
	if (-TAU0/2 < t && t < -TAU/4)
		return 0;
	else if (-TAU/4 <= t && t <= TAU/4)
		return 1;
	else if (TAU/4 < t && t <= TAU0/2)
		return 0;
	else
		return 0;
}

c64 X(int k)
{
	f64 w0 = 2 * M_PI / TAU0;
	return (I * 4 * sin(k * w0 * TAU/4) * sin(k * w0 * TAU/4) / (k * w0 * TAU0));
}

int main(void)
{
	fc coefficients;
	coefficients.X0 = 0.;
	coefficients.X  = X;
	
	int N = 256;
	int M = 16;
	
	int s; // sample index
	f64 t; // time
	
	// Time series
	for (s = 0; s < N; s++) { // O(N)
		t = (-TAU0/2) + TAU0 * s / N;
		printf("%lf %lf %lf\r\n",
			t, pulse_tau_half(t + (1./4.)*TAU) - pulse_tau_half(t - (1./4.)*TAU), 
			creal(c64_fsa(t, coefficients, M))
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
