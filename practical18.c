#include <stdio.h>

int main()
{
    //part (a)
    int a = 0, b = 1, c, i;
    for(i = 1; i <= 10; i++)
    {
        printf("%d ", a);

        c = a + b;
        a = b;
        b = c;
    }

  //part (b)
    int n, i, sum = 0;

    printf("Enter N: ");
    scanf("%d", &n);

    for(i = 2; i <= n; i = i + 2)
    {
        sum = sum + i;
    }

    printf("Sum = %d", sum);

  //part (c)
    int j;
    // Break example
    printf("Break:\n");
    for(j = 1; j <= 5; j++)
    {
        if(j == 3)
            break;

        printf("%d ", j);
    }

    // Continue example
    printf("\nContinue:\n");
    for(j = 1; j <= 5; j++)
    {
        if(j == 3)
            continue;

        printf("%d ", j);
    }

    // Goto example
    printf("\nGoto:\n");
    j = 1;

    start:
    printf("%d ", j);
    j++;

    if(j <= 5)
        goto start;

    return 0;
}
