// Roll No: IT106
#include <stdio.h>

int main(void) {
    int a[10][10], n, i, j, symmetric = 1;
    int *p = &a[0][0];

    printf("Enter order of square matrix (1 to 10): ");
    scanf("%d", &n);
    if (n < 1 || n > 10) return 1;

    printf("Enter matrix elements:\n");
    for (i = 0; i < n * n; i++) scanf("%d", p + i);

    for (i = 0; i < n; i++)
        for (j = 0; j < n; j++)
            if (*(p + i * n + j) != *(p + j * n + i)) symmetric = 0;

    if (symmetric) printf("Matrix is symmetric.\n");
    else printf("Matrix is not symmetric.\n");
    return 0;
}
