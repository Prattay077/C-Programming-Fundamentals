/*
 * Scholarship Eligibility
 * Module: Conditional Statements
 * Sample input: 3.95 12 11
 * Expected output includes: 100% scholarship
 * Build this file independently; see the module README for details.
 */

#include <stdio.h>
#include <math.h>

int main(void)
{
    double cgpa;
    int credits, attendance;

    printf("Enter CGPA, credits, and attendance: ");
    if (scanf("%lf %d %d", &cgpa, &credits, &attendance) != 3)
    {
        printf("Invalid input.\n");
        return 1;
    }
    if (!isfinite(cgpa))
    {
        fprintf(stderr, "Input must be finite.\n");
        return 1;
    }

    if (cgpa < 0 || cgpa > 4 || credits < 0 || attendance < 0)
    {
        fprintf(stderr, "Input is outside the valid range.\n");
        return 1;
    }

    if (cgpa > 3.90 && cgpa <= 4.00 && credits > 9)
    {
        printf("100%% scholarship\n");
    }
    else if (cgpa > 3.80 && cgpa < 3.90 && credits > 9 && attendance > 10)
    {
        printf("50%% scholarship\n");
    }
    else
    {
        printf("Better Luck Next Time!\n");
    }

    return 0;
}
