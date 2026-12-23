//Comparing two integers using relation operators
#include<stdio.h>
int main()
{
    int a,b;

    printf("Enter two integers: ");
    scanf("%d %d",&a,&b);

    /*
        >, used to check the greater between two integer
        <, used to check the lesser between two integer
        ==, used to check is the integer equals to each other
    */

    printf("Greater than(a>b) = %d\nLesser than(a<b) = %d\nEquals to(a==b) = %d\n",a>b,a<b,a==b); // 0 = false,1 = true in the output
}
