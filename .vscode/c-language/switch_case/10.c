#include <stdio.h>
int main()
{
    int choice;
    float balance=5000, amount;

    printf("1.balnace\n 2.deposit\n 3.withdraw money");
    printf("enter choice: ");
    scanf("%d", &choice);

    switch(choice)
    {
        case 1:
        printf("balance= %.2f",balance);
        break;

        case 2:
        printf("enter deposit amount: ");
        scanf("%f",&amount);
        if(amount>0)
        {balance+=amount;
            printf("new balance= %.2f",balance);

        }
        else
        {
            printf("invalid amount");
        }
        break;

        case 3:
        printf("enter withdraw amount:");
        scanf("%f",&amount);

        if(amount<=0)
        {
            printf("invalid amount");
        }
        else if(amount>balance)
        {
            printf("insufficient balance");
        }
        else{
            balance-=amount;
            printf("new balance= %.2f", balance);
        }
        break;
    }
    return 0;
}