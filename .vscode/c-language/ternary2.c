/*#include <stdio.h>
int main()
{
    int n=10;
    n%2==0 ? printf("even"):printf("odd");

    return 0;
}*/

#include <stdio.h>
int main()
{
    /*int num;
    printf("enter number= ");
    scanf("%d",&num);

    (num%2==0)?printf("even"):printf("odd");

    return 0;*/

/*int num;

scanf("%d",&num);

(num>=0)?printf("positive"):printf("negative");

return 0;*/

/*int a=10;
int b=30;

int max = (a<b)? a:b;

printf("minimum= %d", max);

return 0;*/

/*int age=20;

(age>=18)?printf("you can vote"):printf("you cannot vote");

int a=10;
int b=20;

(a>b)?a++:b++;

printf("%d %d",a,b);

return 0;*/


/*int n;
scanf("%d",&n);

(n>0)?printf("positive"):(n<0)?printf("negative"):printf("zero");

return 0;*/

/*int a=10;
int b=20;
int c=30;

int max= (a>b)?((a>c)?a:c):((b>c)?b:c);

printf("maximum= %d",max);

return 0;*/

int marks;

scanf("%d",&marks);

char grade= (marks>=90)?'A':(marks>=80)?'B':(marks>=70)?'C':(marks>=60)?'D':'F';

printf("grade= %c",grade);

return 0;

    
}