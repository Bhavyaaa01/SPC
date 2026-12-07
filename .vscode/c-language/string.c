#include <stdio.h>
#include <string.h>
int main()
{
    /*char name[]="Bhavya";
    printf("%s",name);*/

    /*char arr[10]= {'B','h','a','v','y','a'};
    printf("%s",arr);*/

   /* char name[10];
    scanf("%9s",name);
    printf("%s",name);*/

    /*char name[50];
    fgets(name,sizeof(name),stdin);
    printf("name is %s",name);*/

    /*char name[10];
    fgets(name, sizeof(name), stdin);

    for(int i=0;i<strlen(name);i++)
    {
        printf("%c ",name[i]);
    }*/

   /* char name[]="manshika";
    char name1[]="bhavya";
    strcpy(name1,name);
    int res=strcmp(name1,name);
    printf("%d",res);
    printf("%s",strcpy)*/

    char s1[]= "bhavya";
    char s2[strlen(s1)+1]=strrev(s1);

    s2=strrev(s1);
    printf("%s",s2);



}