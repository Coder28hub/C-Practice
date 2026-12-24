//Program to check whether the user is eligible to vote or not (18 as the minimum age)
#include<stdio.h>
int main()
{
    int age;

    printf("Enter your age : ");
    scanf("%d",&age);

    if(age >= 18){
        printf("Eligible to vote\n");
    }else{
        printf("Not Eligible to vote\n");
    }
}
