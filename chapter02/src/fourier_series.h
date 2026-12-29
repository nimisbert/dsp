/**
 * @brief Fourier Series helper functions.
 * @note Based on DSP by Antoniou.
 **/
#ifndef DSP_FOURIER_SERIES_H
#define DSP_FOURIER_SERIES_H

#include <complex.h>
#include <math.h>

/******************************************************************************/
/*                      FOURIER SERIES COEFFICIENTS                           */
/******************************************************************************/

// Fourier series coefficients.
typedef struct s_fc {
	// Real representation:
	double a0;
	double (*a)(int k);
	double (*b)(int k);
	
	// Complex representation:

	double complex X0;
	double complex (*X) (int k);
} fc;

/******************************************************************************/
/*                      FOURIER SERIES APPROXIMATION                          */
/******************************************************************************/

// f(x) ~= a0/2 + sum(a(k) * cos(k*x) + b(k)*sin(k*x))
static inline double f64_fsa(double x, fc coefs, int M)
{
	double sum = coefs.a0 / 2;

	for (int k = 1; k <= M; k++) { // O(M)
		sum += coefs.a(k) * cos(k * x)
		    +  coefs.b(k) * sin(k * x);
	}
	
	return sum;
}

// f(x) ~= sum(X(k) * exp(j*k*x));
static inline double complex c64_fsa(double x, fc coefs, int M)
{
	double complex sum = coefs.X0;
	
	for (int k = -M; k <= M; k++) { // O(M)
		if (k == 0)
			continue;
		sum += coefs.X(k) * cexp(I * k * x);
	}
	
	return sum;
}

#endif
