// Roll No: IT106
#include <stdio.h>

struct Item { char name[50]; float price; int quantity; };

void updateItem(struct Item *item, float newPrice, int newQuantity) {
    item->price = newPrice;
    item->quantity = newQuantity;
}

int main(void) {
    struct Item item;
    float price;
    int quantity;

    printf("Enter item name, price and quantity: ");
    scanf("%49s %f %d", item.name, &item.price, &item.quantity);
    printf("Enter updated price and quantity: ");
    scanf("%f %d", &price, &quantity);

    updateItem(&item, price, quantity);
    printf("Updated item: %s, Price = %.2f, Quantity = %d\n",
           item.name, item.price, item.quantity);
    return 0;
}
