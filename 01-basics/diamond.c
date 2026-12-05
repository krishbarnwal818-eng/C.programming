#include <stdio.h>

int main()
{
    for ( int i = 1; i < 6; i++ )
    {
        for ( int j = i; j < 6; j++ )          //upper half
        {
            printf(" ");
        }
        for ( int k = 1; k <= i; k++ )
        {
            printf("*");
        }
        for ( int l = 2; l <= i; l++ )
        {
            printf("*");
        }

        printf("\n");
    }

    for ( int i = 2; i < 6; i++ )
    {
        for ( int j = 1; j <= i; j++ )          //lower half        
        {
            printf(" ");
        }
        for ( int k = i; k < 6; k++ )
        {
            printf("*");
        }
        for ( int l = i + 1; l < 6; l++ )
        {
            printf("*");
        }

        printf("\n");
    }

    return 0;

}