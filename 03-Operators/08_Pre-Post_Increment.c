//Demonstate pre-increment and post-increment
#include<stdio.h>
int main()
{
    int x=5;

    /*
        Pre-increment, increases then store
        post-increment, store then increases
    */
    printf("Post: %d\n",x++);

    printf("Now: %d\n",x);

    printf("Pre: %d\n",++x);


}
