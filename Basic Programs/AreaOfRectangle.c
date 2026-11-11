/*
 * Area Of Rectangle
 * Module: Basic Programs
 * Sample input: 4 5
 * Expected output includes: 20.00
 * Build this file independently; see the module README for details.
 */

#include <stdio.h>
#include <math.h>

int main(void)
{
    float length, width, area;

    printf("Enter length and width: ");
    if (scanf("%f %f", &length, &width) != 2)
    {
        fprintf(stderr, "Invalid input.\n");
        return 1;
    }
    if (!isfinite(length) || !isfinite(width))
    {
        fprintf(stderr, "Input must be finite.\n");
        return 1;
    }

    if (length < 0 || width < 0)
    {
        fprintf(stderr, "Input is outside the valid range.\n");
        return 1;
    }

    area = length * width;
    if (!isfinite(area))
    {
        fprintf(stderr, "Result is outside the finite range.\n");
        return 1;
    }

    printf("Area = %.2f\n", area);

    return 0;
}
