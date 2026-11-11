/*
 * Nested Switch Case
 * Module: Switch Case
 * Sample input: 1 2
 * Expected output includes: You selected Coffee
 * Build this file independently; see the module README for details.
 */

#include <stdio.h>

int main(void)
{
    int category, item;

    printf("1. Drinks\n");
    printf("2. Snacks\n");
    printf("Select category: ");
    if (scanf("%d", &category) != 1)
    {
        fprintf(stderr, "Invalid input.\n");
        return 1;
    }

    switch (category)
    {
    case 1:
        printf("1. Tea\n");
        printf("2. Coffee\n");
        printf("Select drink: ");
        if (scanf("%d", &item) != 1)
        {
            fprintf(stderr, "Invalid input.\n");
            return 1;
        }

        switch (item)
        {
        case 1:
            printf("You selected Tea\n");
            break;
        case 2:
            printf("You selected Coffee\n");
            break;
        default:
            printf("Invalid drink choice\n");
        }
        break;

    case 2:
        printf("Snacks selected\n");
        break;

    default:
        printf("Invalid category\n");
    }

    return 0;
}
