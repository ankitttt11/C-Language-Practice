#include<stdio.h>
int main()
{
    int hours=15;
    int minutes=30;

    printf("%d %d %s",hours,minutes,(hours<12)? "AM": "PM");
}