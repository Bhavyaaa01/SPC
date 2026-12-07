#include <stdio.h>
struct student
{
    int rollno;
    float marks;
};

int main()
{
struct student s1;

printf("enter roll number: \n");
scanf("%d", &s1.rollno);
printf("enter marks: \n");
scanf("%f",&s1.marks);

printf("roll number: %d\n", s1.rollno);
printf("marks: %f\n", s1.marks);

}