#include <stdio.h>
int main()
{
    int n,digit;
    
    scanf("%d",&n);

    while(n>=10)
    {   int sum=0;
        while(n>0){

        digit=n%10;
        sum+=digit;
        n=n/10;
    }
    n=sum;
    }
    
    printf("sum= %d",n);
    return 0;
    }