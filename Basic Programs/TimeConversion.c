/*
 * Time Conversion
 * Module: Basic Programs
 * Sample input: 3661
 * Expected output includes: 1 hours, 1 minutes, 1 seconds
 * Build this file independently; see the module README for details.
 */

#include <stdio.h>

int main(void)
{
    int totalSeconds, hours, minutes, seconds;

    printf("Enter total seconds: ");
    if (scanf("%d", &totalSeconds) != 1)
    {
        printf("Invalid input\n");
        return 1;
    }

    if (totalSeconds < 0)
    {
        printf("Seconds cannot be negative\n");
        return 0;
    }

    hours = totalSeconds / 3600;
    minutes = (totalSeconds % 3600) / 60;
    seconds = totalSeconds % 60;

    printf("%d hours, %d minutes, %d seconds\n", hours, minutes, seconds);

    return 0;
}
