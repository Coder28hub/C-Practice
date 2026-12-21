#include<stdio.h>   /*Preprocessor, includes I/O from the library*/
int main()
{
    char name [50];
    // Printf used to display content on the screen
    printf("Enter your name : ");
    //scanf is used to take input from the user.
    scanf("%49s",&name);

    printf("Hello, %s!\n",name);
}
