#include <stdio.h>
#include <stdlib.h>
int main()
{  //calculator
    char choice;
    printf("enter + for addition\n");
    printf("enter - for subtraction\n");
    printf("enter * for multiply\n");
    printf("enter / for divide\n");
    printf("enter | for  modulus\n");
    scanf("%c",&choice);

    switch(choice)
    {
     case '+': int a, b;
     printf("enter the numbers\n");
     scanf("%d %d", &a,&b);
     printf("addition is= %d\n",(a+b));
     break;

     case '-': int c,d;
     printf("enter the numbers\n");
     scanf("%d %d", &c,&d);
     printf("subtraction is= %d\n",(c-d));
     break;

     case '*': int e,f;
     printf("enter the numbers\n");
     scanf("%d %d", &e,&f);
     printf("multiplication is= %d\n",(e*f));
     break;

     
    case '/': int g,h;
     printf("enter the numbers\n");
     scanf("%d %d", &g,&h);
     printf("division is= %d\n",(g/h));
     break;

    case '|': int x,y;
     printf("enter the numbers\n");
     scanf("%d %d", &x,&y);
     printf("modulus is= %d\n",(x|y));
     break;
     


     default: printf("enter valid choice");

    }}

