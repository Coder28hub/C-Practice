//Program to identify as uppercase, lowercase, digit, or special character
#include<stdio.h>
int main()
{
    char ch;

    printf("Enter a Character : ");
    scanf("%c",&ch);

    if(ch >='A' && ch <= 'Z'){
        printf("Upper Case\n");
    }
    else if(ch >= 'a' && ch <= 'z'){
        printf("Lower Case\n");
    }
    else if(ch >= '0' && ch <= '9'){
        printf("Digit\n");
    }else{
        printf("Special Character\n");
    }
}
