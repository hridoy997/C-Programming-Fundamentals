// Program 10 — Expression Evaluator ( + - * / )
#include <stdio.h>

int main() {
    double a, b;
    char op;

    printf("Enter expression (a op b): ");
    scanf("%lf %c %lf", &a, &op, &b);

    if(op == '+') printf("Addition: %.6f", a + b);
    else if(op == '-') printf("Subtraction: %.6f", a - b);
    else if(op == '*') printf("Multiplication: %.6f", a * b);
    else if(op == '/') {
        if(b != 0) printf("Division: %.6f", a / b);
        else printf("Division: Zero as divisor is not valid!");
    }
    else printf("Unknown operator");

    return 0;
}