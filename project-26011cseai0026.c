#include <stdio.h>

int main() {
    double a, d, term, nth, sum = 0, sum2;
    int n, i;

    printf("Enter first term (a): ");
    scanf("%lf", &a);

    printf("Enter common difference (d): ");
    scanf("%lf", &d);

    printf("Enter number of terms (n): ");
    scanf("%d", &n);

    if (n < 1) {
        printf("Number of terms should be at least 1.\n");
        return 0;
    }

    nth = a + (n - 1) * d;

    printf("AP Series: ");
    for (i = 0; i < n; i++) {
        term = a + i * d;
        printf("%.2lf ", term);
        sum = sum + term;
    }

    sum2 = n * (2 * a + (n - 1) * d) / 2.0;

    printf("\nnth term = %.2lf\n", nth);
    printf("Sum using loop = %.2lf\n", sum);
    printf("Sum using formula = %.2lf\n", sum2);

    return 0;
}