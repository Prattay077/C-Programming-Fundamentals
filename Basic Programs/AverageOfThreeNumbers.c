/*
 * Average Of Three Numbers
 * Module: Basic Programs
 * Sample input: 2 4 6
 * Expected output includes: 4.00
 * Build this file independently; see the module README for details.
 */

#include <stdio.h>
#include <math.h>

int main(void)
{
    float a, b, c, average;

    printf("Enter three numbers: ");
    if (scanf("%f %f %f", &a, &b, &c) != 3)
    {
        fprintf(stderr, "Invalid input.\n");
        return 1;
    }
    if (!isfinite(a) || !isfinite(b) || !isfinite(c))
    {
        fprintf(stderr, "Input must be finite.\n");
        return 1;
    }

    /* Widen the sum so finite float inputs do not overflow before division. */
    average = (float)(((double)a + b + c) / 3.0);
    if (!isfinite(average))
    {
        fprintf(stderr, "Result is outside the finite range.\n");
        return 1;
    }

    printf("Average = %.2f\n", average);

    return 0;
}
