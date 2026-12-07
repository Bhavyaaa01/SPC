#include <stdio.h>
struct student{
        int rollno;
        char name[50];
        float marks;
    };
    int main(){
        struct student s[5];
        int i;
        for(i=0;i<5;i++){
            printf("roll no ");
            scanf("%d", &s[i].rollno);
            printf("name ");
            scanf("%49s", &s[i].name);
            printf("marks ");
            scanf("%f", &s[i].marks);
        }
        printf("\nstudent record\n");
        for(i=0;i<5;i++){
            printf("roll no %d\n", s[i].rollno);
            printf("name %s\n", s[i].name);
            printf("marks %.2f\n", s[i].marks);
        }
        return 0;
    }