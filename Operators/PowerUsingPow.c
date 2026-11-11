/*
 * Power Using Pow
 * Module: Operators
 * Sample input: 2 3
 * Expected output includes: 8.00
 * Build this file independently; see the module README for details.
 */

#include <stdio.h>
#include <math.h>

int main(void)
{
    double base, exponent, result;

    printf("Enter base and exponent: ");
    if (scanf("%lf %lf", &base, &exponent) != 2)
    {
        printf("Invalid input.\n");
        return 1;
    }
    if (!isfinite(base) || !isfinite(exponent))
    {
        fprintf(stderr, "Input must be finite.\n");
        return 1;
    }

    result = pow(base, exponent);
    if (!isfinite(result))
    {
        fprintf(stderr, "Result is outside the finite range.\n");
        return 1;
    }

    printf("%.2f ^ %.2f = %.2f\n", base, exponent, result);

    return 0;
}
