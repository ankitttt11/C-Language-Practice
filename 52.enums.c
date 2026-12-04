#include<stdio.h>

enum Day
{
    
    //SUNDAY,MONDAY,TUESDAY,WEDNESDAY,THURSDAY,FRIDAY,SATURDAY
    //or

    SUNDAY=1,MONDAY=2,TUESDAY=3,WEDNESDAY=4,THURSDAY=5
    ,FRIDAY=6,SATURDAY=7
};

int main()
{
    //enum= A user- defined data type that consists
    //      of a set of named integer constants.
    //      Benifit: Replaces numbers with readable names

    //SUNDAY=0;
    //MONDAY=1;
    //TUESDAY=2;
    enum Day today=SUNDAY;

    printf("%d",today); //1


}