/*
 * Unit Converter
 * Module: Switch Case
 * Sample input: 2 32
 * Expected output includes: Celsius = 0.00
 * Build this file independently; see the module README for details.
 */

#include <stdio.h>
#include <math.h>

int main(void)
{
    int choice;
    double temperature;

    printf("1. Celsius to Fahrenheit\n");
    printf("2. Fahrenheit to Celsius\n");
    printf("Enter your choice: ");
    if (scanf("%d", &choice) != 1)
    {
        fprintf(stderr, "Invalid input.\n");
        return 1;
    }

    printf("Enter temperature: ");
    if (scanf("%lf", &temperature) != 1)
    {
        fprintf(stderr, "Invalid input.\n");
        return 1;
    }
    if (!isfinite(temperature))
    {
        fprintf(stderr, "Input must be finite.\n");
        return 1;
    }

    switch (choice)
    {
    case 1:
        printf("Fahrenheit = %.2f\n", temperature * 9.0 / 5.0 + 32.0);
        break;
    case 2:
        printf("Celsius = %.2f\n", (temperature - 32.0) * 5.0 / 9.0);
        break;
    default:
        printf("Invalid choice\n");
    }

    return 0;
}
