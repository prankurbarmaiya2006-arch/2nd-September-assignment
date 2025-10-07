#include <stdio.h>

int main()
{
    int a, rem, rev = 0;

    printf("Enter the number : ");
    scanf("%d", &a);
    int x = *&a;
    while (a != 0)
    {
        rem = a % 10;
        rev = rev * 10 + rem;
        a = a / 10;
    }

    printf("Reverse of %d is %d", x, rev);

    return 0;
}
