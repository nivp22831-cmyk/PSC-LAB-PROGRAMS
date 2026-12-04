// Roll No: IT106
#include <stdio.h>

int main(void) {
    int n, i;
    unsigned long long first = 0, second = 1, next;

    printf("Enter number of terms (1 to 93): ");
    scanf("%d", &n);
    if (n < 1 || n > 93) {
        printf("Please enter between 1 and 93 terms.\n");
        return 1;
    }

    for (i = 1; i <= n; i++) {
        printf("%llu", first);
        if (i < n) printf(" ");
        next = first + second;
        first = second;
        second = next;
    }
    printf("\n");
    return 0;
}
