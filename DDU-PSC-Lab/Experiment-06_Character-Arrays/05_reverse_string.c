// Roll No: IT106
#include <stdio.h>
#include <string.h>

int main(void) {
    char s[200], temp;
    int i, length;

    printf("Enter a string (no spaces): ");
    scanf("%199s", s);
    length = (int)strlen(s);

    for (i = 0; i < length / 2; i++) {
        temp = s[i];
        s[i] = s[length - 1 - i];
        s[length - 1 - i] = temp;
    }
    printf("Reversed string = %s\n", s);
    return 0;
}
