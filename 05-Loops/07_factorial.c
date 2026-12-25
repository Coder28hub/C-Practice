#include<stdio.h>
int main()
{
    int n, fact=1;

    printf("Entera a integer : ");
    scanf("%d",&n);

    if(n<0){
        printf("Invalid input");
    }else {
        for(int i=1;i<=n;i++){
            fact*=i;
            printf("Factorial = %d\n",fact);
        }
    }
}
