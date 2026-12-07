#include <stdio.h>
#include <math.h>
int main()
{
    float ci,amount,p,r,t;

    scanf("%f %f %f", &p, &r, &t);

    amount= p*(pow(( 1+ r / 100 ),t));
    ci=amount-p;

printf("compound interest= %f",ci);

return 0;

}