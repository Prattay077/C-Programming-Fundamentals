/*
 * Perfect Square Using Sqrt
 * Module: Problem Solving
 * Sample input: 144
 * Expected output includes: 144 is a perfect square.
 * Build this file independently; see the module README for details.
 */

#include <stdio.h>
#include <math.h>

int main(void)
{
    int num;
    printf("Enter a number: ");
    if (scanf("%d", &num) != 1)
    {
        fprintf(stderr, "Invalid input.\n");
        return 1;
    }

    if (num < 0)
    {
        printf("%d is not a perfect square.\n", num);
        return 0;
    }
    int sqrt_num = (int)sqrt((double)num);
    if (sqrt_num * sqrt_num == num)
    {
        printf("%d is a perfect square.\n", num);
    }
    else
    {
        printf("%d is not a perfect square.\n", num);
    }

    return 0;
}
