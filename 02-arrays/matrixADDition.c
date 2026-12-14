#include <stdio.h>

int main()
{
    int i, j, matA[3][3], matB[3][3];

    printf("enter first matrix's elements :\n");

    for ( i = 0; i < 3; i++ )
    {
        for ( j = 0; j < 3; j++ )
        {
            scanf("%d",&matA[i][j]);
        }
    }

    printf("enter second matrix's elements :\n");

    for ( i = 0; i < 3; i++ )
    {
        for ( j = 0; j < 3; j++ )
        {
            scanf("%d",&matB[i][j]);
        }
    }

    printf("\n");

    for ( i = 0; i < 3; i++ )
    {
        for ( j = 0; j < 3; j++ )
        {
            printf("%d\t",matA[i][j]);
        }
        printf("\n\n");
    }

    printf("\t+\n\n");

    for ( i = 0; i < 3; i++ )
    {
        for ( j = 0; j < 3; j++ )
        {
            printf("%d\t",matB[i][j]);
        }
        printf("\n\n");
    }

    printf("\t=\n\n");

    for ( i = 0; i < 3; i++ )
    {
        for ( j = 0; j < 3; j++ )
        {
            printf("%d\t",matA[i][j] + matB[i][j]);
        }
        printf("\n\n");
    }

    printf("\n");
    
    return 0;
}