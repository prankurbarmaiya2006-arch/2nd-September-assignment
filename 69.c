#include <stdio.h>
int main()
{
    int a, i, num1 = 0, num2 = 1, nextnum;
    printf("Enter number of terms you want to print :");
    scanf("%d", &a);
    for (i = 0; i < a; i++)
    {
        printf("%d\n", num1);
        nextnum=num1+num2;
        num1=num2;
        num2=nextnum;

    }

    return 0;
}
