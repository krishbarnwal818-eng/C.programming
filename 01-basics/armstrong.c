#include <stdio.h>
#include <math.h>

int main()
{
    int num, temp, temp2, digit, n = 0, count = 0;

    printf("enter a number to check if it's armstrong or not : ");
    scanf("%d",&num);

    temp = num, temp2 = num;

    while ( temp > 0 )
    {
        count++;
        temp /= 10;
    }

    while ( temp2 > 0 )
    {
        digit = temp2 % 10;
        n += pow(digit, count);
        temp2 /= 10;
    }

    if ( n == num )
    printf("armstrong number.\n");
    else
    printf("not an armstrong number.\n");

    return 0;
}