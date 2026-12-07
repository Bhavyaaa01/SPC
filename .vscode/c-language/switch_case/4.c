#include <stdio.h>
int main()
{
    char ch;
    printf("enter alphabet");
    scanf("%c",&ch);

    switch(ch)
    {
        case 'a': case 'e': case 'i': case 'o': case 'u': case 'A': case 'E': case 'I': case 'O': case 'U':
        printf("Vowel");
        break;

        default: 
        if((ch>= 'a' && ch<= 'z')|| (ch>= 'A' && ch<= 'Z'))
        printf("Consonant");
        else
        printf("Not an aplhabet");
    }
    return 0;
}