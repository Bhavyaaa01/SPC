#include <stdio.h>
int main()
{
int a,b,c,d,e;
printf("enter a: ");
printf("enter b: ");
printf("enter c: ");
printf("enter d: ");
printf("enter e: ");
scanf("%d %d %d %d %d",&a, &b, &c, &d, &e);

int total, percentage;
total= a+b+c+d+e;
percentage= (a+b+c+d+e)/5;
printf("total= %d\n", total);
printf("percentage= %d", percentage);

return 0;
}