//Right angle star triangle
#include<stdio.h>
int main()
{
    int n;

    printf("Enter your number : ");
    scanf("%d",&n);

    for(int i = 1; i <=n; i++){
        for(int j=i; j<=n; j++){
            printf("*");
        }
        printf("\n");
    }
}

/*
    Dry run
    -------
    ========================
    n=3,i=1,j=i

    i   i<=n    j   j<=n            Output
    -   ----    -   ----            -------
    1   1<=3    1   1<=3          | *** |
                    2<=3          | **  |
                    3<=3          | *   |
                    4<=3 X         -------
    =======================
    i   i<=n    j   j<=n
    -   ----    -   ----
    2   2<=3    2   2<=3
                    3<=3
                    4<=3 X
    =======================
    i   i<=n    j   j<=n
    -   ----    -   ----
    3   3<=3    3   3<=3
                    4<=3 X
    =======================
*/

