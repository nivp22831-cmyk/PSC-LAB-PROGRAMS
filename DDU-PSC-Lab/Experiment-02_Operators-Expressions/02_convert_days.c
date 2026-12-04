// Roll No: IT106
#include <stdio.h>

int main(void) {
    int totalDays, years, months, days;
    printf("Enter total number of days: ");
    scanf("%d", &totalDays);

    if (totalDays < 0) {
        printf("Days cannot be negative.\n");
        return 1;
    }

    years = totalDays / 360;       /* 12 months x 30 days */
    totalDays %= 360;
    months = totalDays / 30;
    days = totalDays % 30;

    printf("%d year(s), %d month(s), %d day(s)\n", years, months, days);
    return 0;
}
