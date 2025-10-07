#include <stdio.h>

int main()

{
    int a, factorial = 1;

    printf("Enter the no. you want factorial of : ");
    scanf("%d", &a);

    while (a > 0)
    {
        factorial = a * factorial;

        a--;
    }

    printf("Factorial of the no. is :%d", factorial);
    return 0;
}
