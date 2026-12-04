// Roll No: IT106
#include <stdio.h>

int main(void) {
    int n, i, isPrime = 1;
    printf("Enter an integer: ");
    scanf("%d", &n);

    if (n <= 1) isPrime = 0;
    for (i = 2; i <= n / i && isPrime; i++) {
        if (n % i == 0) isPrime = 0;
    }

    if (isPrime) printf("%d is prime.\n", n);
    else printf("%d is not prime.\n", n);
    return 0;
}
