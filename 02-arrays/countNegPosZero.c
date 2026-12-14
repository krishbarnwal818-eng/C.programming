#include <stdio.h> 

int main()
{
    int i, num, pos = 0, neg = 0;
    
    printf("enter how many numbers do you want to check : ");
    scanf("%d",&num);

    int arr[num];

    printf("enter integers one by one\n");
    printf("press enter after each number\n");

    for ( i = 0; i < num; i++ )
    {
        scanf("%d",&arr[i]);
    }

    for ( i = 0; i < num; i++ )
    {
        if ( arr[i] < 0 )
        {
            neg++;
        }
        else if ( arr[i] > 0 )
        {
            pos++;
        }
    }

    printf("positives = %d , negatives = %d, zeros = %d\n\n", pos, neg, (num - pos - neg));

    printf("negatives :\n");
    for ( i = 0; i < num; i++ )
    {
        if ( arr[i] < 0 )
        {
            printf("%d\n",arr[i]);
        }
    }

    printf("positives :\n");
    for ( i = 0; i < num; i++ )
    {
        if ( arr[i] > 0 )
        {
            printf("%d\n",arr[i]);
        }
    }

    printf("zeros :\n");
    for ( i = 0; i < num; i++ )
    {
        if ( arr[i] == 0 )
        {
            printf("%d\n",arr[i]);
        }
    }

    return 0;
}