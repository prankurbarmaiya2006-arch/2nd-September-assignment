#include <stdio.h>
#include <math.h>
int main()
{
    int org, exp = 0, arm = 1, rem, temp;
    printf("Enter the number :");
    scanf("%d", &org);
    int x = *&org;
    int y = *&org;
    while (org != 0)
    {
        exp++;
        org = org / 10;
    }
    
    while (x != 0)
    {
        rem = x % 10;
        temp = pow(rem, exp);
        arm = arm + temp;
        x = x / 10;
    }
    printf("\n%d\n", arm);
    if (arm == y)
    {
        printf("Entered number is armstrong number ");
    }
    else
    {
        printf("Entered number is not armstrong number");
    }

    return 0;
}
