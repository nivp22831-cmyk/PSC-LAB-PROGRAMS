// Roll No: IT106
#include <stdio.h>

int main(void) {
    char first[100], second[100];
    int i = 0, same = 1;

    printf("Enter first string (no spaces): ");
    scanf("%99s", first);
    printf("Enter second string (no spaces): ");
    scanf("%99s", second);

    while (first[i] != '\0' || second[i] != '\0') {
        if (first[i] != second[i]) { same = 0; break; }
        i++;
    }

    if (same) printf("Given strings are same.\n");
    else printf("Given strings are not same.\n");
    return 0;
}
