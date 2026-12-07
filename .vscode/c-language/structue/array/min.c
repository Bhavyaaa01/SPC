#include <stdio.h>
int main()
{
    int arr[5]={6,10,33,54,78};
    int min=arr[0];

    for(int i=0;i<5;i++)
    {
        if(arr[i]<min)
        {
            min=arr[i];
        }
    }
    printf("Smallest number:%d",min);
}