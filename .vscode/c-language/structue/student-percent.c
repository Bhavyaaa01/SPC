#include <stdio.h>
#include <string.h>

struct student{
    int rollno;
    char name[100];
    float phy;
    float chem;
    float maths;
};

int main()
{
    struct student s[3];
    for(int i=0;i<3;i++)
    {
        scanf("%d",&s[i].rollno);
        getchar();
        fgets(s[i].name,sizeof(s[i].name),stdin);
        scanf("%f %f %f",&s[i].phy, &s[i].chem, &s[i].maths);
    }
    for(int i=0;i<3;i++)
    {
        if(((s[i].phy + s[i].chem + s[i].maths)*100/300)>=75)
        {
            printf("eligible\n");
        }
        else{
            printf("not eligible\n");
        }
    }
    return 0;
}