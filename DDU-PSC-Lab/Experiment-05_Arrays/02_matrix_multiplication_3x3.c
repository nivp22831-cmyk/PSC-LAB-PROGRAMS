// Roll No: IT106
#include <stdio.h>

int main(void) {
    int a[3][3], b[3][3], c[3][3] = {{0}};
    int i, j, k;

    printf("Enter 9 elements of first 3x3 matrix:\n");
    for (i = 0; i < 3; i++)
        for (j = 0; j < 3; j++) scanf("%d", &a[i][j]);

    printf("Enter 9 elements of second 3x3 matrix:\n");
    for (i = 0; i < 3; i++)
        for (j = 0; j < 3; j++) scanf("%d", &b[i][j]);

    for (i = 0; i < 3; i++)
        for (j = 0; j < 3; j++)
            for (k = 0; k < 3; k++) c[i][j] += a[i][k] * b[k][j];

    printf("Product matrix:\n");
    for (i = 0; i < 3; i++) {
        for (j = 0; j < 3; j++) printf("%d\t", c[i][j]);
        printf("\n");
    }
    return 0;
}
