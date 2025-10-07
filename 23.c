#include <stdio.h>
#include <math.h>
int main()
{
    long long a;
    printf("Enter a number :");
    scanf("%lld", &a);
    long long root = sqrt(a);
    
     if (root*root == a)
    {
        printf("Perfect square");
    }
    else
    {
        printf("Not a perfect square");
    }
    
    
    

    return 0;
}
