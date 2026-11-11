/*
 * Add Two Numbers
 * Module: Basic Programs
 * Sample input: 12 8
 * Expected output includes: Sum = 20
 * Build this file independently; see the module README for details.
 */

#include <stdio.h>

int main(void)
{
    int a, b;
    long long sum;

    printf("Enter two integers: ");
    if (scanf("%d %d", &a, &b) != 2)
    {
        fprintf(stderr, "Invalid input.\n");
        return 1;
    }

    sum = (long long)a + b;

    printf("Sum = %lld\n", sum);

    return 0;
}
