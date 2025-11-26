// Program 1 — Positive / Negative / Zero
#include <stdio.h>

int main() {
    float num;
    printf("Enter a number: ");
    scanf("%f", &num);

    if(num > 0)
        printf("Positive");
    else if(num < 0)
        printf("Negative");
    else
        printf("Zero");

    return 0;
}
