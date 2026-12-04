#include<stdio.h>


typedef enum //combine enum with typedef
{
    
    //SUNDAY,MONDAY,TUESDAY,WEDNESDAY,THURSDAY,FRIDAY,SATURDAY
    //or

    SUNDAY=1,MONDAY=2,TUESDAY=3,WEDNESDAY=4,THURSDAY=5
    ,FRIDAY=6,SATURDAY=7
}Day;

int main()
{
    Day today=SUNDAY;

    //printf("%d",today); //1

    if(today==SUNDAY||today==SATURDAY)
    {
        printf("It's the weekend");
    }

    else
    {
        printf("It's a weekday");

    }

    return 0;





}