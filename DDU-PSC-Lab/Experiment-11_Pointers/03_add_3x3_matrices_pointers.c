// Roll No: IT106
#include <stdio.h>

int main(void) {
    int a[3][3], b[3][3], c[3][3];
    int *p1 = &a[0][0], *p2 = &b[0][0], *p3 = &c[0][0];
    int i;

    printf("Enter 9 elements of first matrix:\n");
    for (i = 0; i < 9; i++) scanf("%d", p1 + i);
    printf("Enter 9 elements of second matrix:\n");
    for (i = 0; i < 9; i++) scanf("%d", p2 + i);

    for (i = 0; i < 9; i++) *(p3 + i) = *(p1 + i) + *(p2 + i);

    printf("Sum matrix:\n");
    for (i = 0; i < 9; i++) {
        printf("%d\t", *(p3 + i));
        if ((i + 1) % 3 == 0) printf("\n");
    }
    return 0;
}
