// Roll No: IT106
#include <stdio.h>

struct Student {
    int id;
    char name[50];
    float marks[3];
    float total;
};

int main(void) {
    struct Student s[10];
    int i, j, highest = 0;

    for (i = 0; i < 10; i++) {
        printf("Student %d - enter ID, name and 3 subject marks: ", i + 1);
        scanf("%d %49s %f %f %f", &s[i].id, s[i].name,
              &s[i].marks[0], &s[i].marks[1], &s[i].marks[2]);
        s[i].total = s[i].marks[0] + s[i].marks[1] + s[i].marks[2];
        if (i == 0 || s[i].total > s[highest].total) highest = i;
    }

    printf("\nID\tName\tMarks1\tMarks2\tMarks3\tTotal\n");
    for (i = 0; i < 10; i++)
        printf("%d\t%s\t%.1f\t%.1f\t%.1f\t%.1f\n", s[i].id, s[i].name,
               s[i].marks[0], s[i].marks[1], s[i].marks[2], s[i].total);

    printf("\nHighest total: %s (ID %d), Total = %.1f\n",
           s[highest].name, s[highest].id, s[highest].total);
    return 0;
}
