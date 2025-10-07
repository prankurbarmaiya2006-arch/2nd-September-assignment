#include <stdio.h>

int main()
{
    int a, b, c = 0;

    printf("Enter the number :\n");
    scanf("%d", &a);

    int x = *&a;
    while (a != 0)
    {
        b = a % 10;
        c = c * 10 + b;
        a = a / 10;
    }

    if (c == x)
    {
        printf("Entered number is palindrome");
    }
    else
    {
        printf("Entered number is not a palindrome ");
    }

    return 0;
}
