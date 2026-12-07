#include <stdio.h>
int main()
{
    int n;
    scanf("%d",&n);

for (int row=n; row<=n; row++)
  {
    for(int space=1;space<=n-row; space++)
    {
        printf(". ");
    }
 

for (int col=n; col<=row; col++)
  
    {
        printf("* ");
    }
    printf("\n ");
}
return 0;
}