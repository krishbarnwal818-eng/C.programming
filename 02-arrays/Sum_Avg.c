#include <stdio.h>

int main()
{
    int i, num;

    printf("enter how many numbers do you want the sum and avg of : ");
    scanf("%d",&num);

    while ( num <= 0 )
    {
        printf("enter a positive interger value :");
        scanf("%d",&num);
    }

    int arr[num];

    printf("press enter after entering each number....\n");
    printf("enter numbers : ");

    for ( i = 0; i < num; i++ )
    {
        scanf("%d",&arr[i]);
    }

    int sum = 0; 

    for ( i = 0; i < num; i++ )
    {
        sum += arr[i];
    }

    printf("sum = %d & avg = %.2f\n",sum, (float)sum / num);
    return 0;
}