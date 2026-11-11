/*
 * Vowel Or Consonant
 * Module: Conditional Statements
 * Sample input: e
 * Expected output includes: Vowel
 * Build this file independently; see the module README for details.
 */

#include <stdio.h>

int main(void)
{
    char ch;

    printf("Enter an English alphabet: ");
    if (scanf(" %c", &ch) != 1)
    {
        fprintf(stderr, "Invalid input.\n");
        return 1;
    }

    if (!((ch >= 'A' && ch <= 'Z') || (ch >= 'a' && ch <= 'z')))
    {
        printf("Invalid input\n");
    }
    else if (ch == 'a' || ch == 'e' || ch == 'i' || ch == 'o' || ch == 'u' || ch == 'A' ||
             ch == 'E' || ch == 'I' || ch == 'O' || ch == 'U')
    {
        printf("Vowel\n");
    }
    else
    {
        printf("Consonant\n");
    }

    return 0;
}
