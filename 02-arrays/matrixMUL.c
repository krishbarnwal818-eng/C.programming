#include <stdio.h>

int main()
{
    int i, j, k, r1, c1, r2, c2, sum;

    printf("enter rows & columns for first matrix :\n");
    scanf("%d%d",&r1,&c1);

    printf("enter rows and columns for second matrix :\n");
    scanf("%d%d",&r2,&c2);

    if ( c1 != r2 )
    {
        printf("matrix multiplication is not possible!\n");
        return 0;
    }

    int matA[r1][c1], matB[r2][c2], ans[r1][c2];

    printf("enter elements for first matrix :\n");

    for ( i = 0; i < r1; i++ )
    {
        for ( j = 0; j < c1; j++ )
        {
            scanf("%d",&matA[i][j]);
        }
    }

    printf("enter elements for second matrix :\n");

    for ( i = 0; i < r2; i++ )
    {
        for ( j = 0; j < c2; j++ )
        {
            scanf("%d",&matB[i][j]);
        }
    }

    for ( i = 0; i < r1; i++ )
    {
        for ( j = 0; j < c2; j++ )
        {
            sum = 0;
            for ( k = 0; k < c1; k++ )
            {
                sum += matA[i][k] * matB[k][j];
            }
            ans[i][j] = sum;
        }
    }

    printf("\n");

    for ( i = 0; i < r1; i++ )
    {
        for ( j = 0; j < c2; j++ )
        {
            printf("%d\t",ans[i][j]);
        }
        printf("\n\n");
    }

    return 0;
}