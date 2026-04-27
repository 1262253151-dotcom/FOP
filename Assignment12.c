

#include <stdio.h>

int main()
{
    int a,b,i;
    int gcd;
    int scd = -1;
    printf("Enter two numbers: ");
    scanf("%d %d",&a,&b);


    for (i=2; i<=a && i<= b; i++)
    {
        if(a % i ==0 && b%i==0){
            scd = i;
            break;
        }
    }
    for(i=1; i <= a && i<=b ;i++)
    {
        if(a%i==0 && b %i==0)
        {
            gcd = i;

        }
    }
    if (scd == -1)
         printf("no common divisor other than 1\n");
    else
    printf("Smalllest common divisor (other than 1)=%d\n",scd);
}