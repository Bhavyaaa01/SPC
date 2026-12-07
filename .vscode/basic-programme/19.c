#include <stdio.h>
#include <math.h>
int main()
{
    float x1,x2,y1,y2,distance;

    scanf("%d %d %d %d ", &x1, &x2,&y1,&y2);

    distance= pow(((x2-x1)+(y2-y1)),(1/2));

    printf("distance= %f",distance);

    return 0;

}