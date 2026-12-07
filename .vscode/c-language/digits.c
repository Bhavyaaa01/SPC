#include <stdio.h>
int main()
{
  int a;
  printf("enter the number-");
  scanf("%d", &a);
  int count =0;
  while(a>0)
  {
    count++;
    a=a/10;

  }  
  printf("%d",count);
}