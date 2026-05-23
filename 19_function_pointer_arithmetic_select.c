#include <stdio.h>

double add(double a, double b) { return a + b; }
double subtract(double a, double b) { return a - b; }
double multiply(double a, double b) { return a * b; }
double divide(double a, double b) { return a / b; }

int main(void) {
    double a, b;
    int choice;
    double (*operation)(double, double) = NULL;

    printf("Enter two numbers: ");
    scanf("%lf %lf", &a, &b);

    printf("1.Add 2.Subtract 3.Multiply 4.Divide\nChoose operation: ");
    scanf("%d", &choice);

    switch (choice) {
        case 1: operation = add; break;
        case 2: operation = subtract; break;
        case 3: operation = multiply; break;
        case 4:
            if (b == 0.0) {
                printf("Division by zero is not allowed.\n");
                return 0;
            }
            operation = divide;
            break;
        default:
            printf("Invalid choice.\n");
            return 0;
    }

    printf("Result = %.2f\n", operation(a, b));
    return 0;
}
