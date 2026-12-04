// Roll No: IT106
#include <stdio.h>

int main(void) {
    char s[200];
    int i = 0, count = 0;

    printf("Enter a string (no spaces): ");
    scanf("%199s", s);

    while (s[i] != '\0') {
        if (s[i] >= 'a' && s[i] <= 'z') s[i] = s[i] - 'a' + 'A';
        else if (s[i] >= 'A' && s[i] <= 'Z') s[i] = s[i] - 'A' + 'a';
        count++;
        i++;
    }
    printf("Converted string = %s\nCharacter count = %d\n", s, count);
    return 0;
}
