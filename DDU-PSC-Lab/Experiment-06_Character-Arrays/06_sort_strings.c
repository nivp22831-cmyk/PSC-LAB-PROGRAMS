// Roll No: IT106
#include <stdio.h>
#include <string.h>

int main(void) {
    char words[20][100], temp[100];
    int n, i, j;

    printf("Enter number of strings (1 to 20): ");
    scanf("%d", &n);
    if (n < 1 || n > 20) return 1;

    for (i = 0; i < n; i++) {
        printf("String %d: ", i + 1);
        scanf("%99s", words[i]);
    }

    for (i = 0; i < n - 1; i++)
        for (j = 0; j < n - 1 - i; j++)
            if (strcmp(words[j], words[j + 1]) > 0) {
                strcpy(temp, words[j]);
                strcpy(words[j], words[j + 1]);
                strcpy(words[j + 1], temp);
            }

    printf("Strings in alphabetical order:\n");
    for (i = 0; i < n; i++) printf("%s\n", words[i]);
    return 0;
}
