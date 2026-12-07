#include <stdio.h>
int main()
{
    double a,b;
    char c;
    printf("enter expression");
    scanf("%lf %c %lf", &a, &c, &b);

    switch(c)
    {
        case '+': printf("%.2lf",(a+b));
        break;
        case '-': printf("%.2lf",(a-b));
        break;
        case '*': printf("%.2lf",(a*b));
        break;
        case '/':
        if (b!=0)
        printf("%.2lf",(a/b));
        else
        printf("Division by zero is not allowed");
        break;
        default: printf("Invalid operator"); 
    }
    return 0;
}