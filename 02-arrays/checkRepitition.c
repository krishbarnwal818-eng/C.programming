#include <stdio.h>

int main()
{
    int num, rem, seen[10] = {0};

    printf("enter a number to check if any digit in it repeats or not : ");
    scanf("%d",&num);

    while ( num > 0 )
    {
        rem = num % 10;
        if ( seen[rem] == 1 )
        {
            break;
        }
        seen[rem] = 1;
        num /= 10;
    }

    if ( num > 0 )
    {
        printf("the number has repeated digits.\n");
    }
    else
    {
        printf("the number doesn't have any repeated digits.\n");
    }

    return 0;
}
