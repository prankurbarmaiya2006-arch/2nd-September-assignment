#include <stdio.h>
#include <math.h>
int main()
{ float a, b, c, x1, x2;

    printf("For a Quadratic Equation of \nGeneral form : ax^2 + bx + c\n ");
    printf("Enter coefficient a : ");
    scanf("%f",&a);
    printf("Enter coefficient b : ");
    scanf("%f",&b);
    printf("Enter coefficient c : ");
    scanf("%f",&c);

    x1 = (b - sqrt((b*b) - (4*a*c)))/2*a;
    x2 = (-b - sqrt((b*b) - (4*a*c)))/2*a;

    printf("Roots of quadratic equations are %f and %f", x1, x2);
    return 0;
}
