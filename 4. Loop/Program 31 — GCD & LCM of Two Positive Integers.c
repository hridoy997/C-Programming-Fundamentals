#include <stdio.h>

int main() {
    int a, b, x, y, t, gcd, lcm;
    printf("Enter two numbers: ");
    scanf("%d %d", &a, &b);

    x = a;
    y = b;

    while(y != 0) {
        t = x % y;
        x = y;
        y = t;
    }
    gcd = x;
    lcm = (a / gcd) * b;

    printf("GCD: %d\n", gcd);
    printf("LCM: %d\n", lcm);

    return 0;
}
