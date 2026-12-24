//Program to check whether an input year is leap year (divisible by 400, or divisible by 4 but not by 100)
#include<stdio.h>
int main()
{
    int yr;

    printf("Enter Year : ");
    scanf("%d",&yr);

    if(yr % 400 == 0 || (yr % 4 == 0 && yr % 100!=0)){
        printf("%d is a Leap Year\n",yr);
    }else{
        printf("%d is not a Leap Year\n",yr);
    }
}
