#include <stdio.h>
#include <math.h>

int main()
{
    int a;
    float radius, s1, s2, s3, s, areaoft, l, b, areaofr;
    while (a != 4)
    {

        printf("\n----Menu----\n1.Area of circle\n2.Area of triangle\n3.Area of rectangle\n4.exit\n");
        scanf("%d", &a);

        switch (a)
        {
        case 1:
            printf("Enter the radius of circle\n");
            scanf("%f", &radius);
            printf("%f\n", (radius * radius) * 22 / 7);

            break;
        case 2:
            printf("Enter the first side:");
            scanf("%f", &s1);
            printf("Enter the second side:");
            scanf("%f", &s2);
            printf("Enter the third side:");
            scanf("%f", &s3);
            s = (s1 + s2 + s3) / 2;
            areaoft = sqrt(s * (s - s1) * (s - s2) * (s - s3));
            printf("Area of triangle is %f", areaoft);
            break;

        case 3:
            printf("Enter the length:");
            scanf("%f", &l);
            printf("Enter the breadth:");
            scanf("%f", &b);
            areaofr = l * b;
            printf("Area of Reactangle is %f", areaofr);
            break;
        case 4:
            printf("Exiting the program...");
            break;
        default:
            printf("Wrong Choice");
            break;
        }
    }
    return 0;
}
