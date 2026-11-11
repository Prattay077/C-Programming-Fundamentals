/*
 * Pythagorean Triplet
 * Module: Conditional Statements
 * Sample input: 5 3 4
 * Expected output includes: Pythagorean triplet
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

    if (a <= 0 || b <= 0 || c <= 0)
        puts("Not a Pythagorean triplet");

    else if ((long long)a * a + (long long)b * b == (long long)c * c ||
             (long long)a * a + (long long)c * c == (long long)b * b ||
             (long long)b * b + (long long)c * c == (long long)a * a)
        puts("Pythagorean triplet");

    else
        puts("Not a Pythagorean triplet");

    return 0;
}
