#include <stdio.h>
int main()
{
    int a= 10;
    int b= 20;
    int c;
    
    c=a;
    a=b;
    b=c;
    
    printf("new value of a = %d\n" , a);
    printf("new value of b is = %d\n", b);

}