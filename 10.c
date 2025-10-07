#include <stdio.h>

int main()
{
   int a;
   printf("Enter a number : ");
   scanf("%d",&a);

   if ((a%5==0)&&(a%11==0))
   {
    printf("Entered number is divisible by both '5' and '11'  ");
   }
   else
   {
    printf("Enterd number is not divisible by either '5' or '11'");
   }
   
    return 0;
}
