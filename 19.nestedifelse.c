#include<stdio.h>
#include<stdbool.h>

int main()
{
    float price =10.00;
    bool isstudent=true; //10% discount
    bool issenior= false;//20% discount

    //student=$9
    //senior=$8
    // student+ senior=$7

    if(isstudent)
    {
        if(issenior)
        {
            printf("You get a senior+student discount of 30%\n");
            price*=0.7;
        }
        else 
        {
            printf("You get a student discount of 10%.\n");
            price*=0.9;
        }
    }
    else
    {
        if(issenior)
        {
            printf("You get a senior discount of 20%\n");
            price *=0.8;
        }
    }

    printf("The price of a ticket is: $%.2f\n",price);

    return 0;

}