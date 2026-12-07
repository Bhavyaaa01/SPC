#include <stdio.h>
int main()
{
   //LSB
    int n;
    scanf("%d",&n);
    int op=(n&1);

    (op==0)? printf("unset"):printf("set");
    


}