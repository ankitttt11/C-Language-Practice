#include<stdio.h>
#include<stdlib.h>
#include<time.h>

int getcomputerchoice();
int getuserchoice();
void checkwinner(int userchoice,int computerchoice);

int main()
{
    //ROCK PAPER SCISSORS

    srand(time(NULL));
    //This fn will give u the current time in seconds,and we will use it
    // as a seed to generate pseudo random numbers.

    printf("*** ROCK PAPER SCISSORS \n");

    int userchoice=getuserchoice();
    int computerchoice=getcomputerchoice();
    
    printf("%d\n",userchoice);
    printf("%d\n",computerchoice);

    switch(userchoice)
    {
        case 1:
        printf("You chose ROCK \n");
        break;
        case 2:
        printf("You chose PAPER \n");
        break;
        case 3:
        printf("You chose SCISSORS\n");
        break;
    }

        switch(computerchoice)
    {
        case 1:
        printf("computer chose ROCK \n");
        break;
        case 2:
        printf("computer chose PAPER \n");
        break;
        case 3:
        printf("computer chose SCISSORS\n"); 
        break;
    }

    checkwinner(userchoice,computerchoice);

    return 0;
}

int getcomputerchoice()
{
    return (rand()% 3)+1;
    //This formula will give u a random number b/w 1 and 3.
    //1 is for rock,2 is for paper,3 is for scissors.
return 0;
}
int getuserchoice()
{

    int choice=0;
    do{
        printf("choose an option\n");
        printf("1.ROCK\n");
        printf("2.Paper\n");
        printf("3.SCISSORS\n");
        printf("Enter your choice :");
        scanf("%d",&choice);

    }while(choice<1 || choice>3);

    return choice;
}
void checkwinner(int userchoice,int computerchoice)
{
    if(userchoice==computerchoice)
    {
        printf("It's a TIE!");
    }

    else if(userchoice==1 && computerchoice==3)
    {
        printf("YOU WIN!");
    }

    else if(userchoice==2&& computerchoice==1)
    {
        printf("YOU WIN!");
    }

    else if(userchoice==3&& computerchoice==2)
    {
        printf("YOU WIN!");
    }

    else
    {
        printf("YOU LOSE!");
    }

}