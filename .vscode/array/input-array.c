#include <stdio.h>
int main()
{int arr[]={1,2,3,4,5,6};
    int len= sizeof(arr)/sizeof(arr[0]);
    printf("%d",len);

    for(int i=0;i<len;i++)
    {
        printf("%d",arr[i]);
    }


        //taking input of array

        int n;
        scanf("%d",&n);
        int arr[n];
        for(int i=0;i<n;i++)
        {
            scanf("%d",&arr[i]);
        }
        printf("array\n");
        for (int i=0;i<n;i++)
        {
            printf("%d ",arr[i]);

        }
    }