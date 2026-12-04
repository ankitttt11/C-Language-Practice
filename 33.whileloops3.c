#include<stdio.h>
#include<stdbool.h>

int main()
{
    bool isrunning=true;
    char response='\0';

    //while(isrunning==true) or...

    while(isrunning)
    {
        printf("You are playing a game\n");
        printf("Would you like to continue? (Y=yes,N=no):");
        scanf(" %c",&response);

        if(response!='Y')
        {
            isrunning=false;
        }

    }
    printf("You exit the game");
    
}