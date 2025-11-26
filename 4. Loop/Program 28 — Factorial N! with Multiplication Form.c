#include <stdio.h>

int main() {
    int n, i;
    long long fact = 1;
    printf("Enter N: ");
    scanf("%d", &n);

    printf("%d! = ", n);

    for(i = n; i >= 1; i--) {
        fact *= i;
        printf("%d", i);
        if(i != 1) printf(" X ");
    }

    printf(" = %lld", fact);

    return 0;
}
