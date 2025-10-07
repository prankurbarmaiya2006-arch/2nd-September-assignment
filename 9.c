#include <stdio.h>

int main()
{
    int a;

    printf("Enter a number : ");
    scanf("%d",&a);

    if (a<0)
    {
        a=a*(-1);
        printf("Absolute value is : %d",a);
    }
    else
    {
        printf("Absolute value is : %d",a);
    }
    
    return 0;
}
