// Program to swap two variable without third variable
#include<stdio.h>   //Preprocessor
int main()  //Main program
{
    int a,b;

    printf("Enter two integer : ");
    scanf("%d %d",&a,&b); // a=14   b =21

    a = a + b;  //a = 14 + 21 = 35
    b = a - b;  //b = 35 - 21 = 14
    a = a - b;  //a = 35 - 14 = 21

    printf("a = %d b = %d\n",a,b);
}
