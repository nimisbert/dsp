// Problem 2.3.
#include <math.h>
#include <stdio.h>

#include "../fourier_series.h"

#define TAU0 (2*M_PI)

typedef double f64; // To shorten code.

f64 pulse_tau(f64 t) 
{
	if (-TAU0/2 < t && t < -TAU0/4)
		return 1;
	else if (-TAU0/4 <= t && t < TAU0/4)
		return 2;
	else if (TAU0/4 <= t && t < TAU0/2)
		return 1;
	else
		return 1;
}


f64 a(int k)
{
	f64 w0  = 2 * M_PI / TAU0;
	// Cardinal sines
	f64 sc1 = sin(k * w0 * TAU0/4) / (k * w0 * TAU0/4);
	f64 sc2 = 2 * sin(k * w0 * TAU0/2) / (k * w0 * TAU0/2); 
	return sc1 + sc2;
}

f64 b(int k)
{
	return 0; // Given pulse_tau(t) is an even function of time.
}

int main(void)
{
	fc coefficients;
	coefficients.a0 = 3;
	coefficients.a  = a;
	coefficients.b  = b;
	
	int N = 256;
	int M = 16;
	
	f64 w0 = 2 * M_PI / TAU0;
	f64 t;
	
	for (int i = 0; i < N; i++) {
		t = -(TAU0/2) + TAU0 * i / N;
		printf("%lf %lf %lf\n", t, pulse_tau(t), f64_fsa(t, coefficients, M));
	}
	printf("\n\n");
	
	// Amplitude & Phase spectrum
	f64 ak, bk;
	for (int k = -M; k <= M; k++) {
		if (k == 0) {
			ak = coefficients.a0;
		} else {
			ak = coefficients.a(k);
		}
		bk = coefficients.b(k);
		
		printf("%d %lf %lf\r\n", k, sqrt(ak * ak + bk * bk), atan(-bk/ak));
	}
	
	return 0;
}
