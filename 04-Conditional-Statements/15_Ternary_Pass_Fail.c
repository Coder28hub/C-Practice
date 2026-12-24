//Program to check pass or fail using ternary operator
#include<stdio.h>
int main()
{
    int marks;

    printf("Enter Marks : ");
    scanf("%d",&marks);

    if(marks < 0 || marks > 100){
        printf("Invalid marks\n");
    }else{
        printf("%s",marks >= 40 ? "Pass\n":"Fail\n");
    }
}
