#include<stdio.h>
#include<math.h>
// COMPOUND INTREST CALCULATOR...
int main()
{
    double principal=0.0;
    double rate=0.0;
    int years=0;
    int timescompound=0;
    double total=0.0;

    printf("Compound intrest calculator\n");

    printf("Enter the principal (p):");
    scanf("%lf",&principal);

    printf("Enter the intrest rate % (r) :");
    scanf("%lf",&rate);
    rate=rate/100;

    printf("Enter the number of years (t) :");
    scanf("%d",&years);

    printf("Enter # of times compounded per year (n) :");
    scanf("%d",&timescompound);

    total=principal*pow(1+rate/timescompound,timescompound*years);

    printf("After %d years the total will be $ %.2lf",years,total);

}