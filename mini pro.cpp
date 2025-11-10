#include <stdio.h>
#include <stdlib.h>

double horner(double coeffs[], int degree, double x) {
    double result = coeffs[degree]; 
    for (int i = degree - 1; i >= 0; --i) {
        result = result * x + coeffs[i];
    }
    return result;
}

int main() {
    int n;
    printf("Enter degree of polynomial (n): ");
    if (scanf("%d", &n) != 1 || n < 0) {
        fprintf(stderr, "Invalid degree.\n");
        return 1;
    }

    double *coeffs = malloc((n + 1) * sizeof(double));
    if (!coeffs) {
        fprintf(stderr, "Memory allocation failed.\n");
        return 1;
    }

    printf("Enter %d coefficients a0 a1 ... a%d (constant term first):\n", n + 1, n);
    for (int i = 0; i <= n; ++i) {
        if (scanf("%lf", &coeffs[i]) != 1) {
            fprintf(stderr, "Invalid coefficient input.\n");
            free(coeffs);
            return 1;
        }
    }

    double x;
    printf("Enter value of x: ");
    if (scanf("%lf", &x) != 1) {
        fprintf(stderr, "Invalid x.\n");
        free(coeffs);
        return 1;
    }

    double value = horner(coeffs, n, x);
    printf("P(%.6g) = %.12g\n", x, value);

    free(coeffs);
    return 0;
}
