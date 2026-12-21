#include <stdio.h>
#include <math.h>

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

f64 a0(void)
{
	return 3;
}

f64 ak(int k)
{
	f64 w0  = 2 * M_PI / TAU0;
	// Cardinal sines
	f64 sc1 = sin(k * w0 * TAU0/4) / (k * w0 * TAU0/4);
	f64 sc2 = 2 * sin(k * w0 * TAU0/2) / (k * w0 * TAU0/2); 
	return sc1 + sc2;
}

f64 bk(int k)
{
	return 0; // Given pulse_tau(t) is an even function of time.
}

f64 fourier_serie( f64 x, int N )
{
	f64 S = a0() / 2;

	// O(N)
	for (int k = 1; k <= N; k++) {
		S += ak(k) * cos(k * x)
		   + bk(k) * sin(k * x);
	}
	
	return S;
}


// O(MN)
int main(void)
{
	int N = 16;		      	// Size of the fourier serie sum.
	int M = 256;			// "Sampling" of f(x).
	f64 eps = 0.0;		      	// Approximation absolute error.
	f64 x, y;     			// Function variable and its value.
	f64 ys;			       	// Fourier serie value at x.
	f64 w0 = 2 * M_PI / TAU0;	// Periodic signal's pulsation	
	
	// Fourier Series
	printf("#x y ys eps\n");
	for (int i = 0; i < M; i++) { // O(M)
		x = -(TAU0/2) + TAU0 * i / M;
		y = pulse_tau(x);
		ys = fourier_serie(w0 * x, N); // O(N)
		eps = fabs(y - ys);
		printf("%lf %lf %lf %lf\n",
			x, y, ys, eps);
	}
	printf("\n\n");
	
	// Amplitude & Phase Spectrum
	printf("# k*w0 Amplitude Phase\n");
	f64 Xk, Pk;
	for (int k=-N; k <= N; k++) {
	        Xk = (k == 0) ? a0()/2 : ak(k)/2;
		Pk = (Xk < 0) ? -M_PI : 0;
		printf("%lf %lf %lf\n", k*w0, 2*fabs(Xk), Pk);
	}

	return 0;
}
