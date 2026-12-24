//Program to check triange validity, then classify the triangle as equilateral, isosceles, or scalene
#include<stdio.h>
int main()
{
    int a,b,c;

    printf("Enter a b c : ");
    scanf("%d %d %d",&a,&b,&c);

    if(a <= 0 || b <= 0 || c <= 0 || a+b<=c || a+c<=b || b+c<=a){
        printf("Invalid Triangle\n");
    }
    else if(a == b && b == c){
        printf("Equilateral\n");
    }
    else if(a == b || a==c || b==c){
        printf("Isoscels\n");
    }
    else{
        printf("Scalene\n")
    }
}
