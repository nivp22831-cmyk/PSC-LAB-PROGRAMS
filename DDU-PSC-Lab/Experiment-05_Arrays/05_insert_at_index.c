// Roll No: IT106
#include <stdio.h>

int main(void) {
    int a[101], n, index, value, i;
    printf("Enter number of elements (0 to 100): ");
    scanf("%d", &n);
    if (n < 0 || n >= 100) return 1;

    for (i = 0; i < n; i++) scanf("%d", &a[i]);
    printf("Enter index (0 to %d) and value: ", n);
    scanf("%d %d", &index, &value);
    if (index < 0 || index > n) {
        printf("Invalid index.\n");
        return 1;
    }

    for (i = n; i > index; i--) a[i] = a[i - 1];
    a[index] = value;
    n++;

    printf("Array after insertion: ");
    for (i = 0; i < n; i++) printf("%d ", a[i]);
    printf("\n");
    return 0;
}
