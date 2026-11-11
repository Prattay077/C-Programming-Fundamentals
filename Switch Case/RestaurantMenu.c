/*
 * Restaurant Menu
 * Module: Switch Case
 * Sample input: 1 2
 * Expected output includes: Total bill = 500 Tk
 * Build this file independently; see the module README for details.
 */

#include <stdio.h>

int main(void)
{
    int choice, quantity;
    int price = 0;

    printf("===== Restaurant Menu =====\n");
    printf("1. Burger - 250 Tk\n");
    printf("2. Pizza  - 400 Tk\n");
    printf("3. Sandwich - 150 Tk\n");
    printf("Choose an item: ");
    if (scanf("%d", &choice) != 1)
    {
        fprintf(stderr, "Invalid input.\n");
        return 1;
    }

    switch (choice)
    {
    case 1:
        price = 250;
        break;
    case 2:
        price = 400;
        break;
    case 3:
        price = 150;
        break;
    default:
        printf("Invalid choice\n");
        return 0;
    }

    printf("Enter quantity: ");
    if (scanf("%d", &quantity) != 1)
    {
        fprintf(stderr, "Invalid input.\n");
        return 1;
    }

    if (quantity <= 0)
    {
        printf("Invalid quantity\n");
        return 0;
    }

    printf("Total bill = %lld Tk\n", (long long)price * quantity);

    return 0;
}
