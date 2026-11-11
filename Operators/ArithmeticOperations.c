/*
 * Arithmetic Operations
 * Module: Operators
 * Sample input: 9 4
 * Expected output includes: Remainder = 1
 * Build this file independently; see the module README for details.
 */

#include <stdio.h>

int main(void)
{
    int a, b;

    printf("Enter two integers: ");
    if (scanf("%d %d", &a, &b) != 2)
    {
        fprintf(stderr, "Invalid input.\n");
        return 1;
    }

    printf("Addition = %lld\n", (long long)a + b);
    printf("Subtraction = %lld\n", (long long)a - b);
    printf("Multiplication = %lld\n", (long long)a * b);

    if (b != 0)
    {
        printf("Division = %lld\n", (long long)a / b);
        printf("Remainder = %lld\n", (long long)a % b);
    }
    else
    {
        printf("Division and remainder are undefined for divisor zero.\n");
    }

    return 0;
}
