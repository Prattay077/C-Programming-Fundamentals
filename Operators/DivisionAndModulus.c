/*
 * Division And Modulus
 * Module: Operators
 * Sample input: 9 4
 * Expected output includes: Quotient = 2
 * Build this file independently; see the module README for details.
 */

#include <stdio.h>

int main(void)
{
    int a, b;

    printf("Enter dividend and divisor: ");
    if (scanf("%d %d", &a, &b) != 2)
    {
        fprintf(stderr, "Invalid input.\n");
        return 1;
    }

    if (b == 0)
    {
        printf("Divisor cannot be zero.\n");
        return 0;
    }

    printf("Quotient = %lld\n", (long long)a / b);
    printf("Remainder = %lld\n", (long long)a % b);

    return 0;
}
