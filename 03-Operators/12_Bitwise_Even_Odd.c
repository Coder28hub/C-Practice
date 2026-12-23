//Check whether a number is even or odd using bitwise AND
#include <stdio.h>
int main()
{
    int n;

    printf("Enter a integer : ");
    scanf("%d",&n);

    if((n&1)==0){
        printf("Even\n");
    }else{
        printf("Odd\n");
    }
}
