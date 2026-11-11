/*
 * Day Of Week
 * Module: Switch Case
 * Sample input: 1
 * Expected output includes: Sunday
 * Build this file independently; see the module README for details.
 */

#include <stdio.h>

int main(void)
{
    int day;

    printf("Enter a number (1-7): ");
    if (scanf("%d", &day) != 1)
    {
        fprintf(stderr, "Invalid input.\n");
        return 1;
    }

    switch (day)
    {
    case 1:
        printf("Sunday\n");
        break;
    case 2:
        printf("Monday\n");
        break;
    case 3:
        printf("Tuesday\n");
        break;
    case 4:
        printf("Wednesday\n");
        break;
    case 5:
        printf("Thursday\n");
        break;
    case 6:
        printf("Friday\n");
        break;
    case 7:
        printf("Saturday\n");
        break;
    default:
        printf("Invalid day number\n");
    }

    return 0;
}
