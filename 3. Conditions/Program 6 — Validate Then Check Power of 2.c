#include <stdio.h>

int main() {
    int n;
    printf("Enter an integer: ");
    scanf("%d", &n);

    if(n > 0) {
        if((n & (n - 1)) == 0)
            printf("Yes");
        else
            printf("No");
    }
    else if(n == 0)
        printf("Zero is not a valid input");
    else
        printf("Negative input is not valid");

    return 0;
}
