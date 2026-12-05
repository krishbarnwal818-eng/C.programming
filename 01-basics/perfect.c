#include <stdio.h>

int main()
{
    int i, num, result = 0;

    printf("enter a number to check if it's perfect or not : ");
    scanf("%d",&num);

    for ( i = 1; i <= num / 2; i++ )
    {
        if ( num % i == 0 )
        {
            result += i;
        }
    }

    if ( result == num )
    {
        printf("it's a perfect number.\n");
    }
    else
    {
        printf("not a perfect number.\n");
    }

    return 0;
}