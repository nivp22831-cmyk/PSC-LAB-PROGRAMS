// Roll No: IT106
#include <stdio.h>
#include <string.h>

int main(void) {
    char s[200];
    int left = 0, right, palindrome = 1;

    printf("Enter a string (no spaces): ");
    scanf("%199s", s);
    right = (int)strlen(s) - 1;

    while (left < right) {
        if (s[left] != s[right]) { palindrome = 0; break; }
        left++;
        right--;
    }

    if (palindrome) printf("String is a palindrome.\n");
    else printf("String is not a palindrome.\n");
    return 0;
}
