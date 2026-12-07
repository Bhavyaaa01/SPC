#include <stdio.h>
int main()
{
    int matrix[3][3];
    printf("before swapping\n");
     for(int row=0;row<3;row++)
     {
        for(int col=0;col<3;col++)
        {
            scanf("%d",&matrix[row][col]);
            printf("%d ",matrix[row][col]);
        }printf("\n");
     }


     printf("after swapping\n");
for (int row=0;row<3;row++)
{
    for (int col=0;col<3;col++)
    {
        if (matrix[row][col]==1)
        {
            matrix[row][col]=0;
        }

        else
        {
            matrix[row][col]=1;
        }
         printf("%d ",matrix[row][col]);
    }printf("\n");
    
   
} 
 
return 0;
}