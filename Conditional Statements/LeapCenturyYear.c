/*
 * Leap Century Year
 * Module: Conditional Statements
 * Sample input: 2000
 * Expected output includes: 2000 is a leap century year.
 * Build this file independently; see the module README for details.
 */

#include <stdio.h>

int main(void)
{
    int year;
    printf("Enter a century year: ");
    if (scanf("%d", &year) != 1)
    {
        fprintf(stderr, "Invalid input.\n");
        return 1;
    }

    if (year <= 0)
    {
        fprintf(stderr, "Year must be positive.\n");
        return 1;
    }

    if (year % 400 == 0)
    {
        printf("%d is a leap century year.\n", year);
    }
    else
    {
        printf("%d is not a leap century year.\n", year);
    }

    return 0;
}
