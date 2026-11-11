/*
 * PCDiscount Calculator
 * Module: Problem Solving
 * Sample input: 65001
 * Expected output includes: Discount applied: 4875.07
 * Build this file independently; see the module README for details.
 */

#include <stdio.h>
#include <math.h>

int main(void)
{
    double price, rate = 0.0, discount;
    printf("Enter the total price of the PC: ");
    if (scanf("%lf", &price) != 1 || !isfinite(price) || price < 0)
    {
        fprintf(stderr, "Invalid price.\n");
        return 1;
    }
    if (price > 80000)
        rate = 0.12;
    else if (price > 70000)
        rate = 0.09;
    else if (price > 60000)
        rate = 0.075;
    else if (price > 50000)
        rate = 0.05;
    discount = price * rate;
    printf("Total price before discount: %.2f\n", price);
    printf("Discount applied: %.2f\n", discount);
    printf("Final cost: %.2f\n", price - discount);
    return 0;
}
