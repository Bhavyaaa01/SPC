#include <stdio.h.>
int main()
{
int choice;
float temp;

printf("1. celcius to farenheit\n");
printf("2. farenheit ot celcius\n");
printf("enter choice: ");
scanf("%d", &choice);

printf("enter temperature: ");
scanf("%f", &temp);

switch(choice)
{
    case 1:
    printf("farenheit: %.2f", temp*9.0/5.0+32);
    break;

    case 2: 
    printf("celcius: %.2f", (temp-32)*5.0/9.0);
    break;
    default:
    printf("inalid temperature");

}
return 0;
}