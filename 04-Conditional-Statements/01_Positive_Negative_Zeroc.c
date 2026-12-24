//Program to determine whether an integer is positive, negative, or zero
#include<stdio.h>
int main()
{
    int n;

    printf("Enter an Integer : ");
    scanf("%d",&n);

    if(n < 0){
        printf("Negative\n");
    }
    else if(n == 0){
        printf("Zero\n");
    }else{
        printf("Positive\n");
    }
}
