#include <stdio.h>
int main()
{
    int num;
    int even=0;
    int odd=0;
    scanf("%d",&num);

    while(num>0)
    {   int r=num%10;
        if(r%2==0)
        {
            even+=1;
        }
        else
        {
            odd+=1;
        }num=num/10;
    } printf("Even: %d\n",even);
     printf("Odd: %d",odd);
 return 0;
}