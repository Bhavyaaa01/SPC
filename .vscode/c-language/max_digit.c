#include <stdio.h>
int main()
{
    int max=0;
    int num;
    scanf("%d",&num);

    while(num>0)
    {
        int r= num%10;
        if (r>max)
        {
           max=r;
        }
        num=num/10;
    }
    printf("%d is max",max);
return 0;

}