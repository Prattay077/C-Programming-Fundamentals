/*
 * Logical Operators
 * Module: Operators
 * Sample input: none (fixed values)
 * Expected output includes: AND = 1
 * Build this file independently; see the module README for details.
 */

#include <stdio.h>

int main(void)
{
    int a = 10, b = 5;

    printf("AND = %d\n", a > 0 && b > 0);
    printf("OR = %d\n", a > 0 || b < 0);
    printf("NOT = %d\n", !(a > 0));

    return 0;
}
