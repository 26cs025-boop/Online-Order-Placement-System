
#include <stdio.h>
#include <string.h>

struct Product
{
    int id;
    char name[30];
    float price;
};

int main()
{
    struct Product products[4] = {
        {1, "Laptop", 50000},
        {2, "Mobile", 20000},
        {3, "Headphones", 1500},
        {4, "Keyboard", 1000}
    };

    struct Product *ptr = products;

    int choice, quantity;
    int paymentChoice;
    float total;

    char customerName[50];
    char address[100];

    printf("====================================\n");
    printf("     ONLINE ORDER PLACEMENT SYSTEM\n");
    printf("====================================\n");

    // Display products using pointer
    printf("\nAvailable Products:\n");

    for (int i = 0; i < 4; i++)
    {
        printf("%d. %s - Rs. %.2f\n",
               (ptr + i)->id,
               (ptr + i)->name,
               (ptr + i)->price);
    }

    // MODULE 1: ORDER PLACEMENT
    printf("\n--- ORDER PLACEMENT ---\n");

    printf("Enter product ID: ");
    scanf("%d", &choice);

    if (choice < 1 || choice > 4)
    {
        printf("Invalid product ID!\n");
        return 0;
    }

    printf("Enter quantity: ");
    scanf("%d", &quantity);

    if (quantity <= 0)
    {
        printf("Invalid quantity!\n");
        return 0;
    }

    total = (ptr + choice - 1)->price * quantity;

    printf("\nOrder Details:\n");
    printf("Product: %s\n",
           (ptr + choice - 1)->name);

    printf("Quantity: %d\n", quantity);
    printf("Total Amount: Rs. %.2f\n", total);

    // MODULE 2: PAYMENT GATEWAY
    printf("\n--- PAYMENT GATEWAY ---\n");

    printf("1. UPI\n");
    printf("2. Debit/Credit Card\n");
    printf("3. Cash on Delivery\n");

    printf("Choose payment method: ");
    scanf("%d", &paymentChoice);

    if (paymentChoice < 1 || paymentChoice > 3)
    {
        printf("Invalid payment method!\n");
        return 0;
    }

    if (paymentChoice == 1)
    {
        printf("Payment Method: UPI\n");
    }
    else if (paymentChoice == 2)
    {
        printf("Payment Method: Card\n");
    }
    else
    {
        printf("Payment Method: Cash on Delivery\n");
    }

    printf("Payment Successful!\n");

    // MODULE 3: GOODS DELIVERY
    printf("\n--- GOODS DELIVERY ---\n");

    getchar(); // Clear newline from input buffer

    printf("Enter customer name: ");
    fgets(customerName, sizeof(customerName), stdin);

    customerName[strcspn(customerName, "\n")] = '\0';

    printf("Enter delivery address: ");
    fgets(address, sizeof(address), stdin);

    address[strcspn(address, "\n")] = '\0';

    // Display final order using pointer
    printf("\n====================================\n");
    printf("          ORDER CONFIRMATION\n");
    printf("====================================\n");

    printf("Customer Name: %s\n", customerName);
    printf("Product: %s\n",
           (ptr + choice - 1)->name);

    printf("Quantity: %d\n", quantity);
    printf("Total Amount: Rs. %.2f\n", total);
    printf("Delivery Address: %s\n", address);

    printf("Order Status: Order Placed\n");
    printf("Delivery Status: Goods will be delivered\n");

    printf("\nThank you for shopping!\n");

    return 0;
}
