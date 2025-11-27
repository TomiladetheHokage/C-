#include <stdio.h>

int main () {
    char itemName[50];
    float itemPrice;
    int quantity;
    float totalPrice;

    printf("Enter the name of the item: ");
    scanf("%s", itemName);

    printf("Enter the price of the item: ");
    int priceStatus = scanf("%f", &itemPrice);
    if (itemPrice < 0 ) {
        printf("Price cannot be negative.\n");
        return 1;
    }
    else if (priceStatus != 1) {
        printf("Invalid input for price.\n");
        return 1;
    }

    printf("Enter the quantity: ");
    scanf("%d", &quantity);

    totalPrice = itemPrice * quantity;

    printf("Total price for %d items at %.2f each is: %.2f\n", quantity, itemPrice, totalPrice);

    return 0;
}