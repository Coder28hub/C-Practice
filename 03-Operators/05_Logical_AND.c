//Check whether a number is between 1 and 100 using AND
#include<stdio.h>
int main()
{
    int a;

    printf("Enter an integer : ");
    scanf("%d",&a);

    /*
        >=, greater than or equal to
        <=, lesser than or equal to
        &&, AND(both conditions should be true)
    */

    if(a >= 1 && a <= 100){
        printf("Within Range\n");
    }else{
        printf("Out of Range\n");
    }
}
