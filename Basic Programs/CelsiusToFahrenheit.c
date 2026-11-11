/*
 * Celsius To Fahrenheit
 * Module: Basic Programs
 * Sample input: 0
 * Expected output includes: 32.00
 * Build this file independently; see the module README for details.
 */

#include <stdio.h>
#include <math.h>

int main(void)
{
    float celsius, fahrenheit;

    printf("Enter temperature in Celsius: ");
    if (scanf("%f", &celsius) != 1)
    {
        fprintf(stderr, "Invalid input.\n");
        return 1;
    }
    if (!isfinite(celsius))
    {
        fprintf(stderr, "Input must be finite.\n");
        return 1;
    }

    fahrenheit = (celsius * 9.0f / 5.0f) + 32.0f;
    if (!isfinite(fahrenheit))
    {
        fprintf(stderr, "Result is outside the finite range.\n");
        return 1;
    }

    printf("Temperature in Fahrenheit = %.2f\n", fahrenheit);

    return 0;
}
