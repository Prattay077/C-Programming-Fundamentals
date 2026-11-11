/*
 * Days Conversion
 * Module: Basic Programs
 * Sample input: 400
 * Expected output includes: Weeks = 5
 * Build this file independently; see the module README for details.
 */

#include <stdio.h>

int main(void)
{
    int totalDays, years, weeks, days;

    printf("Enter total number of days: ");
    if (scanf("%d", &totalDays) != 1)
    {
        fprintf(stderr, "Invalid input.\n");
        return 1;
    }

    if (totalDays < 0)
    {
        printf("Please enter a non-negative number.\n");
        return 0;
    }

    years = totalDays / 365;
    totalDays = totalDays % 365;

    weeks = totalDays / 7;
    days = totalDays % 7;

    printf("Years = %d\n", years);
    printf("Weeks = %d\n", weeks);
    printf("Days = %d\n", days);

    return 0;
}
