#include <stdio.h>
int main()
{
 int a,b,c,d,e;
 printf("enter number1: \n");
 scanf("%d", &a);
 printf("enter number2: \n");
 scanf("%d",&b);
 printf("enter number3: \n");
 scanf("%d",&c);
 printf("enter number4: \n");
 scanf("%d",&d);
 printf("enter number5: \n");
 scanf("%d", &e);

 int average;
 average= (a+b+c+d+e)/5;
 printf("average of numbers= %d", average);
 return 0;
}