#include <stdio.h>
struct Address{
    char city[30];
    char state[30];
    int pin;
};

struct student{
    int rollno;
    char name[30];

    struct Address address;
};

int main()
{
    struct student s1;
    printf("enter Roll number:");
    scanf("%d",&s1.rollno);

    printf("enter name:");
    scanf("%29s",&s1.name);

    printf("enter city:");
    scanf("%29s",&s1.address.city);

    printf("enter state:");
    scanf("%29s",&s1.address.state);

    printf("enter PIN:");
    scanf("%d",&s1.address.pin);

    printf("roll number:%d\n",s1.rollno);
     printf("name:%s\n",s1.name);
      printf("city:%s\n",s1.address.city);
       printf("state:%s\n",s1.address.state);
        printf("PIN:%d\n",s1.address.pin);
}