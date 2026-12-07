#include<stdio.h>
int main()
{
    int a,b,c;
    printf("number 1= ");
    printf("number 2= ");
    printf("number 3= ");
    scanf("%d %d %d", &a, &b, &c);

    float d;
    d= (float)(a+b+c)/3;

    printf("average= %.2f",d);

    return 0;
}