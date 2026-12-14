#include <stdio.h>

int main()
{
    int i, num;

    printf("enter how many numbers do you want the sum and avg of :");
    scanf("%d",&num);

    while ( num <= 0 )
    {
        printf("enter a positive integer value :");
        scanf("%d",&num);
    }

    int arr[num];

    printf("press enter after entering each number....\n");
    printf("enter numbers :\n");

    for ( i = 0; i < num; i++ )
    {
        scanf("%d",&arr[i]);
    }

    int sum = 0; 

    for ( i = 0; i < num; i++ )
    {
        sum += arr[i];
    }

    float avg = (float)sum / num;

    printf("sum = %d & avg = %.2f\n",sum, avg);

    printf("list of numbers that are above average :\n");

    for ( i = 0; i < num; i++ )
    {
        if ( arr[i] > avg )
        {
            printf("%d\n",arr[i]);
        }
    }

    return 0;
}