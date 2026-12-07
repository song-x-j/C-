
#include <stdio.h>

int main()
{
    float income, tax;

    printf("please input the income:\n");
    scanf("%f", &income);

    if (income <= 1600)
        tax = 0;
    else if (income <= 2500)
        tax = (income - 1600) * 0.05;
    else if (income <= 3500)
        tax = (income - 1600) * 0.10;
    else if (income <= 4500)
        tax = (income - 1600) * 0.15;
    else
        tax = (income - 1600) * 0.20;

    printf("Tax is %.2f\n", tax);
    return 0;
}
