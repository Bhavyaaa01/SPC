#include <stdio.h>
int main()
{
    int n;
        scanf("%d",&n);
        int arr[n];
        for(int i=0;i<n;i++)
        {
            scanf("%d",&arr[i]);
        }

        int count_positive=0;
        int count_negative=0;
        int count_zero=0;
        for(int i=0;i<n;i++)
        {
           if(arr[i]>0)
           {
            count_positive+=1;
           }

           else if (arr[i]<0)
           {
            count_negative+=1;
           }
           
           else
           {
            count_zero+=1;
           }
        }
    printf("postive= %d\n",count_positive);
    printf("negaive= %d\n",count_negative);
    printf("zero= %d",count_zero);
    }