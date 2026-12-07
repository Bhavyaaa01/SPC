#include <stdio.h>
int main()
{
    int radius;
    printf("enter radius: ");
    scanf("%d", &radius);

    int area, circumference;
    area= 3.14*radius*radius;
    circumference= 2*3.14*radius;

    printf("area= %d\n", area);
    printf("circumference= %d",circumference);

    return 0;

}