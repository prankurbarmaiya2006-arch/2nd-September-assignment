#include <stdio.h>

int main()
{
    int a, b, c;
    printf("Enter the first number :");
    scanf("%d", &a);
    printf("Enter the second number :");
    scanf("%d", &b);
    printf("Enter the third number :");
    scanf("%d", &c);
    if ((a > b) && (a > c))
    {
        printf("First number is the greatest of three");
    }
    else if ((b > a) && (b > c))
    {
        printf("Second number is the greatest of three");
    }

    else
    {
        printf("Third number is the greatest of three");
    }

    return 0;
}
