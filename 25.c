// For Uttarakhand, residential rates increase with consumption, starting around ₹3.40 per unit
//  for up to 100 units and rising to ₹7.35 for over 400 units.

#include <stdio.h>

int main()
{
    float a;
    printf("Enter the unit consumed :");

    scanf("%f", &a);

    if (a <= 100)
    {
        printf("Your electricity bill is %f", a * 3.4);
    }
    else if ((a > 100) && (a <= 400))
    {
        printf("Your electricity bill is %f", a * 7.35);
    }
    else
    {
        printf("Your electricity bill is %f", a * 10);
    }

    return 0;
}
