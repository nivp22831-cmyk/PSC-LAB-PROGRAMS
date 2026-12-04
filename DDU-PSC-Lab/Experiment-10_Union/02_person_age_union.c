// Roll No: IT106
#include <stdio.h>

struct Date { int day, month, year; };
union AgeDetail {
    struct Date birthDate; /* Used for a child (age <= 18). */
    int age;                /* Used for an adult (19 to 60). */
    char message[20];       /* Used for an aged person (> 60). */
};
struct Person { char name[50]; int category; union AgeDetail detail; };

int main(void) {
    struct Person people[10];
    int currentYear, i, age, birthYear;

    printf("Enter current year: ");
    scanf("%d", &currentYear);

    for (i = 0; i < 10; i++) {
        int day, month;
        printf("\nPerson %d - enter name and birth date (DD MM YYYY): ", i + 1);
        scanf("%49s %d %d %d", people[i].name, &day, &month, &birthYear);
        age = currentYear - birthYear;

        if (age <= 18) {
            people[i].category = 1;
            people[i].detail.birthDate.day = day;
            people[i].detail.birthDate.month = month;
            people[i].detail.birthDate.year = birthYear;
        } else if (age <= 60) {
            people[i].category = 2;
            people[i].detail.age = age;
        } else {
            people[i].category = 3;
            snprintf(people[i].detail.message, sizeof(people[i].detail.message),
                     "old person");
        }
    }

    printf("\nPerson details:\n");
    for (i = 0; i < 10; i++) {
        printf("%s: ", people[i].name);
        if (people[i].category == 1)
            printf("Birth date = %02d-%02d-%04d\n",
                   people[i].detail.birthDate.day,
                   people[i].detail.birthDate.month,
                   people[i].detail.birthDate.year);
        else if (people[i].category == 2)
            printf("Age = %d years\n", people[i].detail.age);
        else
            printf("%s\n", people[i].detail.message);
    }
    return 0;
}
