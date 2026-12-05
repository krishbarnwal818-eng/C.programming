#include <stdio.h>

int factorial(int num)
{
    if ( num == 0 || num == 1 )
    {
        return 1;
    }
    else
    {
        return (num * factorial( num - 1 ));
    }
}

int main()
{
    int n;

    printf("enter a number you want factorial of : ");
    scanf("%d",&n);
    printf("The factorial of %d is %d.\n",n,factorial(n));
    printf("%d\n",factorial(4));
    return 0;
}