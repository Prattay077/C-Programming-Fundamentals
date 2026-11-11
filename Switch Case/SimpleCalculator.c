/*
 * Simple Calculator
 * Module: Switch Case
 * Sample input: 8 / 2
 * Expected output includes: Result = 4.00
 * Build this file independently; see the module README for details.
 */

#include <stdio.h>
#include <math.h>

int main(void)
{
    double a, b;
    char op;

    printf("Enter an expression (e.g. 10 + 5): ");
    if (scanf("%lf %c %lf", &a, &op, &b) != 3)
    {
        fprintf(stderr, "Invalid input.\n");
        return 1;
    }
    if (!isfinite(a) || !isfinite(b))
    {
        fprintf(stderr, "Input must be finite.\n");
        return 1;
    }

    switch (op)
    {
    case '+':
        printf("Result = %.2f\n", a + b);
        break;
    case '-':
        printf("Result = %.2f\n", a - b);
        break;
    case '*':
        printf("Result = %.2f\n", a * b);
        break;
    case '/':
        if (b != 0)
            printf("Result = %.2f\n", a / b);
        else
            printf("Cannot divide by zero\n");
        break;
    default:
        printf("Invalid operator\n");
    }

    return 0;
}
