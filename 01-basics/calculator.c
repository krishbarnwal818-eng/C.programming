#include<stdio.h>

float add(float current_sum)            //a menu driven simple calculator.
{
    float sum = 0, num;

    while (1) 
    {
        printf("Enter number to add (0 to exit): ");
        scanf("%f", &num);

        if (num == 0)
        {
            break;
        }
        sum += num;
    }
    return sum;
}

float multiply(float ans)
{
    float num1;
    printf("\nenter numbers one by one to multiply (0 to exit) :\n");
    scanf("%f",&num1);

    if ( num1 == 0 )
    {
        return ans;
    }
    else
    {
        ans *= num1;
        printf("%.2f\n\n",ans);
        return multiply(ans);
    }
}

int factorial(int number)
{
    if ( number == 0 || number == 1 )
    {
        return 1;
    }
    else 
    {
        return number * factorial(number-1); 
    }
}


int main()
{
   int choice;
   printf("\n_ _ _SIMPLE CALCULATOR_ _ _\n\n");
   printf("press 1 for addition\n");
   printf("press 2 for multiplication.\n");
   printf("press 3 for factorial.\n");
   printf("press 0 to exit from the program.\n\n");
   printf("enter your choice : ");
   scanf("%d",&choice);

   switch (choice)
   {
        case 0 :
        return 0;

        case 1 :
        float total_sum = add(0);
        printf("total sum is %.2f\n\n",total_sum);
        break;

        case 2 :
        float final_ans = multiply(1);
        printf("ans : %.2f\n\n",final_ans);
        break;

        case 3 :
        int digit;
        printf("\nenter a number you want factorial of : ");
        scanf("%d",&digit);
        if ( digit >= 0 )
        {
            printf("factorial(%d) : %d\n\n",digit,factorial(digit));
        }
        else 
        {
            printf("invalid input!\n\n");
        }
        break;

        default :
        printf("\ninvalid choice!\n\n");
        return 0;
   }
   return 0;
}