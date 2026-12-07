#include <stdio.h>

int check_prime(int n)
{   int is_prime=1;
    for (int i=2;i<n;i++)
    {
        if (n%i==0)
        {
         is_prime=0;
         break;
        }
    } return is_prime;
}


int main ()
{
    int num;
    scanf("%d",&num);

    int res= check_prime(num);
    if (res==1)
    {
        printf("prime");
    }
    else{
        printf("not prime");
    }
}