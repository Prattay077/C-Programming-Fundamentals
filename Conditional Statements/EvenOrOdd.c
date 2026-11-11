/*
 * Even Or Odd
 * Module: Conditional Statements
 * Sample input: -3
 * Expected output includes: Odd number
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

    if (number % 2 == 0)
    {
        printf("Even number\n");
    }
    else
    {
        printf("Odd number\n");
    }

    return 0;
}
