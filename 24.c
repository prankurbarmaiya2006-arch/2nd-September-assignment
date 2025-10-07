#include <stdio.h>

int main()
{
    int a;

    printf("Enter the number :");
    scanf("%d", &a);

    if ((a % 3 == 0) && (a % 7 == 0))
    {
        printf("Entered number can be divided by both 3 and 7");
    }
    else
    {
        printf("Entered number cannot be divided by either 3 or 7");
    }

    return 0;
}
