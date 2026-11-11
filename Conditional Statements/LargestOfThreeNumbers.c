/*
 * Largest Of Three Numbers
 * Module: Conditional Statements
 * Sample input: 4 9 2
 * Expected output includes: Largest = 9
 * Build this file independently; see the module README for details.
 */

#include <stdio.h>

int main(void)
{
    int a, b, c;

    printf("Enter three integers: ");
    if (scanf("%d %d %d", &a, &b, &c) != 3)
    {
        fprintf(stderr, "Invalid input.\n");
        return 1;
    }

    if (a >= b && a >= c)
    {
        printf("Largest = %d\n", a);
    }
    else if (b >= a && b >= c)
    {
        printf("Largest = %d\n", b);
    }
    else
    {
        printf("Largest = %d\n", c);
    }

    return 0;
}
