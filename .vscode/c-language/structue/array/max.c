#include <stdio.h>
int main()
{
    int arr[5]={4,7,9,13,15};
    int max=arr[0];

    for(int i=0;i<5;i++)
    {
        if(arr[i]>max)
        {
            max=arr[i];
        }
    }
printf("Largest element:%d",max);

} 