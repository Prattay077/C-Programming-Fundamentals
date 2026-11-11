/*
 * Profit Or Loss
 * Module: Conditional Statements
 * Sample input: 100 120
 * Expected output includes: Profit = 20.00
 * Build this file independently; see the module README for details.
 */

#include <stdio.h>
#include <math.h>

int main(void)
{
    float costPrice, sellingPrice;

    printf("Enter cost price and selling price: ");
    if (scanf("%f %f", &costPrice, &sellingPrice) != 2)
    {
        fprintf(stderr, "Invalid input.\n");
        return 1;
    }
    if (!isfinite(costPrice) || !isfinite(sellingPrice))
    {
        fprintf(stderr, "Input must be finite.\n");
        return 1;
    }

    if (costPrice < 0 || sellingPrice < 0)
    {
        printf("Invalid price\n");
    }
    else if (sellingPrice > costPrice)
    {
        printf("Profit = %.2f\n", sellingPrice - costPrice);
    }
    else if (costPrice > sellingPrice)
    {
        printf("Loss = %.2f\n", costPrice - sellingPrice);
    }
    else
    {
        printf("No profit, no loss\n");
    }

    return 0;
}
