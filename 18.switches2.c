#include<stdio.h>
int main()
{
    //Switch=An alternative to using many if-else statements
    //       more efficient w/ fixed integer values

    char dayofweek='\0';
    printf("Enter a day of week (M,T,W,R,F,S,U):");
    scanf("%c",&dayofweek);

    switch(dayofweek)
    {
        case 'M':
        printf("it is monday");
        break;
        case 'T':
        printf("It is tuesday");
        break;
        case 'W':
        printf("It is wednesday");
        break;
        case 'R':
        printf("It is thursday");
        break;
        case 'F':
        printf("It is friday");
        break;
        case 'S':
        printf("It is saturday");
        break;
        case 'U':
        printf("It is sunday");
        break;
        default:
        printf("please only enter a charaacter (M,T,W,R,F,S,U)");
    }
}