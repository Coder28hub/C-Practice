//Demonstrate compound assignment operator +=, -=, *= and /=
#include<stdio.h>
int main()
{
    int n=20;
    /*
        Normal, n = n + 5;
        C.A, n+=5;
    */

    n+=5;
    printf("+= : %d\n",n);

    n-=3;
    printf("-= : %d\n",n);

    n*=2;
    printf("*= : %d\n",n);

    n/=4;
    printf("/= : %d\n",n);

}
