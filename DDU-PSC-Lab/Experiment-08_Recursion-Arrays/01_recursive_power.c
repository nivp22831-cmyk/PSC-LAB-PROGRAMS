// Roll No: IT106
#include <stdio.h>

double power(double x, int y) {
    if (y == 0) return 1.0;
    if (y < 0) return 1.0 / power(x, -y);
    return x * power(x, y - 1);
}

int main(void) {
    double x;
    int y;
    printf("Enter base and integer exponent: ");
    scanf("%lf %d", &x, &y);
    if (x == 0.0 && y < 0) {
        printf("Zero cannot have a negative exponent.\n");
        return 1;
    }
    printf("Result = %.6f\n", power(x, y));
    return 0;
}
