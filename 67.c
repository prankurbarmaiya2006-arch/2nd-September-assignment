#include <stdio.h>

int main()
{
    int a, i, b;
    printf("Enter the positive number : ");
    scanf("%d", &a);

    if (a==2)
    {
        printf("Prime number");
        
    }
    

    for (i = 2; i < a; i++)
    {
        if (a % i == 0)
        {
            printf("Not a prime number");
            break;
        }
        else
        {
            printf("Prime number");
            break;
        }
        
    }
   
    

    return 0;
}
