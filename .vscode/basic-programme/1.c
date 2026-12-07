#include <stdio.h>
int main()
{
    int a,b,c;
    printf("enter number1:\n ");
    printf("enter number2: \n");
    printf("enter number3:\n ");
    scanf("%d %d %d", &a, &b, &c);
    
    int sum;
    sum= a+b+c;
    printf("sum  of three numbers is: %d", sum);
    return 0;

}