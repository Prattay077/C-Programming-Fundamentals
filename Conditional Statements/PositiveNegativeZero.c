/*
 * Positive Negative Zero
 * Module: Conditional Statements
 * Sample input: 0
 * Expected output includes: Zero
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

    if (number > 0)
    {
        printf("Positive number\n");
    }
    else if (number < 0)
    {
        printf("Negative number\n");
    }
    else
    {
        printf("Zero\n");
    }

    return 0;
}
