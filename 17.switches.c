#include<stdio.h>
int main()
{
    //Switch=An alternative to using many if-else statements
    //       more efficient w/ fixed integer values

    int dayofweek=0;
    printf("Enter a day of week (1-7):");
    scanf("%d",&dayofweek);

    switch(dayofweek)
    {
        case 1:
        printf("it is monday");
        break;
        case 2:
        printf("It is tuesday");
        break;
        case 3:
        printf("It is wednesday");
        break;
        case 4:
        printf("It is thursday");
        break;
        case 5:
        printf("It is friday");
        break;
        case 6:
        printf("It is saturday");
        break;
        case 7:
        printf("It is sunday");
        break;
        default:
        printf("please only enter a number b/w 1 to 7");
    }
}