#include <stdio.h>
#include <string.h>
int main()
{
    char str[100];
    int i,digits=0,alphabets=0,sp=0,space=0;

    printf("enter string: ");
    fgets(str,sizeof(str),stdin);

    for(i=0;str[i]!='\0' && str[i]!='\n';i++)
    {
        if((str[i]>='A' && str[i]<='Z') || (str[i]>='a' && str[i]<='z'))
        {
            alphabets++;
        }
        else if(str[i]>='0' && str[i]<='9')
        {
            digits++;
        }
        else if (str[i]==' ')
        {
            space++;
        }
        else
        {
            sp++;
        }
    }
    printf("alphabets: %d\n",alphabets);
    printf("digits: %d\n",digits);
    printf("special characters: %d\n",sp);
    printf("space; %d\n",space);

}