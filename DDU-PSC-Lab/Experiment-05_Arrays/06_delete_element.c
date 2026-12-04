// Roll No: IT106
#include <stdio.h>

int main(void) {
    int a[100], n, value, i, pos = -1;
    printf("Enter number of elements (1 to 100): ");
    scanf("%d", &n);
    if (n < 1 || n > 100) return 1;

    for (i = 0; i < n; i++) scanf("%d", &a[i]);
    printf("Enter value to delete (first occurrence): ");
    scanf("%d", &value);

    for (i = 0; i < n; i++)
        if (a[i] == value) { pos = i; break; }

    if (pos == -1) {
        printf("Element not found.\n");
    } else {
        for (i = pos; i < n - 1; i++) a[i] = a[i + 1];
        n--;
        printf("Array after deletion: ");
        for (i = 0; i < n; i++) printf("%d ", a[i]);
        printf("\n");
    }
    return 0;
}
