#include <stdio.h>

int main()
{
    int a, b, c;

    printf("Enter the age of first person :");
    scanf("%d", &a);
    printf("Enter the age of second person :");
    scanf("%d", &b);
    printf("Enter the age of third person :");
    scanf("%d", &c);

    if ((a > b) && (a > c))
    {
        printf("First person is the oldest");
    }
    else if ((b > a) && (b > c))
    {
        printf("Second person is the oldest");
    }
    else
    {
        printf("Third person is the oldest");
    }

    return 0;
}
