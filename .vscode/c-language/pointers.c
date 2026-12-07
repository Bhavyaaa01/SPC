#include <stdio.h>
int main()
{
    //pointers in c

    int x= 10;
    int*p; //pointer variable
    p= &x;
    printf("value of x is: %d\n", x);
    printf("address of x variable is: %p\n", &x);
    printf("address of x that contain s p: %p\n", p);
    printf("value of *p is : %d", *p);
}