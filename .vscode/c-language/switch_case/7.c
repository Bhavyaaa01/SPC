#include <stdio.h>
int main()
{
    char grade;
    printf("enter grade");
    scanf("%c",&grade);

    switch(grade)
    {
        case 'A': case 'a':
        printf("Excellent");
        break;
        case 'B':case 'b':
        printf("very good");
        break;
        case 'C': case 'c':
        printf("good");
        break;
        case 'D': case 'd':
        printf("needs improvement");
        break;
        case 'F': case 'f':
        printf("fail");
        break;
        default:
        printf("inalid grade");

    }
    return 0;
}