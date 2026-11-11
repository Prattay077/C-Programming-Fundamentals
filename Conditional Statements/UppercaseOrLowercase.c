/*
 * Uppercase Or Lowercase
 * Module: Conditional Statements
 * Sample input: A
 * Expected output includes: Uppercase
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
        puts("Uppercase");

    else if (ch >= 'a' && ch <= 'z')
        puts("Lowercase");

    else
        puts("Not an English letter");

    return 0;
}
