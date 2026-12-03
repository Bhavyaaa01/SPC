#include <stdio.h>
int main()
{
    //part (i)
    char ch;
    printf("Enter an alphabet: ");
    scanf(" %c", &ch);

    switch(ch)
    {
        case 'a':
        case 'e':
        case 'i':
        case 'o':
        case 'u':
        case 'A':
        case 'E':
        case 'I':
        case 'O':
        case 'U':
            printf("It is a vowel");
            break;

        default:
            printf("It is a consonant");
    }

  //part (ii)
    int n;

    printf("Enter a number: ");
    scanf("%d", &n);

    switch(n > 0)
    {
        case 1:
            printf("Positive number");
            break;

        case 0:
            if(n < 0)
                printf("Negative number");
            else
                printf("Zero");
            break;
    }

    return 0;
}
