// Roll No: IT106
#include <stdio.h>

int main(void) {
    int i, j;

    printf("Pattern 1: Star triangle\n");
    for (i = 1; i <= 5; i++) {
        for (j = 1; j <= i; j++) printf("*");
        printf("\n");
    }

    printf("\nPattern 2: Number triangle\n");
    for (i = 1; i <= 5; i++) {
        for (j = 1; j <= i; j++) printf("%d", j);
        printf("\n");
    }

    printf("\nPattern 3: Indented star triangle\n");
    for (i = 1; i <= 5; i++) {
        for (j = 1; j <= 5 - i; j++) printf(" ");
        for (j = 1; j <= i; j++) printf("*");
        printf("\n");
    }

    printf("\nPattern 4: Repeated-number triangle\n");
    for (i = 1; i <= 5; i++) {
        for (j = 1; j <= i; j++) printf("%d", i);
        printf("\n");
    }
    return 0;
}
