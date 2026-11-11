/*
 * Cylinder Volume
 * Module: Problem Solving
 * Sample input: 2 3
 * Expected output includes: 37.70
 * Build this file independently; see the module README for details.
 */

#include <stdio.h>
#include <math.h>

int main(void)
{
    const double PI = 3.1416;
    double radius, height, volume;

    printf("Enter the radius and height of the cylinder: ");
    if (scanf("%lf %lf", &radius, &height) != 2)
    {
        printf("Invalid input.\n");
        return 1;
    }
    if (!isfinite(radius) || !isfinite(height))
    {
        fprintf(stderr, "Input must be finite.\n");
        return 1;
    }

    if (radius < 0 || height < 0)
    {
        printf("Radius and height cannot be negative.\n");
        return 1;
    }

    volume = PI * radius * radius * height;
    if (!isfinite(volume))
    {
        fprintf(stderr, "Result is outside the finite range.\n");
        return 1;
    }

    printf("Volume of the cylinder: %.2f\n", volume);

    return 0;
}
