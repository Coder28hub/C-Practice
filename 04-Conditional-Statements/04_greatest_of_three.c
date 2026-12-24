//Program to find the greatest among three integer using if-else ladder
#include<stdio.h>
int main()
{
    int a,b,c;

    printf("Enter three Integer : ");
    scanf("%d %d %d",&a,&b,&c);

    if(a > b && a > c){
        printf("%d is the greatest\n",a);
    }
    else if(b > a && b > c){
        printf("%d is the greatest\n",b);
    }else{
        printf("%d is the greatest\n",c);
    }
}
