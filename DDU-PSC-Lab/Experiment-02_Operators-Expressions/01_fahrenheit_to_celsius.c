// Roll No: IT106
#include <stdio.h>

int main(void) {
    double fahrenheit, celsius;
    printf("Enter temperature in Fahrenheit: ");
    scanf("%lf", &fahrenheit);
    celsius = (fahrenheit - 32.0) / 1.8;
    printf("Temperature in Celsius = %.2f\n", celsius);
    return 0;
}
