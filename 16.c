#include <stdio.h>

int main()
{   int a;

    printf("Enter your age : ");
    scanf("%d",&a);

    if ((a>0)&&(a<18))
    {
        printf("You are not eligible to drive");
    }
    else
    {
        printf("You are eligible to drive");
    }
    
    
    
    return 0;
}