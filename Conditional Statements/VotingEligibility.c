/*
 * Voting Eligibility
 * Module: Conditional Statements
 * Sample input: 18
 * Expected output includes: Eligible
 * Build this file independently; see the module README for details.
 */

#include <stdio.h>

int main(void)
{
    int age;

    printf("Enter your age: ");
    if (scanf("%d", &age) != 1)
    {
        fprintf(stderr, "Invalid input.\n");
        return 1;
    }

    if (age < 0)
    {
        printf("Invalid age\n");
    }
    else if (age >= 18)
    {
        printf("Eligible by age\n");
    }
    else
    {
        printf("Not eligible by age\n");
    }

    return 0;
}
