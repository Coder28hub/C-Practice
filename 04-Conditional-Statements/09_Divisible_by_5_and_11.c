//Program to check whether an integer entered is divisible by 5 and 11
#include<stdio.h>
int main()
{
    int n;

    printf("Enter an Integer : ");
    scanf("%d",&n);

    if(n % 5 == 0 && n % 11 == 0){
        printf("Divisible by both\n");
    }else{
        printf("Not divisible both\n");
    }
}
