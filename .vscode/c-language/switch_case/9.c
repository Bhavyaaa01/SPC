#include <stdio.h>
int main()
{
  int choice;
  float length,radius,side,breadth;
  printf("1. square\n 2. circle\n 3. rectangle\n");
  printf("enter choice: ");
  scanf("%d",&choice);

  switch(choice)
  {
    case 2:
    printf("enter radius: ");
    scanf("%f",&radius);
    printf("area= %.2f", (3.14*radius*radius));
    break;

    case 1:
    printf("enter side: ");
    scanf("%f",&side);
    printf("area= %.2f", side*side);
    break;

    case 3:
    printf("enter length: \n enter breadth: ");
    scanf("%f %f",
        &length, &breadth);
        printf("area= %.2f", length*breadth);
        break;

        default:
        printf("invalid choice");
  }
return 0;
}