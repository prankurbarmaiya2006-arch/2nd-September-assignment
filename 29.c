#include <stdio.h>

int main()
{
    int a;

    printf("Which month days you want to see : ");
    printf("\n1-January\n");
    printf("2-February\n");
    printf("3-March\n");
    printf("4-April\n");
    printf("5-May\n");
    printf("6-June\n");
    printf("7-July\n");
    printf("8-August\n");
    printf("9-September\n");
    printf("10-October\n");
    printf("11-November\n");
    printf("12-December\n");
    scanf("%d", &a);

    switch (a)
    {
    case 1:
        printf("31");
        break;
    case 2:
        printf("28 or 29");
        break;
    case 3:
        printf("31");
        break;
    case 4:
        printf("30");
        break;
    case 5:
        printf("31");
        break;
    case 6:
        printf("30");
        break;
    case 7:
        printf("31");
        break;
    case 8:
        printf("31");
        break;
    case 9:
        printf("30");
        break;
    case 10:
        printf("31");
        break;
    case 11:
        printf("30");
        break;
    case 12:
        printf("31");
        break;

    default:
        printf("You entered wrong choice");
        break;
    }

    return 0;
}
