// Roll No: IT106
#include <stdio.h>

int main(void) {
    int a[100], n, i;
    long sum = 0;

    printf("Enter number of elements (1 to 100): ");
    scanf("%d", &n);
    if (n < 1 || n > 100) return 1;

    for (i = 0; i < n; i++) {
        printf("Enter element %d: ", i + 1);
        scanf("%d", &a[i]);
        sum += a[i];
    }
    printf("Sum = %ld\nAverage = %.2f\n", sum, (double)sum / n);
    return 0;
}
