////Demonstate pre-decrement and post-decrement
#include<stdio.h>
int main()
{
    int x=5;

    /*
        Pre-decrement, decreases then store
        post-decrement, store then decreases
    */
    printf("Post: %d\n",x--);

    printf("Now: %d\n",x);

    printf("Pre: %d\n",--x);


}

