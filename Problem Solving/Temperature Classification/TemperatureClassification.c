/*
 * Temperature Classification
 * Module: Problem Solving
 * Sample input: 25
 * Expected output includes: Warm
 * Build this file independently; see the module README for details.
 */

#include <stdio.h>
#include <math.h>

int main(void)
{
    double t;
    if (scanf("%lf", &t) != 1)
    {
        fprintf(stderr, "Invalid input.\n");
        return 1;
    }
    if (!isfinite(t))
    {
        fprintf(stderr, "Input must be finite.\n");
        return 1;
    }
    if (t < 0)
        puts("Freezing");
    else if (t < 15)
        puts("Cold");
    else if (t <= 25)
        puts("Warm");
    else if (t <= 35)
        puts("Hot");
    else
        puts("Very Hot");

    return 0;
}
