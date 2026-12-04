// Roll No: IT106
#include <stdio.h>

int main(void) {
    int ch;
    long blanks = 0, tabs = 0, newlines = 0;

    printf("Enter text. Press Ctrl+Z then Enter (Windows) to finish:\n");
    while ((ch = getchar()) != EOF) {
        if (ch == ' ') blanks++;
        else if (ch == '\t') tabs++;
        else if (ch == '\n') newlines++;
    }

    printf("Blanks = %ld\nTabs = %ld\nNewlines = %ld\n",
           blanks, tabs, newlines);
    return 0;
}
