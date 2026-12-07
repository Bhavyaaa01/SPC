#include <stdio.h>
int main()
{
   int days,weeks,remaining_days;
   scanf("%d",&days);

   weeks=days/7;
   remaining_days=days%7;

   printf("%d:%d",weeks,remaining_days);

   return 0;

}