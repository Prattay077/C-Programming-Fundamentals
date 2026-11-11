/*
 * Final velocity under constant acceleration (v = u + at).
 * Historical filename retained: this is not drag-limited terminal velocity.
 * Module: Problem Solving
 * Sample input: 10 2 3
 * Expected output includes: v = 16
 * Build this file independently; see the module README for details.
 */

#include <stdio.h>

int main(void)
{
    int u, a, t;
    long long v;

    printf("Enter initial velocity, acceleration, and time: ");
    if (scanf("%d %d %d", &u, &a, &t) != 3)
    {
        printf("Invalid input.\n");
        return 1;
    }

    if (t < 0)
    {
        fprintf(stderr, "Time cannot be negative.\n");
        return 1;
    }
    v = u + (long long)a * t;

    printf("v = %lld\n", v);

    return 0;
}
