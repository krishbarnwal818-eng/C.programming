#include <stdio.h>

int main()
{
    int num, rem, even = 0, odd = 0;

    printf("enter a number to check how many even and odd digits does it have : ");
    scanf("%d",&num);

    while ( num > 0 )
    {
        rem = num % 10;

        if ( rem % 2 == 0 )
        {
            even += 1;
        }
        else
        {
            odd += 1;
        }

        num /= 10;
    }

    printf("the number has %d even digits and %d odd digits.\n", even, odd);

    return 0;
}