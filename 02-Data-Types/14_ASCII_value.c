//Program to print value of ASCII
#include<stdio.h>
int main()
{
    char ch;
    int ASCII;

    printf("Enter character :");
    scanf("%c",&ch);

    ASCII = (int)ch;    //type-casting to display the characte value in integer

    printf("ASCII Value = %d\n",ASCII);
}
