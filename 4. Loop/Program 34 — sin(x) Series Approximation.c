#include <stdio.h>

int main() {
    double x;
    printf("Enter x (in radians): ");
    scanf("%lf", &x);

    double term = x;
    double sum = 0.0;
    int n = 1;

    while(term > 0.000001 || term < -0.000001) {
        sum += term;
        n += 2;
        term *= -1 * x * x / (n * (n - 1));
    }

    printf("%.3lf", sum);

    return 0;
}
