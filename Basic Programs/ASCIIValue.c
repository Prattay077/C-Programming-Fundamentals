/*
 * ASCIIValue
 * Module: Basic Programs
 * Sample input: A
 * Expected output includes: A=65
 * Build this file independently; see the module README for details.
 */

#include <stdio.h>

int main(void)
{
    char ch;

    printf("Enter a character: ");
    if (scanf(" %c", &ch) != 1)
    {
        printf("Invalid input.\n");
        return 1;
    }

    printf("%c=%d\n", ch, (unsigned char)ch);

    return 0;
}
