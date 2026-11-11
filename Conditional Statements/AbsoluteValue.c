/*
 * Absolute Value
 * Module: Conditional Statements
 * Sample input: -7
 * Expected output includes: Absolute value: 7
 * Build this file independently; see the module README for details.
 */

#include <stdio.h>

int main(void)
{
    int n;

    if (scanf("%d", &n) != 1)
    {
        fprintf(stderr, "Invalid input.\n");
        return 1;
    }

    if (n < 0)
    {
        printf("Absolute value: %lld\n", -(long long)n);
    }
    else
    {
        printf("Absolute value: %d\n", n);
    }
    return 0;
}
