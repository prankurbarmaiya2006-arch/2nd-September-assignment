#include <stdio.h>

int main()
{
    char a;

    printf("Enter a letter : ");
    scanf("%c", &a);

    if ((a == 'a') || (a == 'e') || (a == 'o') || (a == 'i') || (a == 'u') || (a == 'A') || (a == 'E') || (a == 'O') || (a == 'I') || (a == 'U'))
    {
        printf("Entered letter is a vowel");
    }
    else
    {
        printf("Entered letter is a consonant");
    }

    return 0;
}
