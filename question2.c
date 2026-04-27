#include <stdio.h>

int main() {
    char item[50];
    float price, total;
    int quantity;

    printf("Enter item name: ");
    scanf("%s", item);

    printf("Enter price: ");
    scanf("%f", &price);

    printf("Enter quantity: ");
    scanf("%d", &quantity);

    total = price * quantity;

    printf("\n----- INVOICE -----\n");
    printf("Item: %s\n", item);
    printf("Price: %.2f\n", price);
    printf("Quantity: %d\n", quantity);
    printf("Total: %.2f\n", total);

    return 0;
}