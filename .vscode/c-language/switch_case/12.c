#include <stdio.h>
int main()
{
    int a,b;
    int choice;
    printf("enter a\n enter b");
    scanf("%d %d",&a, &b);

    printf("1. add\n 2. subtract\n 3.multiply\n 4.divide\n");
    printf("enter choice: ");
    scanf("%d",&choice);
    switch(choice)
    {
        case 1: printf("%d",a+b);
        break;
        case 2: printf("%d",a-b);
        break;
        case 3: printf("%d",a*b);
        break;
        case 4: printf("%d",a/b);
        break;
        default:
        printf("invalid choice");
    }
return 0;
}