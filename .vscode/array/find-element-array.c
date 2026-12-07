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
         
         int search=0;
         int index;
         int key;
         printf("enter key:");
         scanf("%d",&key);
        for(int i=0;i<n;i++)
        {
            if(arr[i]==key)
            {
             search=1;
             index=i;
             break;
            }}

             if (search==1)
             {
                printf("yes, at %d",index);
             }

             else
             {
                printf("not found");
             }
            }