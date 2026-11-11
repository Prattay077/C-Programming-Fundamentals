/*
 * Vowel Consonant
 * Module: Switch Case
 * Sample input: A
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

    switch (ch)
    {
    case 'a':
    case 'e':
    case 'i':
    case 'o':
    case 'u':
    case 'A':
    case 'E':
    case 'I':
    case 'O':
    case 'U':
        printf("Vowel\n");
        break;

    default:
        if ((ch >= 'A' && ch <= 'Z') || (ch >= 'a' && ch <= 'z'))
            printf("Consonant\n");
        else
            printf("Invalid input\n");
    }

    return 0;
}
