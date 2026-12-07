#include <stdio.h>
int main()
{
    int C,F;
    printf("temperature in C: ");
    scanf("%d",&C);

    F=((C*9/5)+32);
    printf("temperature in F: %d", F);

    return 0;
}