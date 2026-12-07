#include <stdio.h>
struct employ
{
    char name[10];
    float salary;
    int id;
};

int main()
{
   struct employ e1; 
   printf("enter name: \n");
   fgets(e1.name,sizeof(e1.name),stdin);
   printf("enter salary: \n");
   scanf("%f",&e1.salary);
   printf("enter id: \n");
   scanf("%d",&e1.id);

   printf("name: %s\n",e1.name);
   printf("salary: %.2f\n",e1.salary);
   printf("id: %d\n",e1.id);
}
