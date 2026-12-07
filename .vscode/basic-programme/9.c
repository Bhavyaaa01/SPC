#include <stdio.h>
int main()
{
    int a,b;
    printf("enter a : ");
    printf("enter b : ");
    scanf("%d %d", &a, &b);
    
    int c;
    c=a;
    a=b;
    b=c;

    printf("new a : %d", a);
    printf("new b : %d", b); 

    return 0;
}