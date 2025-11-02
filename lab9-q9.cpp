#include <stdio.h>
float Total(int quantity, float price) {
    return quantity*price;
}

int main() {
    char customerName[50], itemName[50];
    int items, quantity;
    float price, itemTotal, totalBill = 0.0;

    printf("Enter customer name: ");
    scanf("%[^\n]",customerName);
    printf("Enter number of items purchased: ");
    scanf("%d", &items);
  
    printf("\nEnter item details\n");
    for (int i=0; i<items; i++) {
        printf("\nItem %d name: ", i+1);
        getchar();
        scanf("%[^\n]", itemName);
        
        printf("Quantity: ");
        scanf("%d", &quantity);

        printf("Price per unit: ");
        scanf("%f", &price);

        itemTotal=Total(quantity, price);
        totalBill += itemTotal;

        printf("Total for %s : %.2f\n",itemName, itemTotal);
    }

    printf("\n\nCustomer Name: %s\n", customerName);
    printf("Total Bill: %.2f\n", totalBill);

    return 0;
}

