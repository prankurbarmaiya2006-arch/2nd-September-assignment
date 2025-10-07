#include <stdio.h>

int main()
{
    int a,n,ap,d,i;
    printf("Enter first term 'a' :");
    scanf("%d",&a);
    printf("Enter difference 'd' :");
    scanf("%d",&d);
    printf("Enter number of term 'n' :");
    scanf("%d",&n);

    for ( i = 0; i < n; i++)
    {
        printf("%d\n", a+i*d);
    }
    


    return 0;
}
