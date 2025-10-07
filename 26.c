#include <stdio.h>
int main()
{
    int a, b, c;

    printf("---Calculator---\n");
    printf("1.Addition\n");
    printf("2.Subtraction\n");
    printf("3.Multiplication\n");
    printf("4.Division\n");
    scanf("%d", &a);

    switch (a)
    {
    case 1:
        printf("Enter first number :");
        scanf("%d", &b);
        printf("Enter Second number :");
        scanf("%d", &c);
        printf("%d", b + c);

        break;

    case 2:
        printf("Enter first number :");
        scanf("%d", &b);
        printf("Enter Second number :");
        scanf("%d", &c);
        printf("%d", b - c);
        break;

    case 3:
        printf("Enter first number :");
        scanf("%d", &b);
        printf("Enter Second number :");
        scanf("%d", &c);
        printf("%d", b * c);
        break;

    case 4:
        printf("Enter first number :");
        scanf("%d", &b);
        printf("Enter Second number :");
        scanf("%d", &c);
        printf("%d", b / c);
        break;

    default:
        printf("You entered wrong choice!!");
        break;
    }

    return 0;
}
