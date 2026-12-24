//Program to check whether an integer entered is even or odd using if-else
#include<stdio.h>
int main()
{
    int n;

    printf("Enter an Integer : ");
    scanf("%d",&n);

    if(n % 2 == 0){
        printf("Even\n");
    }else{
        printf("Odd\n");
    }
}
