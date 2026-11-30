#define _CRT_SECURE_NO_WARNINGS
#include <stdlib.h>
#include <stdio.h>
#include <math.h>
#include <string.h>

double DET(double* m, int n)
{
	double det = 1.0;

	for (int col = 0; col < n; col++) {
		int p = col;
		double maxn = fabs(*(m + col * n + col));
		for (int i = col + 1;i < n;i++) {
			double Numb = fabs(*(m + col * n + col));
			if (Numb > maxn) {
				maxn = Numb;
				p = col;
			}
		}
		if (maxn == 0)
			return 0.0;

		if (p != col) {
			double* p1 = m + p * n;
			double* p2 = m + col * n;
			for (int i = 0; i < n; i++) {
				double t = *(p1 + i);
				*(p2 + i) = *(p1 + i);
				*(p2 + i) = t;
			}
			det = -det;
		}
		double* mn = m + col * n;
		det *= *(mn + col);

		for (int i = col + 1; i < n;i++) {
			double* del = m + i * n;
			double R = *(del + col) / *(mn + col);
			for (int c = col; c < n;c++)
				*(del + c) -= R * *(mn + c);
		}
	}
	return det;
}

int main(void)
{
	int n;
	printf("Enter SIZE N: ");
	scanf("%d", &n);

	double* A = malloc((size_t)n * n * sizeof(double));
	double* tmp = malloc((size_t)n * n * sizeof(double));
	double* B = malloc((size_t)n * sizeof(double));
	double* C = malloc((size_t)n * sizeof(double));

	printf("Enter MATRIX (%d x %d):\n ", n, n);
	for (double* p = A; p < A + (size_t)n * n; p++) {
		scanf("%lf", p);
	}
	printf("Enter results(%d):\n", n);
	for (double* p = B; p < B + n; p++) {
		scanf("%lf", p);
	}
	memcpy(tmp, A, (size_t)n * n * sizeof(double));
	double detA = DET(tmp, n);
	if (detA == 0) {
		printf("Нет решения!");
		return 0;
	}

	for (int i = 0; i < n; i++) {
		memcpy(tmp, A, (size_t)n * n * sizeof(double));
		for (int r = 0; r < n; r++)
			*(tmp + r * n + i) = *(B + r);

		double detI = DET(tmp, n);
		*(C + i) = detI / detA;
	}

	printf("Result:\n");
	for (int i = 0; i < n; i++) {
		printf("x%d = %.2f\n", i + 1, *(C + i));
	}

	free(A);
	free(tmp);
	free(B);
	free(C);
	return 0;
}