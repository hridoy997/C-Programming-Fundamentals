// Program 25 — Sum of Series 1, -2, 3, -4, … N Terms
#include <stdio.h>

int main() {
    int n, i, sign;
    int sum = 0;
    printf("Enter N: ");
    scanf("%d", &n);

    for(i = 1; i <= n; i++) {
        if(i % 2 == 1) sign = 1;
        else sign = -1;
        sum += sign * i;
    }

    printf("Result: %d", sum);

    return 0;
}
