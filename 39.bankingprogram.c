#include<stdio.h>


void checkbalance(float balance);
float deposit();
float withdraw(float balance);


int main()
{
    //BANKING PROGRAM

    int choice=0;
    float balance=0.0f;

    printf("*** WELCOME TO THE BANK ***\n");

    do
    {
        printf("\n Select an option :\n");
        printf("\n 1. check balance \n");
        printf("2.Deposit money \n");
        printf("3.withdraw money\n");
        printf("4.Exit \n");
        printf("\nEnter your choice: ");
        
        scanf("%d",&choice);

        switch(choice)
        {
            case 1:
            checkbalance(balance);
            break;
            case 2:
            balance=balance+deposit();
            break;
            case 3:
            balance-=-withdraw(balance);
            break;
            case 4:
            printf("\nThank u for using the bank\n");
            break;
            default:
            printf("\n Invalid choice please select (1-4)\n");
        }

    }while(choice!=4);

    return 0;


}

void checkbalance(float balance)
{
    printf("\n your current balance is : $%.2f\n",balance);

}
float deposit()
{
    float amount =0.0f;

    printf("\n Enter amount to deposit : $");
    scanf("%f",&amount);

    if(amount<0)
    {
        printf("Invalid amount \n");
        return 0.0f;
    }
    else
    {
        printf("Successfully deposited $%.2f\n",amount);
        return amount;
    }

}
float withdraw(float balance)
{
    float amount=0.0f;

    printf("\nEnter amount to withdraw:$");
    scanf("%f",&amount);

    if(amount<0)
    {
        printf("Invalid amount!\n");
        return 0.0f;
    }
    else if(amount>balance)
    {
        printf("Insufficient funds! your balance is $%.2f\n",balance);
    }

    else
    {
        printf("Successfully withdrew $%.2f\n",amount);
        return amount;
    }
}