/*
 * Largest Using Nested If
 * Module: Conditional Statements
 * Sample input: 4 9 2
 * Expected output includes: Largest = 9
 * Build this file independently; see the module README for details.
 */

#include <stdio.h>

int main(void)
{
    int a, b, c, largest;

    printf("Enter three integers: ");
    if (scanf("%d %d %d", &a, &b, &c) != 3)
    {
        fprintf(stderr, "Invalid input.\n");
        return 1;
    }

    if (a >= b)
    {
        if (a >= c)
        {
            largest = a;
        }
        else
        {
            largest = c;
        }
    }
    else
    {
        if (b >= c)
        {
            largest = b;
        }
        else
        {
            largest = c;
        }
    }

    printf("Largest = %d\n", largest);

    return 0;
}
