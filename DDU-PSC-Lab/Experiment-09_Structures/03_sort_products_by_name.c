// Roll No: IT106
#include <stdio.h>
#include <string.h>

struct Product { int id; char name[50]; float price; };

int main(void) {
    struct Product p[100], temp;
    int n, i, j;

    printf("Enter number of products (1 to 100): ");
    scanf("%d", &n);
    if (n < 1 || n > 100) return 1;

    for (i = 0; i < n; i++) {
        printf("Enter product ID, name and price: ");
        scanf("%d %49s %f", &p[i].id, p[i].name, &p[i].price);
    }

    for (i = 0; i < n - 1; i++)
        for (j = 0; j < n - 1 - i; j++)
            if (strcmp(p[j].name, p[j + 1].name) > 0) {
                temp = p[j]; p[j] = p[j + 1]; p[j + 1] = temp;
            }

    printf("Products in alphabetical order:\n");
    for (i = 0; i < n; i++)
        printf("%d\t%s\t%.2f\n", p[i].id, p[i].name, p[i].price);
    return 0;
}
