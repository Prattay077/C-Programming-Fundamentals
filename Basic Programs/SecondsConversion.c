/*
 * Seconds Conversion
 * Module: Basic Programs
 * Sample input: 3661
 * Expected output includes: Minutes = 1
 * Build this file independently; see the module README for details.
 */

#include <stdio.h>

int main(void)
{
    int totalSeconds, hours, minutes, seconds;

    printf("Enter total seconds: ");
    if (scanf("%d", &totalSeconds) != 1)
    {
        fprintf(stderr, "Invalid input.\n");
        return 1;
    }

    if (totalSeconds < 0)
    {
        printf("Please enter a non-negative number.\n");
        return 0;
    }

    hours = totalSeconds / 3600;
    minutes = (totalSeconds % 3600) / 60;
    seconds = totalSeconds % 60;

    printf("Hours = %d\n", hours);
    printf("Minutes = %d\n", minutes);
    printf("Seconds = %d\n", seconds);

    return 0;
}
