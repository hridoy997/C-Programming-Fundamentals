#include <stdio.h>

int main() {
    int n, i, j;
    long long term, sum = 0;
    printf("Enter n: ");
    scanf("%d", &n);

    for(i = 1; i <= n; i++) {
        term = 0;
        for(j = 1; j <= i; j++) {
            term = term * 10 + j;
        }
        sum += term;
    }

    printf("%lld", sum);

    return 0;
}
