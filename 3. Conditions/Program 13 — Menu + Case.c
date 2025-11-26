// Program 13 — Menu + Case (Quotient / Remainder)
#include <stdio.h>

int main() {
    double a, b;
    int choice, c;

    printf("Enter two numbers: ");
    scanf("%lf %lf", &a, &b);

    printf("Enter choice (1-Add, 2-Sub, 3-Mul, 4-Div): ");
    scanf("%d", &choice);

    if(choice == 1) printf("Addition: %.2f", a + b);
    else if(choice == 2) printf("Subtraction: %.2f", a - b);
    else if(choice == 3) printf("Multiplication: %.2f", a * b);
    else if(choice == 4) {
        printf("Enter case (1-Quotient, 2-Remainder): ");
        scanf("%d", &c);

        if(c == 1) {
            if(b != 0) printf("Quotient: %d", (int)(a / b));
            else printf("Division by zero not allowed");
        }
        else if(c == 2) {
            if((int)b != 0) printf("Remainder: %d", (int)a % (int)b);
            else printf("Division by zero not allowed");
        }
        else printf("Invalid case");
    }
    else printf("Invalid choice");

    return 0;
}
