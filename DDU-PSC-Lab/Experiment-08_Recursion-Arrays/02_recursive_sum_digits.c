// Roll No: IT106
#include <stdio.h>

int sumDigits(long long n) {
    if (n < 0) n = -n;
    if (n < 10) return (int)n;
    return (int)(n % 10) + sumDigits(n / 10);
}

int main(void) {
    long long n;
    printf("Enter an integer: ");
    scanf("%lld", &n);
    printf("Sum of digits = %d\n", sumDigits(n));
    return 0;
}
