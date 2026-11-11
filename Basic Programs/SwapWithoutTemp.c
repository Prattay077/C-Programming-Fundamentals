/*
 * Swap Without Temp
 * Module: Basic Programs
 * Sample input: 3 7
 * Expected output includes: b = 3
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

    /* Separate XOR steps avoid signed addition overflow. */
    a ^= b;
    b ^= a;
    a ^= b;

    printf("After swapping:\n");
    printf("a = %d\n", a);
    printf("b = %d\n", b);

    return 0;
}
