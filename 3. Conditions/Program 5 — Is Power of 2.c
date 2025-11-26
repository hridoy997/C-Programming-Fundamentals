#include <stdio.h>

int main() {
    int n;
    printf("Enter a positive nonzero integer: ");
    scanf("%d", &n);

    if(n > 0 && (n & (n - 1)) == 0)
        printf("Yes");
    else
        printf("No");

    return 0;
}
