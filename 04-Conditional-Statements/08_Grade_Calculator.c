//Program grade calculator
#include<stdio.h>
int main()
{
    int n;

    printf("Enter marks : ");
    scanf("%d",&n);

    if(n<0 || n>100){
        printf("Invalid Marks\n");
    }
    else if(n >= 90 && n <= 100){
        printf("Grade A\n");
    }
    else if(n >= 80 && n <= 89){
        printf("Grade B\n");
    }
    else if(n >= 70 && n <= 79){
        printf("Grade C\n");
    }
    else if(n >= 60 && n <= 69){
        printf("Grade D\n");
    }
    else{
        printf("Grade F\n");
    }
}
