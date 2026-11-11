/*
 * Input Output
 * Module: Basic Programs
 * Sample input: 20
 * Expected output includes: Your age is 20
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
        fprintf(stderr, "Input is outside the valid range.\n");
        return 1;
    }

    printf("Your age is %d\n", age);

    return 0;
}
