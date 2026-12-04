// Roll No: IT106
#include <stdio.h>

int main(void) {
    double number;
    printf("Enter a number: ");
    scanf("%lf", &number);

    if (number > 0)
        printf("The number is positive.\n");
    else if (number < 0)
        printf("The number is negative.\n");
    else
        printf("The number is zero.\n");

    return 0;
}
