// Roll No: IT106
#include <stdio.h>

struct Student { char name[50]; int id; float percentage; };

int main(void) {
    struct Student students[100], *p = students, *highest;
    int n, i;

    printf("Enter number of students (1 to 100): ");
    scanf("%d", &n);
    if (n < 1 || n > 100) return 1;

    for (i = 0; i < n; i++) {
        printf("Enter name, ID and percentage: ");
        scanf("%49s %d %f", (p + i)->name, &(p + i)->id, &(p + i)->percentage);
    }

    highest = p;
    for (i = 1; i < n; i++)
        if ((p + i)->percentage > highest->percentage) highest = p + i;

    printf("Highest percentage student:\nName: %s\nID: %d\nPercentage: %.2f\n",
           highest->name, highest->id, highest->percentage);
    return 0;
}
