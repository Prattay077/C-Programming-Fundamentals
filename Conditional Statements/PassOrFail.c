/*
 * Pass Or Fail
 * Module: Conditional Statements
 * Sample input: 40
 * Expected output includes: Pass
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
    else if (marks >= 40)
    {
        printf("Pass\n");
    }
    else
    {
        printf("Fail\n");
    }

    return 0;
}
