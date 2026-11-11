/*
 * Menu Driven Calculator
 * Module: Switch Case
 * Sample input: 4 8 2
 * Expected output includes: Result = 4.00
 * Build this file independently; see the module README for details.
 */

#include <stdio.h>
#include <math.h>

int main(void)
{
    int choice;
    double a, b;

    printf("1. Addition\n");
    printf("2. Subtraction\n");
    printf("3. Multiplication\n");
    printf("4. Division\n");
    printf("Enter your choice: ");
    if (scanf("%d", &choice) != 1)
    {
        fprintf(stderr, "Invalid input.\n");
        return 1;
    }

    if (choice < 1 || choice > 4)
    {
        printf("Invalid choice\n");
        return 0;
    }

    printf("Enter two numbers: ");
    if (scanf("%lf %lf", &a, &b) != 2)
    {
        fprintf(stderr, "Invalid input.\n");
        return 1;
    }
    if (!isfinite(a) || !isfinite(b))
    {
        fprintf(stderr, "Input must be finite.\n");
        return 1;
    }

    switch (choice)
    {
    case 1:
        printf("Result = %.2f\n", a + b);
        break;
    case 2:
        printf("Result = %.2f\n", a - b);
        break;
    case 3:
        printf("Result = %.2f\n", a * b);
        break;
    case 4:
        if (b != 0)
            printf("Result = %.2f\n", a / b);
        else
            printf("Cannot divide by zero\n");
        break;
    }

    return 0;
}
