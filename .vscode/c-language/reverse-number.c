#include <stdio.h>
#include<stdlib.h>
int main()
{ int n;
int sum=0;
scanf("%d",&n);
while(n>0)
{
int r= n%10;
sum= 10*sum+r;
n= n/10;

}
printf("%d",sum);
    
}