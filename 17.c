#include <stdio.h>

int main()
{
    int a, b, c;

    printf("Enter the age of first person : ");
    scanf("%d", &a);
    printf("Enter the age of second person : ");
    scanf("%d", &b);
    printf("Enter the age of third person : ");
    scanf("%d", &c);

    if ((a < b) && (a < c))
    {
        printf("First person is younger than second and third");
    }
    else if ((b < a) && (b < c))
    {
        printf("Second person is younger than first and third");
    }

    else
    {
        printf("Third person is younger than first and second");
    }

    return 0;
}
