//Program to find Simple Interest.
#include<stdio.h>
int main()
{
    float p,r,t;    //Principle = p, Rate = r, Time = t

    printf("Enter Principle :");
    scanf("%f",p);
    printf("Enter Rate :");
    scanf("%f",r);
    printf("Enter TIme :");
    scanf("%f",t);
    //Simple interest formula = p*r*t/100
    printf("Simple Interest = %.2f\n",p*r*t/100);
}
