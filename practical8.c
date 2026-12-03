#include <stdio.h>
int main()
{
    int a, b, c, max;
    float x = 10.5;
    char ch = 'A';

    printf("Enter three numbers: ");
    scanf("%d %d %d", &a, &b, &c);
    //Finding maximun using ternary operators
    max = (a > b) ? ((a > c) ? a : c) : ((b > c) ? b : c);

    printf("Maximum number = %d\n", max);
    //Type Casting
    printf("Integer to float = %.2f\n", (float)a);
    printf("Float to integer = %d\n", (int)x);
    printf("Character to integer = %d\n", (int)ch);

    return 0;
}
