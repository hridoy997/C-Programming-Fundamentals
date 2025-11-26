#include <stdio.h>

int main() {
    double a, b;
    int choice, c;

    printf("Enter two numbers: ");
    scanf("%lf %lf", &a, &b);

    printf("Enter choice: ");
    scanf("%d", &choice);

    if(choice == 1) printf("Addition: %.2f", a + b);
    else if(choice == 2) printf("Subtraction: %.2f", a - b);
    else if(choice == 3) printf("Multiplication: %.2f", a * b);
    else if(choice == 4) {
        if(b == 0) printf("Error: Divisor is zero");
        else {
            printf("Enter case (1-Quotient, 2-Remainder): ");
            scanf("%d", &c);
            if(c == 1) printf("Quotient: %d", (int)(a / b));
            else if(c == 2) printf("Remainder: %d", (int)a % (int)b);
            else printf("Invalid case");
        }
    }
    else printf("Invalid choice");

    return 0;
}
