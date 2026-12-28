//Repeated number triangle
#include<stdio.h>
int main()
{
    int n;

    printf("Enter a number : ");
    scanf("%d",&n);

    for(int i=1; i<=n; i++){
        for(int j=1; j<=i; j++){
            printf("%d ",i);
        }
        printf("\n");
    }

}

/*
    Dry Run
    -------
    n=3,i=1,j=i
    ========================
     i   i<=n    j   j<=i            Output
    -   ----    -   ----            -------
    1   1<=3    1   1<=1            | 1     |
                    2<=1 X          | 2 2   |
    =======================         | 3 3 3 |
    i   i<=n    j   j<=i            -------
    -   ----    -   ----
    2   2<=3    1   1<=2
                    2<=2
                    3<=2 X
    =======================
    i   i<=n    j   j<=i
    -   ----    -   ----
    3   3<=3    1   1<=3
                    2<=3
                    3<=3
                    4<=3 X
    =======================


*/
