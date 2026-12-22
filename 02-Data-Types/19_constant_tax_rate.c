//Program to calculate tax on entered(tax rate = 0.18)
#include<stdio.h>
int main()
{
    const float taxRate = 0.18;   //const used to protect the value from accidentally change
    float amt,tax;

    printf("Enter amount :");
    scanf("%f",&amt);

    tax = amt*taxRate;

    printf("Tax = %.2f\n",tax);

}
