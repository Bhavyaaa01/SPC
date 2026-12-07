#include <stdio.h>
int main()
{   int a= 15;
    int b= 12;
    a=a+b;
    b=a-b;
    a=a-b;

    printf("new value of a = %d\n", a);
    printf("new value of b = %d\n", b);

}