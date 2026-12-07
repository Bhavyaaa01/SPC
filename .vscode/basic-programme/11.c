#include<stdio.h>
int main()
{
int seconds;
printf("enter seconds: ");
scanf("%d",&seconds);

int hours,minutes,remaining_seconds;
hours=seconds/3600;
remaining_seconds= seconds%3600;

minutes= remaining_seconds/60;
remaining_seconds= remaining_seconds%60;

printf("hours= %d",hours);
printf("minutes= %d",minutes);
printf("seconds= %d", remaining_seconds);

return 0;



}
