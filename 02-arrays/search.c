#include <stdio.h>

int main()
{
    int i, n, target, found = 0;

    printf("enter what length of array do you want : ");
    scanf("%d",&n);

    int arr[n];

    printf("enter numbers one by one :\n");
    for ( i = 0; i < n; i++ )
    {
        scanf("%d",&arr[i]);
    }

    printf("enter the target : ");
    scanf("%d",&target);

    printf("\ntarget %d found at indices :\n",target);
    for ( i = 0; i < n; i++ )
    {
        if ( arr[i] == target )
        {
            printf("%d\n",i);
            found = 1;
        }
    }

    if ( found == 0 )
    {
        printf("-1 (not found)\n");
    }

    return 0;
}