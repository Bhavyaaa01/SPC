#include <stdio.h>
int main()
{
    int pin=1234;
    int enteredpin;
    int attempts=0;
    int choice;
    float balance=10000;
    float amount;
    int auth=0;
    printf("===================\n");
    printf("     Welcome to Kotak Bank     \n");
    while(attempts<3)
    {
        printf("\nenter your ATM pin: \n");
        scanf("%d",&enteredpin);
        if(enteredpin==pin)
        {
            printf("\n pin verified successfully:\n");
            printf("access granted\n");
            auth=1;
            break;
        }
        else
        {
            attempts++;
            printf("incorrect pin\n");
            printf("attempts remaining : %d\n",3-attempts);
        }
    }
    if(auth==0)
    {
        printf("\n your account has been locked\n");
        printf("please contact your bank\n");
        return 0;
    }
    do
    {
        printf("atm dashboard\n");
        printf("1. check balance\n");
        printf("2. deposit money\n");
        printf("3. withdraw money\n");
        printf("4. change pin\n");
        printf("5. exit\n");
        printf("\nenter your choice: ");
        scanf("%d",&choice);
        switch(choice)
        {
            case 1:
            printf("\n your current balace is : Rs. %.2f\n",balance);
            break;
            case 2:
            printf("\n enter deposit amount : ");
            scanf("%f",&amount);
            if(amount>0)
            {
                balance+=amount;
                printf("amount deposited successfully!\n");
                printf("updates balance : Rs. %.2f\n",balance);
            }
            else
            {
                printf("invalid deposit amount\n");
            }
            break;
            case 3:
            printf("\n enter withdrawl amount:\n");
            scanf("%f",&amount);
            if(amount<=0)
            {
                printf("invalid withdrawl amount!\n");
            }
            else if(amount>balance)
            {
                printf("insufficient balance");
            }
            else
            {
                balance=amount;
                printf("please collect your cash! \n");
                printf("ramaining balance Rs. %.2f\n",balance);
            }
            break;
            case 4:
            int newpin;
            int confirmpin;
            printf("\n enter new 4-digit pin\n");
            scanf("%d",&newpin);
            if(newpin<100 || newpin>9999)
            {
                printf("pin must be exactly 4-digits\n");
                break;
            }
            printf("confirm new pin");
            scanf("%d",&confirmpin);
            if(newpin==confirmpin)
            {
                pin=newpin;
                printf("pin changes successfully!\n");
            }
            else
            {
                printf("pin does not match: \n");
            }
            break;
        }
        case 5:
        printf("\n Thankyou for using Kotak Bank\n");
        printf("please visit again:\n");
        break;
        default:
        printf("\ninvalid choice! try again\n");
    } 
    while(choice!=5);
    return 0; 

}