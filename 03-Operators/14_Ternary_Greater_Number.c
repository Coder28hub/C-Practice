//Find the greater of two integers using the ternary operator
#include <stdio.h>
int main()
{
    int a,b; scanf("%d %d",&a,&b);

    /*
        (Exp^1)?Exp^2:Exp^3
        if exp^1 is true then exp^2 will be printed else exp^3
    */

    int greater=(a>b)?a:b;

    printf("Greater=%d\n",greater);
}
