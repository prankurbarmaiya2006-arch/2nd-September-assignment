#include <stdio.h>

int main()
{
    int a, sum = 0, i, b;

    printf("Enter the till where you want the sum of natural numbers : ");
    scanf("%d", &a);

    for (i = 0; i <= a; i++)
    {
        b = i * i * i;
        sum = sum + b;
    }
    printf("%d", sum);
    return 0;
}
