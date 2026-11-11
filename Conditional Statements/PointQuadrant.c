/*
 * Point Quadrant
 * Module: Conditional Statements
 * Sample input: 0 0
 * Expected output includes: Origin
 * Build this file independently; see the module README for details.
 */

#include <stdio.h>
#include <math.h>

int main(void)
{
    double x, y;
    if (scanf("%lf%lf", &x, &y) != 2)
    {
        fprintf(stderr, "Invalid input.\n");
        return 1;
    }
    if (!isfinite(x) || !isfinite(y))
    {
        fprintf(stderr, "Input must be finite.\n");
        return 1;
    }

    if (x == 0 && y == 0)
        puts("Origin");

    else if (x == 0)
        puts("On Y-axis");

    else if (y == 0)
        puts("On X-axis");

    else if (x > 0 && y > 0)
        puts("Quadrant I");

    else if (x < 0 && y > 0)
        puts("Quadrant II");

    else if (x < 0 && y < 0)
        puts("Quadrant III");

    else
        puts("Quadrant IV");

    return 0;
}
