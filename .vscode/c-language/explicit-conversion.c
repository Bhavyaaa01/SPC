#include<stdio.h>
int main()
{/*//example1
    int a=13;
    int b= 3;
    float c= (float)a/b;
    printf("%f",c);

    //example2
    char ch= 'A';
    int res= (int)ch;
    printf("%d",res);

    //example3
    int val= 88;
    char ch = (char)val;
    printf("%c",ch);*/

    char value;
    printf("enter value: ");
    scanf("%c", &value);

    if (97<=(int)value && (int)value<=122)
    {printf("it is small alphabet");}

    else if (65<=(int)value && (int)value<=90)
    {printf("it is capital alphabet");}

    else{printf("invalid!");}

    return 0;

}