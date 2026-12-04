// Roll No: IT106
#include <stdio.h>

int main(void) {
    FILE *fp;
    int n, i, value, readValue, count = 0;
    long sum = 0;

    printf("How many integers? ");
    scanf("%d", &n);
    if (n <= 0) {
        printf("Enter a positive count.\n");
        return 1;
    }

    fp = fopen("numbers.txt", "w");
    if (fp == NULL) {
        perror("Unable to open file");
        return 1;
    }

    for (i = 0; i < n; i++) {
        printf("Enter integer %d: ", i + 1);
        scanf("%d", &value);
        fprintf(fp, "%d\n", value);
    }
    fclose(fp);

    fp = fopen("numbers.txt", "r");
    if (fp == NULL) {
        perror("Unable to read file");
        return 1;
    }

    while (fscanf(fp, "%d", &readValue) == 1) {
        sum += readValue;
        count++;
    }
    fclose(fp);

    if (count > 0)
        printf("Average of numbers read from file = %.2f\n", (double)sum / count);
    else
        printf("No numbers found in file.\n");
    return 0;
}
