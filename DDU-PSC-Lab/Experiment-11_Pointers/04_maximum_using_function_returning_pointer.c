// Roll No: IT106
#include <stdio.h>

int *findMaximum(int a[], int n) {
    int i, *maximum = &a[0];
    for (i = 1; i < n; i++)
        if (a[i] > *maximum) maximum = &a[i];
    return maximum;
}

int main(void) {
    int a[100], n, i, *maxPtr;
    printf("Enter number of elements (1 to 100): ");
    scanf("%d", &n);
    if (n < 1 || n > 100) return 1;
    for (i = 0; i < n; i++) scanf("%d", &a[i]);

    maxPtr = findMaximum(a, n);
    printf("Maximum number = %d\n", *maxPtr);
    return 0;
}
