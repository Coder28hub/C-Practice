//Program to find sum and diff
#include<stdio.h>
int main()
{
    int a,b,sum,diff;

    printf("Enter two integer : ");
    scanf("%d %d",&a,&b);

    sum = a+b;
    diff = a-b;

    printf("Sum = %d\nDifference = %d\n",sum,diff);
}
