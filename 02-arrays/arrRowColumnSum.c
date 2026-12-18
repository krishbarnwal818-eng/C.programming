#include <stdio.h>

int main()
{
    int i, j, sum = 0, arr[4][4];

    printf("enter the elements of the array :\n");

    for ( i = 0; i < 4; i++ )
    {
        for ( j = 0; j < 4; j++ )
        {
            scanf("%d",&arr[i][j]);
        }
    }

    printf("sum of the elements of each rows :\n");

    for ( i = 0; i < 4; i++ )
    {
        for ( j = 0; j < 4; j++ )
        {
            sum += arr[i][j];
        }
        printf("row %d sum = %d\n",i + 1, sum);
        sum = 0;
    }

    printf("\n");

    printf("sum of the elements of each columns :\n");

    for ( i = 0; i < 4; i++ )
    {
        for ( j = 0; j < 4; j++ )
        {
            sum += arr[j][i];
        }
        printf("column %d sum = %d\n",i + 1, sum);
        sum = 0;
    }

    return 0;
}