/* Posterior probabilities for an ordered matching between two function sequences.
 *
 *   A (debug map, link order)   a0  a1  a2  a3
 *                                |   x   |   x        x = absent from the release exe
 *   B (release exe, by address) b0  b1  b2  b3  b4    b1, b3, b4 = inline copies and other extras
 *
 * F[i][j] sums the weight of every order-preserving set of pairs inside the first i of A and
 * j of B, so each set counts once and unmatched items cost nothing here: the caller folds
 * their cost into the pair weights. posterior(i,j) = F[i-1][j-1] * w(i,j) * R[i][j] / Z.
 *
 * stdin, all numbers:  nT, then per table: rows cols values
 *   nS, then per size model: s1 s2 rho
 *   nA, per item: prior mu1 mu2 model lo hi idx[nT] (may only pair with lo <= b < hi)
 *         nB, per item: x1 x2 logbg idx[nT]
 *   nX, per extra: a b delta (sorted)                nG, per segment: a0 a1 b0 b1
 * stdout: `a b p` for p > 0.01, then `Z segment log(Z)`
 */
#include <math.h>
#include <stdio.h>
#include <stdlib.h>

static double num(void) { double v; if (scanf("%lf", &v) != 1) { fprintf(stderr, "short input\n"); exit(2); } return v; }
static int inum(void) { return (int)num(); }

int main(void) {
	int nT = inum(), rows[16], cols[16];
	double *tab[16];
	for (int t = 0; t < nT; t++) {
		rows[t] = inum(); cols[t] = inum();
		tab[t] = malloc(sizeof(double) * rows[t] * cols[t]);
		for (int k = 0; k < rows[t] * cols[t]; k++) tab[t][k] = num();
	}
	int nS = inum();
	double *sm = malloc(sizeof(double) * 3 * nS);
	for (int k = 0; k < 3 * nS; k++) sm[k] = num();
	int nA = inum();
	double *A = malloc(sizeof(double) * 3 * nA);
	int *Am = malloc(sizeof(int) * nA), *Al = malloc(sizeof(int) * 2 * nA), *Ai = malloc(sizeof(int) * nA * nT);
	for (int i = 0; i < nA; i++) {
		for (int k = 0; k < 3; k++) A[3 * i + k] = num();
		Am[i] = inum(); Al[2 * i] = inum(); Al[2 * i + 1] = inum();
		for (int t = 0; t < nT; t++) Ai[i * nT + t] = inum();
	}
	int nB = inum();
	double *B = malloc(sizeof(double) * 3 * nB);
	int *Bi = malloc(sizeof(int) * nB * nT);
	for (int j = 0; j < nB; j++) {
		for (int k = 0; k < 3; k++) B[3 * j + k] = num();
		for (int t = 0; t < nT; t++) Bi[j * nT + t] = inum();
	}
	int nX = inum();
	int *Xa = malloc(sizeof(int) * (nX + 1)), *Xb = malloc(sizeof(int) * (nX + 1));
	double *Xd = malloc(sizeof(double) * (nX + 1));
	for (int k = 0; k < nX; k++) { Xa[k] = inum(); Xb[k] = inum(); Xd[k] = num(); }
	int nG = inum(), xk = 0;
	for (int g = 0; g < nG; g++) {
		int a0 = inum(), a1 = inum(), b0 = inum(), b1 = inum(), n = a1 - a0, m = b1 - b0;
		if (n <= 0 || m <= 0) continue;
		long double *w = calloc((size_t)n * m, sizeof(long double));
		long double *F = calloc((size_t)(n + 1) * (m + 1), sizeof(long double));
		long double *R = calloc((size_t)(n + 1) * (m + 1), sizeof(long double));
		double *extra = calloc((size_t)n * m, sizeof(double)), *sf = calloc(n + 1, sizeof(double));
		while (xk < nX && Xa[xk] < a0) xk++;
		for (; xk < nX && Xa[xk] < a1; xk++)
			if (Xb[xk] >= b0 && Xb[xk] < b1) extra[(size_t)(Xa[xk] - a0) * m + Xb[xk] - b0] += Xd[xk];
		for (int i = 0; i < n; i++) {
			const double *a = A + 3 * (a0 + i), *s = sm + 3 * Am[a0 + i];
			double q = 1 - s[2] * s[2], ln = -log(2 * M_PI * s[0] * s[1] * sqrt(q));
			for (int j = 0; j < m; j++) {
				const double *b = B + 3 * (b0 + j);
				if (b0 + j < Al[2 * (a0 + i)] || b0 + j >= Al[2 * (a0 + i) + 1]) continue;
				double u = (b[0] - a[1]) / s[0], v = (b[1] - a[2]) / s[1];
				/* Student t with 5 degrees of freedom: inlining makes heavy tails */
				double d2 = (u * u - 2 * s[2] * u * v + v * v) / q;
				double l = a[0] + ln - 3.5 * log1p(d2 / 5) - b[2] + extra[(size_t)i * m + j];
				for (int t = 0; t < nT; t++) l += tab[t][Ai[(a0 + i) * nT + t] * cols[t] + Bi[(b0 + j) * nT + t]];
				w[(size_t)i * m + j] = expl(l);
			}
		}
#define AT(M, i, j) M[(size_t)(i) * (m + 1) + (j)]
		for (int j = 0; j <= m; j++) { AT(F, 0, j) = 1; AT(R, n, j) = 1; }
		for (int i = 1; i <= n; i++) {
			long double run = 0;
			AT(F, i, 0) = AT(F, i - 1, 0);
			for (int j = 1; j <= m; j++) {
				run += w[(size_t)(i - 1) * m + j - 1] * AT(F, i - 1, j - 1);
				AT(F, i, j) = AT(F, i - 1, j) + run;
			}
			long double top = AT(F, i, m);
			sf[i] = sf[i - 1] + (double)logl(top);
			for (int j = 0; j <= m; j++) AT(F, i, j) /= top;
		}
		double *sr = calloc(n + 1, sizeof(double));
		for (int i = n - 1; i >= 0; i--) {
			long double run = 0;
			AT(R, i, m) = AT(R, i + 1, m);
			for (int j = m - 1; j >= 0; j--) {
				run += w[(size_t)i * m + j] * AT(R, i + 1, j + 1);
				AT(R, i, j) = AT(R, i + 1, j) + run;
			}
			long double top = AT(R, i, 0);
			sr[i] = sr[i + 1] + (double)logl(top);
			for (int j = 0; j <= m; j++) AT(R, i, j) /= top;
		}
		double Z = sf[n];
		for (int i = 0; i < n; i++)
			for (int j = 0; j < m; j++) {
				long double f = AT(F, i, j) * AT(R, i + 1, j + 1) * w[(size_t)i * m + j];
				if (f <= 0) continue;
				double p = (double)expl(logl(f) + sf[i] + sr[i + 1] - Z);
				if (p > 0.01) printf("%d %d %.5f\n", a0 + i, b0 + j, p);
			}
		printf("Z %d %.4f\n", g, Z);
		free(w); free(F); free(R); free(extra); free(sf); free(sr);
	}
	return 0;
}
