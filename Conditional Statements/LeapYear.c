/*
 * Leap Year
 * Module: Conditional Statements
 * Sample input: 1900
 * Expected output includes: Not a leap year
 * Build this file independently; see the module README for details.
 */

#include <stdio.h>

int main(void)
{
    int year;

    printf("Enter a year: ");
    if (scanf("%d", &year) != 1)
    {
        fprintf(stderr, "Invalid input.\n");
        return 1;
    }

    if (year <= 0)
    {
        printf("Invalid year\n");
    }
    else if (year % 400 == 0)
    {
        printf("Leap year\n");
    }
    else if (year % 100 == 0)
    {
        printf("Not a leap year\n");
    }
    else if (year % 4 == 0)
    {
        printf("Leap year\n");
    }
    else
    {
        printf("Not a leap year\n");
    }

    return 0;
}
