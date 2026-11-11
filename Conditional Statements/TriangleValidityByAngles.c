/*
 * Triangle Validity By Angles
 * Module: Conditional Statements
 * Sample input: 60 60 60
 * Expected output includes: Valid triangle
 * Build this file independently; see the module README for details.
 */

#include <stdio.h>

int main(void)
{
    int a, b, c;

    if (scanf("%d%d%d", &a, &b, &c) != 3)
    {
        fprintf(stderr, "Invalid input.\n");
        return 1;
    }

    if (a > 0 && b > 0 && c > 0 && (long long)a + b + c == 180)
        puts("Valid triangle");

    else
        puts("Invalid triangle");

    return 0;
}
