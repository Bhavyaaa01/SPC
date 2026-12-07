#include <stdio.h>
#include <string.h>
struct employ
{
    int id;
    char name[50];
    float salary;
};

int main()
{

   struct employ e[3];
   for(int i=0;i<5;i++) 
    {
   scanf("%d",&e[i].id);
   fgets(e[i].name,sizeof(e[i].name),stdin);
scanf("%f",&e[i].salary);
   }



for(int i=0;i<5;i++)
{int HRA=(20*e[i].salary)*0.01;
int DA= (10*e[i].salary)*0.01;
    printf("%d\n",e[i].id);
    printf("%s\n",e[i].name);
    printf("%d\n",(HRA+DA));
}
}