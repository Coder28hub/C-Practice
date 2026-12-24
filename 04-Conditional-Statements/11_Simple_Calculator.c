//Program Simple Calculator
#include<stdio.h>
int main()
{
    double a,b;
    char opera;

    printf("Calculator\n");
    scanf("%lf %c %lf",&a,&opera,&b);

    switch(opera)
    {
    case '=':
        printf("%.1f\n",a+b);
        break;
    case '-':
        printf("%.1f\n",a-b);
        break;
    case '*':
        printf("%.1f\n",a*b);
        break;
    case '/':
        if(b!=0){
            printf("%.1f\n",a/b);
        }else{
            printf("Division by zero\n");
        }
        break;
    default:
        printf("Invaild Input\n");
    }


}
