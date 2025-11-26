#include <stdio.h>

int main() {
    int d;
    printf("Enter a one-digit integer (0-9): ");
    scanf("%d", &d);

    if(d == 0) printf("zero");
    else if(d == 1) printf("one");
    else if(d == 2) printf("two");
    else if(d == 3) printf("three");
    else if(d == 4) printf("four");
    else if(d == 5) printf("five");
    else if(d == 6) printf("six");
    else if(d == 7) printf("seven");
    else if(d == 8) printf("eight");
    else if(d == 9) printf("nine");
    else printf("Not a one-digit number");

    return 0;
}
