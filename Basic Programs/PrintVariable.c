/*
 * Print Variable
 * Module: Basic Programs
 * Sample input: 3 2.5 A
 * Expected output includes: The character value: A
 * Build this file independently; see the module README for details.
 */

#include <stdio.h>
#include <math.h>

int main(void)
{
    int a;
    float b;
    char ch;
    if (scanf("%d", &a) != 1)
    {
        fprintf(stderr, "Invalid input.\n");
        return 1;
    }
    if (scanf("%f", &b) != 1)
    {
        fprintf(stderr, "Invalid input.\n");
        return 1;
    }
    if (!isfinite(b))
    {
        fprintf(stderr, "Input must be finite.\n");
        return 1;
    }
    if (scanf(" %c", &ch) != 1)
    {
        fprintf(stderr, "Invalid input.\n");
        return 1;
    }
    printf("The integer value: %d\n", a);
    printf("The floating value: %f\n", b);
    printf("The character value: %c\n", ch);

    return 0;
}
