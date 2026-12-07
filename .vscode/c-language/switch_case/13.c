#include <stdio.h>
int main()
{
    char signal;
    printf("enter signal: ");
    scanf("%c", &signal);

    switch(signal)
    {
        case 'R': case 'r':
        printf("stop");
        break;

        case 'Y': case 'y':
        printf("wait");
        break;

        case 'G': case 'g':
        printf("go");
        break;

        default:
        printf("invalid signal");

    }
    return 0;
}