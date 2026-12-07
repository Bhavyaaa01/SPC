#include <stdio.h>
int main()
{
    int C,F;
    printf("temperature in farenheit: ");
    scanf("%d", &F);

    C= (F-32)*5/9;

    printf("temperature in C: %d");

    return 0;
}