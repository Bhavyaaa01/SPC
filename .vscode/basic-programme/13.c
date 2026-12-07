#include <stdio.h>
int main()
{
    int basic_salary,HRA,DA,gross_salary;
    scanf("%d",&basic_salary);

    HRA= (0.20)*(basic_salary);
    DA= (0.10)*(basic_salary);
    gross_salary= basic_salary + HRA + DA;

    printf("%d", gross_salary);

    return 0;
}