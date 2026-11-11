/*
 * Special Character Using ASCIIValue
 * Module: Conditional Statements
 * Sample input: @
 * Expected output includes: special character
 * Build this file independently; see the module README for details.
 */

#include <stdio.h>

int main(void)
{
    char ch;

    printf("Enter any character:");
    if (scanf("%c", &ch) != 1)
    {
        fprintf(stderr, "Invalid input.\n");
        return 1;
    }

    if ((ch >= 97 && ch <= 122) || (ch >= 65 && ch <= 90))
    {
        printf("'%c' is alphabet.", ch);
    }
    else if (ch >= 48 && ch <= 57)
    {
        printf("'%c' is digit.", ch);
    }
    else
    {
        printf("'%c' is special character.", ch);
    }

    return 0;
}
