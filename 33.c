#include <stdio.h>

int main()
{
    int a, s, h, l, b, radius;
    while (a != 4)
    {

        printf("\n----Menu----\n1.Volume of Cube\n2.Volume of Cuboid\n3.Volume of Sphere\n4.Exit\n");
        scanf("%d", &a);
        switch (a)
        {
        case 1:
            printf("Enter the side of cube:\n");
            scanf("%d", &s);
            printf("Volume of cube is %d\n", s * s * s);
            break;

        case 2:
            printf("Enter the height of cuboid:");
            scanf("%d", &h);
            printf("Enter the breadth of cuboid:");
            scanf("%d", &b);
            printf("Enter the length of cuboid:");
            scanf("%d", &l);
            printf("Volume of cuboid is %d\n", l * b * h);
            break;

        case 3:
            printf("Enter the radius of sphere");
            scanf("%d", &radius);
            printf("Volume of Sphere is %d", (radius * radius * radius) * 88 / 21);
            break;
        case 4:
            printf("Exiting the program...");
            break;
        default:
            printf("Wrong choice");
            break;
        }
    }

    return 0;
}
