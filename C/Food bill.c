#include <stdio.h>
int main()
{
    int choice, quantity;
    float total = 0;
    char more;

    // Menu items and prices
    char items[][30] = {"Burger", "Pizza", "Pasta", "Sandwich"};
    float prices[] = {50.0, 150.0, 120.0, 60.0};

    printf("====== Welcome to the Food Billing System ======\n");

    do {
        printf("\n--- Menu ---\n");
        for(int i = 0; i < 4; i++)
        {
            printf("%d. %s - %.2f\n", i + 1, items[i], prices[i]);
        }

        printf("\nEnter your choice (1-4): ");
        scanf("%d", &choice);

        if(choice >= 1 && choice <= 4)
        {
            printf("Enter quantity of %s: ", items[choice - 1]);
            scanf("%d", &quantity);
            total += prices[choice - 1] * quantity;
        }
        else
        {
            printf("Invalid choice! Please choose between 1 to 4.\n");
        }

        printf("Do you want to order more? (y/n): ");
        scanf(" %c", &more);

    } while(more == 'y' || more == 'Y');

    printf("\n======= Final Bill =======\n");
    printf("Total Amount: %.2f\n", total);
    printf("Thank you! Visit Again!\n");

    return 0;
}
