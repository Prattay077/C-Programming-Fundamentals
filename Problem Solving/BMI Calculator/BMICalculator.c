/*
 * BMICalculator
 * Module: Problem Solving
 * Sample input: 70 1.75
 * Expected output includes: 22.86
 * Build this file independently; see the module README for details.
 */

#include <stdio.h>
#include <math.h>

int main(void)
{
    float weight, height, bmi;

    printf("Enter your weight (in kg): ");
    if (scanf("%f", &weight) != 1 || weight < 0)
    {
        printf("Invalid weight.\n");
        return 1;
    }
    if (!isfinite(weight))
    {
        fprintf(stderr, "Input must be finite.\n");
        return 1;
    }

    printf("Enter your height (in meters): ");
    if (scanf("%f", &height) != 1 || height <= 0)
    {
        printf("Invalid height.\n");
        return 1;
    }
    if (!isfinite(height))
    {
        fprintf(stderr, "Input must be finite.\n");
        return 1;
    }

    /* Widen the square to avoid float underflow or overflow. */
    bmi = (float)((double)weight / ((double)height * height));
    if (!isfinite(bmi))
    {
        fprintf(stderr, "Result is outside the finite range.\n");
        return 1;
    }

    printf("Your BMI is: %.2f\n", bmi);

    if (bmi < 18.5)
    {
        printf("You are underweight.\n");
    }
    else if (bmi < 25)
    {
        printf("You have a normal weight.\n");
    }
    else if (bmi < 30)
    {
        printf("You are overweight.\n");
    }
    else
    {
        printf("You are obese.\n");
    }

    return 0;
}
