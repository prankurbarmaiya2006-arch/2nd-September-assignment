#include <stdio.h>

int main()
{
    int a, b, c;

    printf("Enter the first angle of triangle :");
    scanf("%d", &a);
    printf("Enter the second angle of triangle :");
    scanf("%d", &b);
    printf("Enter the third angle of triangle :");
    scanf("%d", &c);

    if (a + b + c == 180)
    {
        printf("It is a valid triangle");
    }
    else
    {
        printf("It is an invalid triangle");
    }

    return 0;
}
