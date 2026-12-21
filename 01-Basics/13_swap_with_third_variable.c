// Program to swap two variable with third variable.
#include<stdio.h>
int main()
{
    int a,b,temp; // temp = temporary

    printf("Enter two integer : ");
    scanf("%d %d",&a,&b); // a=5    b=10

    temp = a; // storing value of a in temp
    a = b;   // a stores the value of b (a=10)
    b = temp; // b stores the value of temp which has the value of a (b=5)

    printf("a = %d b = %d\n",a,b);

}
