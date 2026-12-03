#include <stdio.h>
int main()
{
    int a = 10, b = 5;
    float x = 2.5;
    char ch = 'A';

    printf("Size of int = %zu bytes\n", sizeof(a));
    printf("Size of float = %zu bytes\n", sizeof(x));
    printf("Size of char = %zu byte\n", sizeof(ch));

    printf("\nAddition = %d\n", a + b);
    printf("Subtraction = %d\n", a - b);
    printf("Multiplication = %d\n", a * b);
    printf("Division = %d\n", a / b);

    return 0;
}
