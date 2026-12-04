// Roll No: IT106
#include <stdio.h>

char *mystrcat(char *s, const char *t) {
    char *start = s;
    while (*s != '\0') s++;
    while ((*s++ = *t++) != '\0') { }
    return start;
}

int main(void) {
    char s[200], t[100];
    printf("Enter first string: ");
    scanf("%199s", s);
    printf("Enter second string: ");
    scanf("%99s", t);
    mystrcat(s, t);
    printf("Concatenated string = %s\n", s);
    return 0;
}
