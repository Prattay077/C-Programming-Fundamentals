/*
 * Area Of Circle
 * Module: Basic Programs
 * Sample input: 2
 * Expected output includes: 12.57
 * Build this file independently; see the module README for details.
 */

#include <stdio.h>
#include <math.h>

int main(void)
{
    const float PI = 3.14159265f;
    float radius, area;

    printf("Enter radius: ");
    if (scanf("%f", &radius) != 1)
    {
        fprintf(stderr, "Invalid input.\n");
        return 1;
    }
    if (!isfinite(radius))
    {
        fprintf(stderr, "Input must be finite.\n");
        return 1;
    }

    if (radius < 0)
    {
        fprintf(stderr, "Input is outside the valid range.\n");
        return 1;
    }

    area = PI * radius * radius;
    if (!isfinite(area))
    {
        fprintf(stderr, "Result is outside the finite range.\n");
        return 1;
    }

    printf("Area of circle = %.2f\n", area);

    return 0;
}
