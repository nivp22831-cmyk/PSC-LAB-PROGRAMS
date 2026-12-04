// Roll No: IT106
#include <stdio.h>

struct Product { int id; char name[50]; float price; };

int main(void) {
    struct Product p[100];
    int n, i, searchId, found = 0;

    printf("Enter number of products (1 to 100): ");
    scanf("%d", &n);
    if (n < 1 || n > 100) return 1;

    for (i = 0; i < n; i++) {
        printf("Enter product ID, name and price: ");
        scanf("%d %49s %f", &p[i].id, p[i].name, &p[i].price);
    }
    printf("Enter product ID to search: ");
    scanf("%d", &searchId);

    for (i = 0; i < n; i++)
        if (p[i].id == searchId) {
            printf("Product: %s, Price: %.2f\n", p[i].name, p[i].price);
            found = 1;
            break;
        }
    if (!found) printf("Product not found.\n");
    return 0;
}
