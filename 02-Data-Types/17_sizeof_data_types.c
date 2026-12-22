//Display memory size of int, float, double, and char (using sizeof)
#include<stdio.h>
int main()
{
    printf("int %zu bytes\n",sizeof(int));
    printf("float %zu bytes\n",sizeof(float));
    printf("dobule %zu bytes\n",sizeof(double));
    printf("char %zu bytes\n",sizeof(char)); // %zu is format specifier of sizeof()

}
