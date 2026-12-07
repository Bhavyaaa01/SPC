#include <stdio.h>
struct student
{
char name[10];
int marks;
int rollno;
};

int main()
{
    struct student s1;
    printf("enter name: \n");
    fgets(s1.name,sizeof(s1.name),stdin);
    printf("enter marks: \n");
    scanf("%d",&s1.marks);
    printf("enter rollno: \n",&s1.rollno);
    scanf("%d",&s1.rollno);
    getchar();

    printf("name: %s\n",s1.name);
    printf("marks: %d\n",s1.marks);
    printf("rollno: %d\n",s1.rollno);

    struct student s2;
    printf("enter name: \n");
    fgets(s2.name,sizeof(s2.name),stdin);
    printf("enter marks: \n");
    scanf("%d",&s2.marks);
    printf("enter rollno: \n",&s2.rollno);
    scanf("%d",&s2.rollno);
    getchar();

    printf("name: %s\n",s2.name);
    printf("marks: %d\n",s2.marks);
    printf("rollno: %d\n",s2.rollno);

    struct student s3;
    printf("enter name: \n");
    fgets(s3.name,sizeof(s3.name),stdin);
    printf("enter marks: \n");
    scanf("%d",&s3.marks);
   printf("enter rollno: \n",&s3.rollno);
    scanf("%d",&s3.rollno);
    getchar();

    printf("name: %s\n",s3.name);
    printf("marks: %d\n",s3.marks);
    printf("rollno: %d\n",s3.rollno);
}