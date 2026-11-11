/*
 * Divisibility Check
 * Module: Conditional Statements
 * Sample input: 55
 * Expected output includes: Divisible by both
 * Build this file independently; see the module README for details.
 */

#include <stdio.h>

int main(void)
{
    int number;

    printf("Enter an integer: ");
    if (scanf("%d", &number) != 1)
    {
        fprintf(stderr, "Invalid input.\n");
        return 1;
    }

    if (number % 5 == 0 && number % 11 == 0)
    {
        printf("Divisible by both 5 and 11\n");
    }
    else
    {
        printf("Not divisible by both 5 and 11\n");
    }

    return 0;
}
