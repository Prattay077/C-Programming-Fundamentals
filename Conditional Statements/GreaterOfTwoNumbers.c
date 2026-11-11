/*
 * Greater Of Two Numbers
 * Module: Conditional Statements
 * Sample input: 4 4
 * Expected output includes: Both numbers are equal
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

    if (a > b)
    {
        printf("%d is greater\n", a);
    }
    else if (b > a)
    {
        printf("%d is greater\n", b);
    }
    else
    {
        printf("Both numbers are equal\n");
    }

    return 0;
}
