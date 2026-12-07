#include<stdio.h>
int main()
{
    int arr[5]={10,20,30,40,50};
    int key=30;
    int found=0;

    for(int i=0;i<5;i++)
    {
        if(arr[i]==key)
        {
            found=1;
            printf("element found at index %d",i);
            break;
        }
       
    }
     if(found==0)
        {
            printf("element not found");
        
        }
    return 0;
}