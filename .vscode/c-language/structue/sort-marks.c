#include <stdio.h>
struct student{
    int rollno;
    char name[30];
    float marks;
};

int main()
{
struct student s[3],temp;
int i,j;

for(i=0;i<3;i++)
{
    scanf("%d %29s %f", &s[i].rollno, &s[i].name, &s[i].marks);

}
for(i=0;i<2;i++)
{
    for(j=0;j<2-i;j++)
    {
        if(s[i].marks<s[j+1].marks)
        {
            temp= s[j];
            s[j]=s[j+1];
            s[j+1]=temp;
        }
    }
}
printf("\n student sorted by marks:\n");
printf("");
}