 #include <stdio.h>

int formNumber(int n)
{
    int d;
    int sum=0;
    while(n>0)
    {
        scanf("%d", &d);
        sum=sum*10+d;
        n--;
    }
    return sum;
}

int main()
{ int num;
    scanf("%d", &num);
  printf("%d", formNumber(num));

  return 0;
}