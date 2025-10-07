#include <stdio.h>

int main()
{
    int a, rem, sum = 0;
    printf("Enter the number :");
    scanf("%d", &a);
    int x = *&a;
    while (a != 0)
    {
        rem = a % 10;
        sum = sum + rem;
        a = a / 10;
    }
    printf("Sum of digits of the number %d is %d", x, sum);

    return 0;
}
