/*
 * Eligibility Check
 * Module: Conditional Statements
 * Sample input: 18 60
 * Expected output includes: Eligible
 * Build this file independently; see the module README for details.
 */

#include <stdio.h>
#include <math.h>

int main(void)
{
    int age;
    float marks;

    printf("Enter age and marks: ");
    if (scanf("%d %f", &age, &marks) != 2)
    {
        fprintf(stderr, "Invalid input.\n");
        return 1;
    }
    if (!isfinite(marks))
    {
        fprintf(stderr, "Input must be finite.\n");
        return 1;
    }

    if (age < 0 || marks < 0 || marks > 100)
    {
        printf("Invalid input\n");
    }
    else if (age >= 18 && marks >= 60)
    {
        printf("Eligible\n");
    }
    else
    {
        printf("Not eligible\n");
    }

    return 0;
}
