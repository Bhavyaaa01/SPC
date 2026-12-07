#include <stdio.h>
int main()
{
    int m1;
    int m2;
    int m3;
    
    printf("enter m1= ");
    printf("enter m2= ");
    printf("enter m3= ");
    scanf("%d %d %d", &m1,&m2,&m3);

    int total= m1+m2+m3;
   float percentage=((float)total/3);
   printf("percentage= %.3f",percentage);

   return 0;

}