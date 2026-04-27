
#include <stdio.h>

int swap(int a,int b){
    
    int temp;
    temp = a;
    a=b;
    b = temp;

}

int s1(int*a,int*b){
    int temp;
    temp=*a;
    *a = *b;
    *b= temp;

}
void main()
{
int a,b,i;

printf("Enter two numbers \n");
scanf("%d %d",&a,&b);
printf("1. swap by value \n 2. swap by reference\n");
scanf("%d",&i);

switch (i){
case 1:
swap(a,b);
printf("Result of swapping: %d %d", a,b);
break;

case 2:
s1(&a,&b);
printf("Result of swapping: %d %d", a,b);
break;

default:
printf("Inavalid Operation");
break;

}
}