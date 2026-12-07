#include<stdio.h>
int main()
{
    int p,r,t;
    printf("enter p,r,t= ");
    scanf("%d %d %d", &p, &r, &t);

    float si= (float)p*r*t/100;

    printf("si=%.2f", si);

    return 0;
}