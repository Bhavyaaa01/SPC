#include <stdio.h>
int main()
{
    int t;
    scanf("%d",&t);
    while(t>0)
    {
        int n;
        int sum=0;
        scanf("%d",&n);
        int original=n;
        
        while(n>0)
        {
            sum=sum*10+1;
            n=n/10;
        }
        printf("%d\n",(sum+original));
        t--;
    }
    return 0;
}