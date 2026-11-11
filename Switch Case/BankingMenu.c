/*
 * Banking Menu
 * Module: Switch Case
 * Sample input: 3 500
 * Expected output includes: New balance = 4500.00
 * Build this file independently; see the module README for details.
 */

#include <stdio.h>
#include <math.h>

int main(void)
{
    int choice;
    double balance = 5000.0, amount;

    printf("1. Check Balance\n");
    printf("2. Deposit\n");
    printf("3. Withdraw\n");
    printf("Enter choice: ");
    if (scanf("%d", &choice) != 1)
    {
        fprintf(stderr, "Invalid input.\n");
        return 1;
    }

    switch (choice)
    {
    case 1:
        printf("Balance = %.2f Tk\n", balance);
        break;

    case 2:
        printf("Enter deposit amount: ");
        if (scanf("%lf", &amount) != 1)
        {
            fprintf(stderr, "Invalid input.\n");
            return 1;
        }
        if (!isfinite(amount))
        {
            fprintf(stderr, "Input must be finite.\n");
            return 1;
        }

        if (amount > 0)
            printf("New balance = %.2f Tk\n", balance + amount);
        else
            printf("Invalid amount\n");
        break;

    case 3:
        printf("Enter withdrawal amount: ");
        if (scanf("%lf", &amount) != 1)
        {
            fprintf(stderr, "Invalid input.\n");
            return 1;
        }
        if (!isfinite(amount))
        {
            fprintf(stderr, "Input must be finite.\n");
            return 1;
        }

        if (amount <= 0)
            printf("Invalid amount\n");
        else if (amount > balance)
            printf("Insufficient balance\n");
        else
            printf("New balance = %.2f Tk\n", balance - amount);
        break;

    default:
        printf("Invalid choice\n");
    }

    return 0;
}
