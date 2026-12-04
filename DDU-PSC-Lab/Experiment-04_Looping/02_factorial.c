// Roll No: IT106
#include <stdio.h>

int main(void) {
    int n, i;
    unsigned long long factorial = 1;

    printf("Enter a non-negative integer (0 to 20): ");
    scanf("%d", &n);
    if (n < 0 || n > 20) {
        printf("Please enter a value from 0 to 20.\n");
        return 1;
    }

    for (i = 1; i <= n; i++) factorial *= (unsigned long long)i;
    printf("%d! = %llu\n", n, factorial);
    return 0;
}
