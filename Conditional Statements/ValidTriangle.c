/*
 * Valid Triangle
 * Module: Conditional Statements
 * Sample input: 3 4 5
 * Expected output includes: Valid triangle
 * Build this file independently; see the module README for details.
 */

#include <stdio.h>

int main(void)
{
    int a, b, c;

    printf("Enter three side lengths: ");
    if (scanf("%d %d %d", &a, &b, &c) != 3)
    {
        fprintf(stderr, "Invalid input.\n");
        return 1;
    }

    if (a > 0 && b > 0 && c > 0 && (long long)a + b > c && (long long)a + c > b &&
        (long long)b + c > a)
    {
        printf("Valid triangle\n");
    }
    else
    {
        printf("Invalid triangle\n");
    }

    return 0;
}
