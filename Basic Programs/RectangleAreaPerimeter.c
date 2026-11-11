/*
 * Rectangle Area Perimeter
 * Module: Basic Programs
 * Sample input: none (fixed values)
 * Expected output includes: Area of the rectangle = 35
 * Build this file independently; see the module README for details.
 */

#include <stdio.h>

int main(void)
{
    int height = 7;
    int width = 5;
    int perimeter, area;

    perimeter = 2 * (height + width);
    area = height * width;

    printf("Perimeter of the rectangle = %d inches\n", perimeter);
    printf("Area of the rectangle = %d square inches\n", area);

    return 0;
}
