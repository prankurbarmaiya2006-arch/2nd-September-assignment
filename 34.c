#include <stdio.h>

int main()
{
    int a, result;

    printf("Enter the number");
    scanf("%d", &a);

    result = a % 2;

    switch (result)
    {
    case 0:
        printf("Even");
        break;

    default:
        printf("Odd");
        break;
    }

    return 0;
}
