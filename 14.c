#include <stdio.h>

int main()
{
    float cp, sp;

    printf("Enter the cost price :");
    scanf("%f", &cp);
    printf("Enter the sell price :");
    scanf("%f", &sp);

    if (sp > cp)
    {
        printf("You made a profit of %0.2f%%", ((sp - cp) * 100) / cp);
    }
    else if (cp > sp)
    {
        printf("You made a loss of %0.2f%% ", ((cp - sp) * 100) / cp);
    }
    else
    {
        printf("You neither made a profit nor made a loss");
    }

    return 0;
}
