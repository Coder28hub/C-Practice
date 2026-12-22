//Program to find average of three integers
#include<stdio.h>
int main()
{
    int num1,num2,num3;
    float avg;

    printf("Enter three integer :");
    scanf("%d %d %d",&num1,&num2,&num3);

    avg = (num1 + num2 + num3)/3.0f;

    printf("Average = %.2f\n",avg);
}
