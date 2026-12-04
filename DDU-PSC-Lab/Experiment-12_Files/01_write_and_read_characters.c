// Roll No: IT106
#include <stdio.h>

int main(void) {
    FILE *fp;
    int ch;

    fp = fopen("characters.txt", "w");
    if (fp == NULL) {
        perror("Unable to open file");
        return 1;
    }

    printf("Enter text (finish with Ctrl+Z then Enter on Windows):\n");
    while ((ch = getchar()) != EOF) fputc(ch, fp);
    fclose(fp);

    fp = fopen("characters.txt", "r");
    if (fp == NULL) {
        perror("Unable to read file");
        return 1;
    }

    printf("\nContent read from file:\n");
    while ((ch = fgetc(fp)) != EOF) putchar(ch);
    fclose(fp);
    return 0;
}
