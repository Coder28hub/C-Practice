//Program to find value of ASCII
#include<stdio.h>
int main()
{
    char ch;

    printf("Enter a character :");
    scanf("%c",&ch);

    printf("ASCII of %c = %d\n",ch,(unsigned)ch);
}
