/*
 * Toggle Character Case
 * Module: Problem Solving
 * Sample input: A
 * Expected output includes: Result = a
 * Build this file independently; see the module README for details.
 */

#include <stdio.h>

int main(void)
{
    char ch;
    if (scanf(" %c", &ch) != 1)
    {
        fprintf(stderr, "Invalid input.\n");
        return 1;
    }

    if (ch >= 'A' && ch <= 'Z')
        ch = ch + ('a' - 'A');

    else if (ch >= 'a' && ch <= 'z')
        ch = ch - ('a' - 'A');

    printf("Result = %c\n", ch);

    return 0;
}
