#include <stdio.h>
long fact(int n)
{
    long factorial=1;
    for (int i=1;i<=n; i++)
   {
     factorial*=i;
}
return factorial;
}


int main()
{
    int n;
    scanf("%d", &n);
    printf("%ld", fact(n));
}