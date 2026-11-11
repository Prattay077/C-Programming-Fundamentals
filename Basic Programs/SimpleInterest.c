/*
 * Simple Interest
 * Module: Basic Programs
 * Sample input: 1000 5 2
 * Expected output includes: 100.00
 * Build this file independently; see the module README for details.
 */

#include <stdio.h>
#include <math.h>

int main(void)
{
    float principal, rate, time, interest;

    printf("Enter principal amount: ");
    if (scanf("%f", &principal) != 1)
    {
        fprintf(stderr, "Invalid input.\n");
        return 1;
    }
    if (!isfinite(principal))
    {
        fprintf(stderr, "Input must be finite.\n");
        return 1;
    }

    printf("Enter annual interest rate (%%): ");
    if (scanf("%f", &rate) != 1)
    {
        fprintf(stderr, "Invalid input.\n");
        return 1;
    }
    if (!isfinite(rate))
    {
        fprintf(stderr, "Input must be finite.\n");
        return 1;
    }

    printf("Enter time in years: ");
    if (scanf("%f", &time) != 1)
    {
        fprintf(stderr, "Invalid input.\n");
        return 1;
    }
    if (!isfinite(time))
    {
        fprintf(stderr, "Input must be finite.\n");
        return 1;
    }

    if (principal < 0 || rate < 0 || time < 0)
    {
        fprintf(stderr, "Input is outside the valid range.\n");
        return 1;
    }

    interest = (principal * rate * time) / 100.0f;
    if (!isfinite(interest))
    {
        fprintf(stderr, "Result is outside the finite range.\n");
        return 1;
    }

    printf("Simple Interest = %.2f\n", interest);

    return 0;
}
