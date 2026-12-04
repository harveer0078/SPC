
// Topic: Online Shopping Discount Calculator

#include <stdio.h>

int main()
{
    float amount, discount, finalAmount;

    printf("Enter shopping amount: ");
    scanf("%f", &amount);

    if(amount >= 5000)
    {
        discount = amount * 20 / 100;
    }
    else if(amount >= 3000)
    {
        discount = amount * 15 / 100;
    }
    else if(amount >= 1000)
    {
        discount = amount * 10 / 100;
    }
    else
    {
        discount = 0;
    }

    finalAmount = amount - discount;

    printf("\nShopping Amount = %.2f", amount);
    printf("\nDiscount = %.2f", discount);
    printf("\nFinal Amount = %.2f", finalAmount);

    return 0;
}
