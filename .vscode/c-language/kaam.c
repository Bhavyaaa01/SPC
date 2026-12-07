#include <stdio.h>
int main()
{
 int n;
 scanf("%d",&n);
 int temp=n;
 int sum=0;

 while(temp>0)
 {
  int digit= temp%10;
  int fact=1;

  for(int i=1;i<=n;i++)
  {
    fact=fact*i;
  }
  int sum=sum+fact;
  temp=temp/10;
 }

 if(n==sum)
 {
  printf("strong number");
 }

 else
 {
  printf("not a strong number");
 }

 
}
    
   