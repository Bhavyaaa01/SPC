#include <stdio.h>
int main()
{
int n;
    int t;
    scanf("%d", &t);
 while(t>0)
 {
     scanf("%d", &n);
     int sum=0;
     
    while (n>0)
    {
        int r= n%10;
        sum= sum+r;
        n=n/10; 
    }
    printf("%d\n", sum);
    t--;
 } 
}