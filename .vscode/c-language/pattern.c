//#include<stdio.h>
//int main()
//{   int n;
  //  scanf("%d",&n);

    /*//square
    for (int i=1 ; i<=n;i++)
    { 
        for (int j=1 ; j<=n;j++)
        {
            printf("* ");
        }
     printf("\n");
    }*/

   /* //triangle

    for (int row=1; row<=n; row++)
    {
        for ( int col=1; col<=row; col++)
        {
            printf("* ");
        }
        printf("\n");
    }
}

//mirror image triangle (some errorrrrrrrr)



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
}*/


//square

#include <stdio.h>
int main()
    {
int i,j;
int n;
scanf("%d",&n);
for (i=1;i<=n;i++)
{
    for(j=1;j<=n;j++)
    {
        if(i==1||i==n||j==1||j==n)
        printf("X ");

        else
        printf("  ");
    }
    printf("\n");
}
return 0;
 }

