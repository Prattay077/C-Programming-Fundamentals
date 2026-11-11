/*
 * Multiple Of7
 * Module: Conditional Statements
 * Sample input: 14
 * Expected output includes: 14 is a multiple of 7
 * Build this file independently; see the module README for details.
 */

#include <stdio.h>

int main(void)
{
    int num;
    printf("Enter a number: ");
    if (scanf("%d", &num) != 1)
    {
        fprintf(stderr, "Invalid input.\n");
        return 1;
    }

    if (num % 7 == 0)
    {
        printf("%d is a multiple of 7.\n", num);
    }
    else
    {
        printf("%d is not a multiple of 7.\n", num);
    }

    return 0;
}
