#include <stdio.h>

int main()
{
    int a, b, c;

    printf("Enter the first side of triangle :");
    scanf("%d", &a);
    printf("Enter the second side of triangle :");
    scanf("%d", &b);
    printf("Enter the third side of triangle :");
    scanf("%d", &c);

    if ((a == b) && (b == c) && (c == a))
    {
        printf("It is an equilateral triangle");
    }
    else if (((a == b) && (a != c)) || ((a == c) && (a != b)) || ((b == a) && (b != c)) || ((b == c) && (b != a)) || ((c == b) && (c != a)) || ((c == a) && (c != b)))
    {
        printf("It is an isoceles triangle");
    }
    else
    {
        printf("It is a scalene triangle");
    }
    

    return 0;
}
