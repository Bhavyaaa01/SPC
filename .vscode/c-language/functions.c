#include <stdio.h>
int add(int a, int b) //function  declaration, int a nd int b is formal arguments
{
    return a+b; //function block //function definition //for logic
}

int main()
{
    //functions in c

    int res= add(20,40);
    printf("%d\n",res);

    //OR

    printf("%d", add(20,40));

}