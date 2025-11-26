// Program 26 — Sum of 1²·2 + 2²·3 + … + N²·(N+1)
#include <stdio.h>

int main() {
    int n, i;
    int sum = 0;
    printf("Enter N: ");
    scanf("%d", &n);

    for(i = 1; i <= n; i++) {
        sum += i * i * (i + 1);
    }

    printf("Result: %d", sum);

    return 0;
}
