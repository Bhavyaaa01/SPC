#include <stdio.h>
#include <string.h>
int main()
{
char str[100];
int i,vowels=0,consonents=0;

printf("enter string: ");
fgets(str,sizeof(str),stdin);

for(i=0;str[i]!='\0';i++)
{
    char ch= str[i];
    if(ch>='A'&& ch<='Z')
    ch=ch+32;
     
    if(ch>='a' && ch<='z')
    {
        if(ch=='a'||ch=='e'||ch=='i'||ch=='o'||ch=='u')
        {
            vowels++;
        }
        else{
            consonents++;

        }
    }
}
printf("Vowels= %d\n",vowels);
printf("Consonents= %d\n",consonents);
return 0;

}
