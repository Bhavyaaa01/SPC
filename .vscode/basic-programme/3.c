#include <stdio.h>
int main()
{
    int P,R,T;
    printf("enter P: \n");
    printf("enter R: \n");
    printf("enter T: \n");
    scanf("%d %d %d", &P,&R, &T);

    int SI;
    SI= P*R*T/100;

    printf("SI is= %d", SI);
    return 0;
}