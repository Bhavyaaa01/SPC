#include <stdio.h>
int main()
{
    int n1,n2;
    scanf("%d %d ", &n1, &n2);
    int remainder= n1%n2;
    int quotient= n1/n2;

    printf("remainder= %d\n", remainder);
    printf("quotient= %d",quotient);

    return 0;



}