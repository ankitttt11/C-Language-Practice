#include<stdio.h>
/*
Important Points 
1. By default, the first enum constant starts from 0.
2. Each subsequent constant increases by 1.
3. We can assign our own integer values to enum constants.
4. If a value is assigned explicitly, the next constant automatically gets the next integer value.
5. Enum constants are internally represented as integers.
6. Enum improves code readability and makes programs easier to understand.

*/

enum Day
{
    
    //SUNDAY,MONDAY,TUESDAY,WEDNESDAY,THURSDAY,FRIDAY,SATURDAY
    //or

    SUNDAY=1,MONDAY=2,TUESDAY=3,WEDNESDAY=4,THURSDAY=5
    ,FRIDAY=6,SATURDAY=7
};

int main()
{
    //enum(Enumeration)= it is a user-defined data type in C 
    //that consists of a set of named integer constants. 
    //It improves code readability by replacing numbers with meaningful names.

    //SUNDAY=0;
    //MONDAY=1;
    //TUESDAY=2;
    enum Day today=SUNDAY;

    printf("%d",today); //1


}