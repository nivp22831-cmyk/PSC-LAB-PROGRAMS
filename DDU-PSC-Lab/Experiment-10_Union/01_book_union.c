// Roll No: IT106
#include <stdio.h>

union BookDetail {
    long long isbn;
    char title[100];
    float price;
};

int main(void) {
    union BookDetail book;
    int choice;

    /* A union shares memory: only one member is valid at a time. */
    printf("Select one book detail to enter and display:\n");
    printf("1. ISBN number\n2. Title\n3. Price\nChoice: ");
    scanf("%d", &choice);

    switch (choice) {
        case 1:
            printf("Enter ISBN number: ");
            scanf("%lld", &book.isbn);
            printf("ISBN = %lld\n", book.isbn);
            break;
        case 2:
            printf("Enter title (one word): ");
            scanf("%99s", book.title);
            printf("Title = %s\n", book.title);
            break;
        case 3:
            printf("Enter price: ");
            scanf("%f", &book.price);
            printf("Price = %.2f\n", book.price);
            break;
        default:
            printf("Invalid choice.\n");
    }
    return 0;
}
