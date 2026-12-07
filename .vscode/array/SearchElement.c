#include<stdio.h>
int main()
{
    int matrix[3][3];
    int search=0;

    for(int row=0;row<3;row++)
    {
        for(int col=0;col<3;col++)
        {
            scanf("%d", "&matrix[row][col]");
            
            for(int i=0;i<3;i++)
            {
                for(int j=0;j<3;j++)
                {
                    if(matrix[i][j]==search)
                {
                  search=1;
                  
            }
            if(search==1)
            {
                printf("found");
            }
            else
            {
                printf("not found");
            }
        }
    }
    
}
    }
    return 0;
}