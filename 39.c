#include <stdio.h>

int main()
{
    int a, b, c;
    while (a != 5)
    {

        printf("\n----MENU----\n1.Adition\n2.Subtraction\n3.Multiplication\n4.Division\n5.Exit\n");
        scanf("%d", &a);

        switch (a)
        {
        case 1:
            printf("Enter the first number :");
            scanf("%d", &b);
            printf("Enter the second number :");
            scanf("%d", &c);
            printf("Sum of two numbers is %d", b + c);
            break;

        case 2:
            printf("Enter the first number :");
            scanf("%d", &b);
            printf("Enter the second number :");
            scanf("%d", &c);
            printf("Difference of two numbers is %d", b - c);
            break;

        case 3:
            printf("Enter the first number :");
            scanf("%d", &b);
            printf("Enter the second number :");
            scanf("%d", &c);
            printf("Product of two numbers is %d", b * c);
            break;

        case 4:
            printf("Enter the first number :");
            scanf("%d", &b);
            printf("Enter the second number :");
            scanf("%d", &c);
            printf("Division of two numbers is %d", b / c);
            break;

        case 5:
            printf("Exiting the program...");
            break;
        default:
            printf("Wrong choice entered");
            break;
        }
    }
    return 0;
}
