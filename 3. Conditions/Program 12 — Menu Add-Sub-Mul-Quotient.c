// Program 12 — Menu: Add / Sub / Mul / Quotient
#include <stdio.h>

int main() {
    double a, b;
    int choice;

    printf("Enter two numbers: ");
    scanf("%lf %lf", &a, &b);

    printf("Enter choice (1-Add, 2-Sub, 3-Mul, 4-Quotient): ");
    scanf("%d", &choice);

    if(choice == 1) printf("Addition: %.2f", a + b);
    else if(choice == 2) printf("Subtraction: %.2f", a - b);
    else if(choice == 3) printf("Multiplication: %.2f", a * b);
    else if(choice == 4) {
        if(b != 0) printf("Quotient: %d", (int)(a / b));
        else printf("Division by zero not allowed");
    }
    else printf("Invalid choice");

    return 0;
}
