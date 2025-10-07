#include <stdio.h>

int main()
{
    int a;

    printf("Enter the Percentage : ");
    scanf("%d", &a);
    if ((a >= 90) && (a <= 100))
    {
        printf("You have obtained 'A+' grade");
    }
    else if ((a >= 80) && (a <= 90))
    {
        printf("You have obtained 'A' grade");
    }
    else if ((a >= 70) && (a <= 80))
    {
        printf("You have obtained 'B' grade");
    }
    else if ((a >= 60) && (a <= 70))
    {
        printf("You have obtained 'C' grade");
    }
    else if ((a >= 50) && (a <= 60))
    {
        printf("You have obtained 'D' grade");
    }
    else if ((a >= 40) && (a <= 50))
    {
        printf("You have obtained 'E' grade");
    }
    else if ((a >= 0) && (a <= 40))
    {
        printf("You have obtained 'F' grade");
    }
    else
    {
        printf("Invalid percentage entered ");
    }

    return 0;
}
