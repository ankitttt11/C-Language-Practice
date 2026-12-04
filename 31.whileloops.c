#include<stdio.h>
int main()
{
    //while loop= continue some code while the condition remains true
    //            condition must be true for us to enter while loop

    int number=0;
    /*while(number<=0)
    {
        printf("Enter a number greater than 0:");
        scanf("%d",&number);
    }*/

    do{
        printf("Enter a number greater than 0:");
        scanf("%d",&number);
    }while(number<=0);



    return 0;
}