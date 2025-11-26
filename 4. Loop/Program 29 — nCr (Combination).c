#include <stdio.h>

long long fact(int x) {
    long long f = 1;
    int i;
    for(i = 1; i <= x; i++) f *= i;
    return f;
}

int main() {
    int n, r;
    long long nCr;
    printf("Enter n and r: ");
    scanf("%d %d", &n, &r);

    if(r > n || n < 0 || r < 0) {
        printf("Invalid input");
        return 0;
    }

    nCr = fact(n) / (fact(r) * fact(n - r));
    printf("%lld", nCr);

    return 0;
}
