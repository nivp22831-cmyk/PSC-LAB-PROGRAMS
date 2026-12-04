// Roll No: IT106
#include <stdio.h>
#include <string.h>

int appendLastThree(char first[], size_t capacity, const char second[]) {
    size_t len1 = strlen(first), len2 = strlen(second);
    size_t count = len2 < 3 ? len2 : 3;
    size_t i;

    if (len1 + count >= capacity) return 0;
    for (i = 0; i < count; i++) first[len1 + i] = second[len2 - count + i];
    first[len1 + count] = '\0';
    return 1;
}

int main(void) {
    char first[200], second[100];
    printf("Enter first string (no spaces): ");
    scanf("%199s", first);
    printf("Enter second string (no spaces): ");
    scanf("%99s", second);

    if (appendLastThree(first, sizeof(first), second))
        printf("Updated first string = %s\n", first);
    else
        printf("Not enough space in first string.\n");
    return 0;
}
