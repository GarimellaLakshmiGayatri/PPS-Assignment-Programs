
/* BMI Calculation */
#include <stdio.h>

int main()
{
    float height, weight, bmi;

    printf("Enter weight in kg: ");
    if (scanf("%f", &weight) != 1 || weight <= 0)
    {
        printf("Invalid weight");
        return 0;
    }

    printf("Enter height in m: ");
    if (scanf("%f", &height) != 1 || height <= 0)
    {
        printf("Invalid height");
        return 0;
    }

    bmi = weight / (height * height);

    if (bmi < 18.5)
        printf("\nBMI is %.2f and UNDERWEIGHT", bmi);
    else if (bmi < 25)
        printf("\nBMI is %.2f and NORMAL", bmi);
    else if (bmi < 30)
        printf("\nBMI is %.2f and OVERWEIGHT", bmi);
    else
        printf("\nBMI is %.2f and OBESE", bmi);

    return 0;
}
