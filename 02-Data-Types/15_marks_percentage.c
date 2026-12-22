//Program to calculate total and percentage for five subject marks each out of 100
#include<stdio.h>
int main()
{
    int s1, s2, s3, s4, s5,total;
    float perc;

    printf("Enter you 1st subject's marks : ");
    scanf("%d",&s1);

    printf("Enter you 2nd subject's marks : ");
    scanf("%d",&s2);

    printf("Enter you 3rd subject's marks : ");
    scanf("%d",&s3);

    printf("Enter you 4th subject's marks : ");
    scanf("%d",&s4);

    printf("Enter you 5th subject's marks : ");
    scanf("%d",&s5);

    total = (s1+s2+s3+s4+s5);
    perc = total/5.0f;

    printf("Total = %d\nPrecentage = %.1f%%",total,perc);    //Used %% as single % is used for formating and to display percentage %% is used



}
