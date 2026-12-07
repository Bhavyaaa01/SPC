#include <stdio.h>
#define PI 3.14
int main()
{
    int r;
    scanf("%d",&r);
    
    float area= (PI)*(float)r*(float)r;
    printf("%.2f",area);

    return 0;
}