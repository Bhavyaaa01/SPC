#include <stdio.h>
int main()
{
    int number,original,remainder,sum=0;

    printf("enter the number");
    scanf("%d",&number);

    original=number;

    while(number>0)
    {
remainder=number%10;
sum=sum+remainder*remainder*remainder;
number=number/10;
    }

    if(sum==original)
    {
        printf("number is amstrong");
    }

    else{
        printf("number is not amstrong");
    }

    return 0;
    
}