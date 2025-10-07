#include <stdio.h>

int main()
{
    char a;

    printf("Enter an alphabet :");
    scanf("%c", &a);

    switch (a)
    {
    case 'a':
    case 'e':
    case 'o':
    case 'i':
    case 'u':
    case 'A':
    case 'E':
    case 'O':
    case 'I':
    case 'U':
        printf("Vowel");
        break;

    default:
        printf("Consonant");
        break;
    }

    return 0;
}
