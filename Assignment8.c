
#include <stdio.h>
int main(){
    int a,b,c,d,e;
    int total;
    float percentage;


    printf("Enter marks of sub1: ");
    scanf("%d",&a);
    printf("Enter marks of sub2: ");
    scanf("%d",&b);
    printf("Enter marks of sub3: ");
    scanf("%d",&c);
    printf("Enter marks of sub4: ");
    scanf("%d",&d);
    printf("Enter marks of sub5: ");
    scanf("%d",&e);

    if(a>= 40 && b>= 40 && c>=40 && d>=40 && e>=40 ){
    total=a+b+c+d+e;
    percentage = total/5.0;

    printf("\nTotal marks= %d",total);
    printf("\nPercentage = %f",percentage);
    printf("\nResult:PASS");


 if(percentage>=75)
    printf("\nDistinction");
else if(percentage>=60)
    printf("\nFirst Division");
 else if(percentage>=50 )
    printf("\nSecond Division");
 else if(percentage>=40)
    printf("\nThird Division");
    }
else{
    printf("Fail");
}

return 0;
}