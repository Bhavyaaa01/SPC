#include<stdio.h>
int main()
{
    int a;
    int sum=0;
    printf("enter the number");
    scanf("%d", &a);
    int original=a;

    while (a>0)
    {
        int r= a%10;
        sum=sum*10+r;
        a=a/10;
    }
   printf("%d\n", sum); 
   
   if (original==sum)
   {printf("number is palindrome");}
   else
    {printf("number is not palindrome");}
}