#include <stdio.h>
#include <stdlib.h>
int main()
{int choice;
printf("enter 1 for janurary\n");
printf("enter 2 for febrary\n");
printf("enter 3 for march\n");
printf("enter 4 for april\n");
printf("enter 5 for may\n");
printf("enter 6 for june\n");
printf("enter 7 for july\n");
printf("enter 8 for august\n");
printf("enter 9 for september\n");
printf("enter 10 for octuber\n");
printf("enter 11 for november\n");
printf("enter 12 for december\n");
scanf("%d",&choice);

switch(choice)
{ 
    case 1: int a;
    printf("january");
    scanf("%d",&a);
    break;

    case 2: int b;
    printf("febuary");
    scanf("%d",&b);
    break;

    case 3: int c;
    printf("march");
    scanf("%d",&c);
    break;

    case 4: int d;
    printf("april");
    scanf("%d",&d);
    break;

    case 5: int e;
    printf("may");
    scanf("%d",&e);
    break;

    case 6: int f;
    printf("june");
    scanf("%d",&f);
    break;

    case 7: int g;
    printf("july");
    scanf("%d",&g);
    break;

    case 8: int h;
    printf("august");
    scanf("%d",&h);
    break;

    case 9: int i;
    printf("september");
    scanf("%d",&i);
    break;

    case 10: int j;
    printf("october");
    scanf("%d",&j);
    break;

    case 11: int k;
    printf("november");
    scanf("%d",&k);
    break;

    case 12: int l;
    printf("december");
    scanf("%d",&l);
    break;


}


}