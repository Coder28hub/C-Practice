//Program to convert Kilometer to Miles
#include<stdio.h>
int main()
{
    const float miles = 0.621;
    float kilo,dist;

    printf("Enter distance in Kilometer :");
    scanf("%f",&kilo);

    dist = kilo*miles;

    printf("Miles = %.1f\n",dist);
}
