#include <stdio.h>
int main()
{
   int n1,n2 ,n3,total,product,average;

   scanf("%d %d %d ", &n1,&n2,&n3);

   total= n1+n2+n3;
   average= (n1+n2+n3)/(3);
   product= n1* n2* n3;

   printf("product= %d\n",product);
   printf("total= %d\n", total);
   printf("average= %d", average);

   return 0;
}