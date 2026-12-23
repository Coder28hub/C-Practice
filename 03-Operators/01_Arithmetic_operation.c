//use arithmetic operator(+,-, *, /* %) with two integer
#include<stdio.h>
int main()
{
    int a,b;

    printf("Enter two integer : ");
    scanf("%d %d",&a,&b);

    printf("Sum = %d\nDifference = %d\nProduct = %d\nQuotient = %d\Remainder = %d\n",a+b,a-b,a*b,a/b,a%b);

}
