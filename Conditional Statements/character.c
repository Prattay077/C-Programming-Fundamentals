/*
 * character
 * Module: Conditional Statements
 * Sample input: 7
 * Expected output includes: digit
 * Build this file independently; see the module README for details.
 */

#include <stdio.h>

int main(void)
{
    char ch;
    printf("Enter a character: ");
    if (scanf("%c", &ch) != 1)
    {
        fprintf(stderr, "Invalid input.\n");
        return 1;
    }
    if ((ch >= 'a' && ch <= 'z') || (ch >= 'A' && ch <= 'Z'))
    {
        printf(" '%c' is alphabet", ch);
    }
    else if (ch >= '0' && ch <= '9')
    {
        printf(" '%c' is digit", ch);
    }
    else
    {
        printf(" '%c' is special character.", ch);
    }
    return 0;
}
