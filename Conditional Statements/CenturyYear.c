/*
 * Century Year
 * Module: Conditional Statements
 * Sample input: 1900
 * Expected output includes: 1900 is a century year
 * Build this file independently; see the module README for details.
 */

#include <stdio.h>

int main(void)
{
    int year;
    printf("Input : ");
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

    if (year % 100 == 0)
    {
        printf("%d is a century year", year);
    }
    else
    {
        printf("%d is not a century year", year);
    }
    return 0;
}
