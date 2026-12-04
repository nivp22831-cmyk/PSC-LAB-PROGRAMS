// Roll No: IT106
#include <stdio.h>

int main(void) {
    char text[200], pattern[100];
    int i, j, found = -1;

    printf("Enter main string (no spaces): ");
    scanf("%199s", text);
    printf("Enter pattern (no spaces): ");
    scanf("%99s", pattern);

    for (i = 0; text[i] != '\0'; i++) {
        for (j = 0; pattern[j] != '\0' && text[i + j] == pattern[j]; j++) { }
        if (pattern[j] == '\0') { found = i; break; }
    }

    if (found >= 0) printf("Pattern found at index %d.\n", found);
    else printf("Pattern not found.\n");
    return 0;
}
