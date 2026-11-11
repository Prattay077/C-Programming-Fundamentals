/*
 * Evaluate Three Expressions
 * Module: Problem Solving
 * Sample input: 2 3 5
 * Expected output includes: Z = 25
 * Build this file independently; see the module README for details.
 */

#include <stdio.h>

int main(void)
{
    int a, b, c;
    double x;
    long long y, z;

    printf("Enter a, b, and c: ");
    if (scanf("%d %d %d", &a, &b, &c) != 3)
    {
        printf("Invalid input.\n");
        return 1;
    }

    if (c == 0)
    {
        printf("Error: c must not be zero.\n");
        return 1;
    }

    x = ((double)a + b + c) / 3.0;
    y = ((long long)a * b) / c;
    z = ((long long)a + b) * c;

    printf("X = %.2f\n", x);
    printf("Y = %lld\n", y);
    printf("Z = %lld\n", z);

    return 0;
}
