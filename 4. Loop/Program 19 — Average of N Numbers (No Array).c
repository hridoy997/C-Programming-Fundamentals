#include <stdio.h>

int main() {
    int n, i;
    double x, sum = 0.0;
    printf("Enter N: ");
    scanf("%d", &n);

    for(i = 1; i <= n; i++) {
        scanf("%lf", &x);
        sum += x;
    }

    printf("AVG of %d inputs: %lf", n, sum / n);

    return 0;
}
