#include <stdio.h>
int main()
{
    int a, n, r, result = 1, i;

    printf("Enter the first term 'a' :");
    scanf("%d", &a);
    printf("Enter the common ratio 'r' :");
    scanf("%d", &r);
    printf("Enter number of terms 'n' :");
    scanf("%d", &n);

    for (i = 0; i < n; i++)
    {
        result = result * r;
        printf("%d\n", a * result);
    }

    return 0;
}
