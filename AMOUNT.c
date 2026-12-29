
/* Final Payable Amount */
#include <stdio.h>

int main()
{
    int amount, premium, discount, deliverycost;

    printf("Enter order amount: ");
    if (scanf("%d", &amount) != 1 || amount < 0)
    {
        printf("Invalid order amount");
        return 0;
    }

    if (amount >= 500)
    {
        deliverycost = 0;

        printf("Enter premium (1 for Yes, 0 for No): ");
        if (scanf("%d", &premium) != 1 ||
            (premium != 0 && premium != 1))
        {
            printf("Invalid premium option");
            return 0;
        }

        if (premium == 1)
        {
            discount = (amount * 10) / 100;
        }
        else
        {
            discount = 0;
        }
    }
    else
    {
        deliverycost = 50;
        discount = 0;
    }

    amount = amount - discount + deliverycost;

    printf("Payable amount: %d", amount);

    return 0;
}
