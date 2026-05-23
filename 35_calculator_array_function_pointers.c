#include <stdio.h>

double add(double a, double b) { return a + b; }
double subtract(double a, double b) { return a - b; }
double multiply(double a, double b) { return a * b; }
double divide(double a, double b) { return a / b; }

int main(void) {
    double (*operations[4])(double, double) = {add, subtract, multiply, divide};
    char symbols[4] = {'+', '-', '*', '/'};
    double a, b;
    int choice;

    printf("Enter two numbers: ");
    scanf("%lf %lf", &a, &b);

    printf("1.+ 2.- 3.* 4./\nSelect operation: ");
    scanf("%d", &choice);

    if (choice < 1 || choice > 4) {
        printf("Invalid choice.\n");
        return 0;
    }
    if (choice == 4 && b == 0.0) {
        printf("Division by zero is not allowed.\n");
        return 0;
    }

    printf("%.2f %c %.2f = %.2f\n", a, symbols[choice - 1], b, operations[choice - 1](a, b));
    return 0;
}
