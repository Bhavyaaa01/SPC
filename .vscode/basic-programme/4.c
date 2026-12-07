#include <stdio.h>
int main()
{
    int length, breadth;
    printf("enter length: \n");
    printf("enter breadth: \n");
    scanf("%d %d", &length, &breadth);

    int area, perimeter;
    area= length*breadth;
    perimeter= 2*(length+breadth);
    
    printf("area= %d\n", area);
    printf("perimeter= %d", perimeter);

    return 0;
}