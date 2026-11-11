/*
 * Power And Square Root
 * Module: Basic Programs
 * Sample input: 4 2
 * Expected output includes: Square root of x: 2.00
 * Build this file independently; see the module README for details.
 */

#include <stdio.h>
#include <math.h>

int main(void)
{
    int x, y;
    double power;

    printf("Enter x and y: ");
    if (scanf("%d %d", &x, &y) != 2)
    {
        printf("Invalid input.\n");
        return 1;
    }

    power = pow(x, y);
    if (!isfinite(power))
    {
        fprintf(stderr, "Result is outside the finite range.\n");
        return 1;
    }
    printf("%d^%d = %.0f\n", x, y, power);

    if (x >= 0)
        printf("Square root of x: %.2f\n", sqrt(x));
    else
        printf("Square root is not a real number for negative x.\n");

    return 0;
}
