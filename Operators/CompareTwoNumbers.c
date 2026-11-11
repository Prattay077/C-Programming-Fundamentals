/*
 * Compare Two Numbers
 * Module: Operators
 * Sample input: 5 5
 * Expected output includes: Equal: 1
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

    printf("Equal: %d\n", a == b);
    printf("Not equal: %d\n", a != b);
    printf("First is greater: %d\n", a > b);
    printf("First is smaller: %d\n", a < b);

    return 0;
}
