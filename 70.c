#include <stdio.h>
int main()
{
    int a, i, num1 = 0, num2 = 1, nextnum, result = 0;
    printf("Enter number of terms you want to sum of :");
    scanf("%d", &a);
    for (i = 0; i < a; i++)
    {

        result = result + num1;
        nextnum = num1 + num2;
        num1 = num2;
        num2 = nextnum;
    }
    printf("%d", result);
    return 0;
}
