#include <stdio.h>

int main()
{
    char a;

    printf("Enter a character :");
    scanf("%c", &a);

    if ((a >= 65) && (a <= 90))
    {
        printf("Entered character is uppercase ");
    }

    else if ((a >= 97) && (a <= 122))
    {
        printf("Entered character is lowercase ");
    }
    else if ((a >= 48) && (a <= 57))
    {
        printf("Entered character is lowercase ");
    }
    else
    {
        printf("Entered character is a special symbol");
    }

    return 0;
}
