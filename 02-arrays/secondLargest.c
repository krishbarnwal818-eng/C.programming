#include <stdio.h>

int main()
{
    int arr[] = { 12, 45, 7, 30, 19 };

    int i, larg = arr[0], secLarg = 0;

    for ( i = 1; i < 5; i++ )
    {
        if ( larg < arr[i] )
        {
            secLarg = larg;
            larg = arr[i];
        }
        else if ( secLarg < arr[i] && arr[i] != larg )
        {
            secLarg = arr[i];
        }
    }

    printf("%d\n",secLarg);

    return 0;
}