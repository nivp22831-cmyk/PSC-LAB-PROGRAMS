// Roll No: IT106
#include <stdio.h>

int main(void) {
    int a[100], n, i, minIndex = 0, maxIndex = 0, temp;
    printf("Enter number of elements (1 to 100): ");
    scanf("%d", &n);
    if (n < 1 || n > 100) return 1;

    for (i = 0; i < n; i++) scanf("%d", &a[i]);

    for (i = 1; i < n; i++) {
        if (a[i] < a[minIndex]) minIndex = i;
        if (a[i] > a[maxIndex]) maxIndex = i;
    }

    printf("Minimum = %d, Maximum = %d\n", a[minIndex], a[maxIndex]);
    temp = a[minIndex]; a[minIndex] = a[maxIndex]; a[maxIndex] = temp;

    printf("Array after swapping their positions: ");
    for (i = 0; i < n; i++) printf("%d ", a[i]);
    printf("\n");
    return 0;
}
