//Swap two integer using the bitwise XOR operator
#include<stdio.h>
int main()
{
    int a,b;

    printf("Enter two integer : ");
    scanf("%d%d",&a,&b);

    a^=b; b^=a; a^=b;

    printf("a=%d b=%d\n",a,b);
}
