#include<stdio.h>
#include<math.h>
int main()
{
    int p,r,t;

    printf("enter principal= ");
    printf("enter rate= ");
    printf("enter time= ");
    scanf("%d %d %d", &p,&r, &t);

    float amount= (float)(p * pow((1+(float)r/100),t));

    printf("%.2f\n",amount);

    float ci= amount-p;
    printf("%.2f", ci);

    return 0;

}