/*
 * Grade Calculator
 * Module: Conditional Statements
 * Sample input: 80
 * Expected output includes: Grade: A+
 * Build this file independently; see the module README for details.
 */

#include <stdio.h>
#include <math.h>

int main(void)
{
    float marks;

    printf("Enter marks (0-100): ");
    if (scanf("%f", &marks) != 1)
    {
        fprintf(stderr, "Invalid input.\n");
        return 1;
    }
    if (!isfinite(marks))
    {
        fprintf(stderr, "Input must be finite.\n");
        return 1;
    }

    if (marks < 0 || marks > 100)
    {
        printf("Invalid marks\n");
    }
    else if (marks >= 80)
    {
        printf("Grade: A+\n");
    }
    else if (marks >= 70)
    {
        printf("Grade: A\n");
    }
    else if (marks >= 60)
    {
        printf("Grade: B\n");
    }
    else if (marks >= 50)
    {
        printf("Grade: C\n");
    }
    else if (marks >= 40)
    {
        printf("Grade: D\n");
    }
    else
    {
        printf("Grade: F\n");
    }

    return 0;
}
