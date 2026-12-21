//Program to convert Celsius to Fahrenheit
#include<stdio.h>
int main()
{
    float celsius, fahrenheit;

    printf("Enter temperature in Celsius :");
    scanf("%f",&celsius);
    //Formula F=(C*9/5)+32;
    printf("Fahrenheit = %.1f\n",(celsius * 9/5)+32);
}
