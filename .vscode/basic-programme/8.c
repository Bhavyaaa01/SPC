#include <stdio.h>
int main()
{
    int a,b;
    printf("enter a: ");
    printf("enter b: ");
    scanf("%d %d",&a, &b);

    a=a+b;
    b=a-b;
    a=a-b;

    printf("new a: %d\n",a);
    printf("new b: %d\n",b);

    return 0;
}