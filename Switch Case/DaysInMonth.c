/*
 * Days In Month
 * Module: Switch Case
 * Sample input: 2 2000
 * Expected output includes: Number of days = 29
 * Build this file independently; see the module README for details.
 */

#include <stdio.h>

int main(void)
{
    int month, year, days;

    printf("Enter month and year: ");
    if (scanf("%d %d", &month, &year) != 2)
    {
        fprintf(stderr, "Invalid input.\n");
        return 1;
    }

    if (year <= 0)
    {
        printf("Invalid year\n");
        return 0;
    }

    switch (month)
    {
    case 1:
    case 3:
    case 5:
    case 7:
    case 8:
    case 10:
    case 12:
        days = 31;
        break;

    case 4:
    case 6:
    case 9:
    case 11:
        days = 30;
        break;

    case 2:
        if (year % 400 == 0 || (year % 4 == 0 && year % 100 != 0))
            days = 29;
        else
            days = 28;
        break;

    default:
        printf("Invalid month\n");
        return 0;
    }

    printf("Number of days = %d\n", days);

    return 0;
}
