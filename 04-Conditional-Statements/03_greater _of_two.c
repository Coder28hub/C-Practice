//Program to find greater one in two integer , report if they are equal
#include<stdio.h>
int main()
{
    int a,b;

    printf("Enter two Integer : ");
    scanf("%d %d",&a,&b);

    if(a > b){
        printf("%d is greater\n",a);
    }
    else if(b > a){
        printf("%d is greater\n",b);
    }else{
        printf("Both are equal\n");
    }
}
