/*
 * Expression Evaluation
 * Module: Operators
 * Sample input: 2 3 4
 * Expected output includes: Result = 14
 * Build this file independently; see the module README for details.
 */

#include <stdio.h>

int main(void)
{
    int a, b, c;
    long long result;

    printf("Enter three integers: ");
    if (scanf("%d %d %d", &a, &b, &c) != 3)
    {
        fprintf(stderr, "Invalid input.\n");
        return 1;
    }

    result = a + (long long)b * c;

    printf("Result = %lld\n", result);

    return 0;
}
