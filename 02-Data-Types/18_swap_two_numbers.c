//Program to swap two number using third variable
#include<stdio.h>
int main()
{
    int a,b,temp;

    printf("Enter two numbers :");
    scanf("%d %d",&a,&b);

    printf("Original Value\na = %d\t b = %d\n",a,b);  //Used \t to give  space
    temp = a;
    a = b;
    b = temp;

    printf("Swaped value\na = %d\t b = %d\n",a,b);
}
