#include <stdio.h>

int main()

{
    int a;
    float fah, cel;
    while (a != 3)
    {

        printf("\n----MENU----\n1.Fahrenheit to Celsius\n2.Celsius to Fahrenheit\n3.Exit\n");
        scanf("%d", &a);
        switch (a)
        {
        case 1:
            printf("Enter temperature in Fahrenheit :");
            scanf("%f", &fah);
            printf("Temperature in Celcius is %f", (fah - 32) * 5 / 9);

            break;

        case 2:
            printf("Enter temperature in Celcius :");
            scanf("%f", &cel);
            printf("Temperature in Fahrenheit is %f", cel * 9 / 5 + 32);

            break;
        case 3:
            printf("Exiting the program...");
            break;
        default:
            printf("Wrong choice entered");
            break;
        }
    }
    return 0;
}
