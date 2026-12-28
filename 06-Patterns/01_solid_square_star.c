//Solid square star
#include<stdio.h>
int main()
{
    int n;

    printf("Enter your number : ");
    scanf("%d",&n);

    for(int i = 1; i<=n; i++){ // Outter Loop
        for(int j = 1; j<=n; j++){  //Inner Loop
            printf("* ");//Inner loop display
        }
        printf("\n");//Outter loop display
    }
}

/*
    Dry Run
    -------
    n=3,i=1,j=1;

    =======================
    i   i<=n    j   j<=n        Output
    -   ----    -   ----        -------
    1   1<=3    1   1<=3      | *** |
                    2<=3      | *** |
                    3<=3      | *** |
                    4<=3 X      -----
    =======================
    i   i<=n    j   j<=n
    -   ----    -   ----
    2   2<=3    1   1<=3
                    2<=3
                    3<=3
                    4<=3 X
    =======================
    i   i<=n    j   j<=n
    -   ----    -   ----
    3   3<=3    1   1<=3
                    2<=3
                    3<=3
                    4<=3 X
    =======================
*/
