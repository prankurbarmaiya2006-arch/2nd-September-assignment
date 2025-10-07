#include<stdio.h>

int main()
{
    int a, j=0;

    printf("Enter a number :");
    scanf("%d",&a);

    while ( a != 0)
    {

        j++;
        a = a/10;
    }

    if ( j == 1)
    {
        printf("This number has %d digits",j);
    }
    else
    {
        printf("This number have %d digits",j);
    }
    
    
    
    return 0;

}
