#include <stdio.h>
int main()
{
    int price,quantity,total,gst;
    
    scanf("%d %d", &price, &quantity);

    total= price*quantity;
    gst= (0.18)*total;
    total= total+ gst;

    printf("total= %d", total);

    return 0 ;

}