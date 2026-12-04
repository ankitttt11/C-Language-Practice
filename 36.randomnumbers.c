#include<stdio.h>
#include<stdlib.h>
#include<time.h>
//pseudo-numbers=Appear random but are determined by a 
//               mathematical formula that uses a seed value
//               to generate a predictable sequence of numbers.
//               advanced: Mersenne Twister or /dev/random
int main()
{
   srand(time(NULL));

   int min=50;
   int max=100;
   printf("%d\n",rand());
   // To find out maximum value
   printf("%d\n",RAND_MAX);

   int randomNum1=(rand()%(max-min+1)) +min;
   int randomNum2=(rand()%(max-min+1)) +min;
   int randomNum3=(rand()%(max-min+1)) +min;

   printf("%d %d %d",randomNum1,randomNum2,randomNum3);

}