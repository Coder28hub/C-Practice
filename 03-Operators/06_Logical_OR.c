//Check whter a number is divisible by 3 or 5 using logical OR
#include<stdio.h>
int main()
{
    int n;

    printf("Enter an integer : ");
    scanf("%d",&n);

    /*
        %, Modulus(Remainder)
        % ==, remainder equal to
    */

    if(n % 3 == 0 || n % 5 == 0){
        printf("Divisible\n");
    }else{
        printf("Not Divisible\n");
    }
}
