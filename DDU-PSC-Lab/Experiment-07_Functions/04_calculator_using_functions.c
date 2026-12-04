// Roll No: IT106
#include <stdio.h>

double add(double a, double b) { return a + b; }
double subtract(double a, double b) { return a - b; }
double multiply(double a, double b) { return a * b; }
double divide(double a, double b) { return a / b; }

int main(void) {
    double a, b;
    printf("Enter two numbers: ");
    scanf("%lf %lf", &a, &b);

    printf("Addition = %.2f\n", add(a, b));
    printf("Subtraction = %.2f\n", subtract(a, b));
    printf("Multiplication = %.2f\n", multiply(a, b));
    if (b != 0) printf("Division = %.2f\n", divide(a, b));
    else printf("Division is undefined (second number is zero).\n");
    return 0;
}
