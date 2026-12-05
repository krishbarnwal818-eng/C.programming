#include <stdio.h>

int main()
{
    int num, org, rev = 0;

    printf("enter a number to check if it's palindrome or not : ");
    scanf("%d",&num);

    org = num;

    while ( num > 0 )
    {
        rev = rev * 10 + num % 10;
        num /= 10;
    }

    if ( org == rev )
    {
        printf("palindrome.\n");
    }
    else
    {
        printf("not palindrome.\n");
    }

    return 0;
}