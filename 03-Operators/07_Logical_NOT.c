//Use logical NOT to check whether a integer is non-zero
#include<stdio.h>
int main()
{
    int n;

    printf("Enter an integer : ");
    scanf("%d",&n);

    /*
        !, True => false | False => true, Reverse the condition
    */

    if(!(n == 0)){
        printf("Non-Zero\n");
    }else{
        printf("Zero\n");
    }
}
