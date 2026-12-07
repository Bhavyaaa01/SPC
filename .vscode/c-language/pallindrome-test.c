#include <stdio.h>
int main()
{
   
int n,num;
    scanf("%d", &n);
    for(int i=0;i<n;i++)
    {
    scanf("%d", &num);
    int original=num;
        int reverse=0;
        while(num>0)
        {
            int r=num%10;
            reverse=reverse*10+r;
            num=num/10;
        }
        if(original==reverse)
        {
             printf("Equal\n");
        }
        else
        {
            printf("Not Equal\n");
        }
    }
    
    return 0;
}