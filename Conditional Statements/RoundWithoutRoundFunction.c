/*
 * Round Without Round Function
 * Module: Conditional Statements
 * Sample input: -2.5
 * Expected output includes: Rounded integer: -3
 * Build this file independently; see the module README for details.
 */

#include <stdio.h>
#include <math.h>
#include <limits.h>

int main(void)
{
    double n;
    int round;
    printf("Enter a floating point number:");
    if (scanf("%lf", &n) != 1)
    {
        fprintf(stderr, "Invalid input.\n");
        return 1;
    }
    if (!isfinite(n))
    {
        fprintf(stderr, "Input must be finite.\n");
        return 1;
    }
    if (n >= (double)INT_MAX + 0.5 || n <= (double)INT_MIN - 0.5)
    {
        fprintf(stderr, "Rounded value is outside the int range.\n");
        return 1;
    }
    if (n >= 0)
    {
        round = (int)(n + 0.5);
    }
    else
    {
        round = (int)(n - 0.5);
    }
    printf("Rounded integer: %d\n", round);
    return 0;
}
