
#include <stdio.h>
void main(){
    int i,a,b,c;

    printf("1.addition\n2.subtraction\n3.multiplication\n4.division\n");
    printf("enter index of desired operation: ");
    scanf("%d",&i);

    if(i==1){
        printf("enter 1st number: ");
        scanf("%d",&a);
        printf("enter 2nd number: ");
        scanf("%d",&b);
        c= a+b;
        printf("addition=%d",c);
    }if(i==2){
        printf("enter 1st number: ");
        scanf("%d",&a);
        printf("enter 2nd number: ");
        scanf("%d",&b);
        c=a-b;
        printf("subtraction=%d",c);
    }if(i==3){
        printf("enter 1st number: ");
        scanf("%d",&a);
        printf("enter 2 nd number: ");
        scanf("%d",&b);
        c=a*b;
        printf("Multiplication=%d",c);
    }if(i==4){
        printf("enter divident: ");
        scanf("%d",&a);
        printf("enter divisor: ");
        scanf("%d",&b);
        c=a/b;
        printf("division=%d",c);
    }
}