#include<stdio.h>
int main()
{
    int a,b;
    printf("number 1= ");
    printf("number 2= ");
    scanf("%d", &a);
    scanf("%d", &b);

    float c;
    c=(float)a/b;

    printf("division= %.2f",c);

    return 0;

}