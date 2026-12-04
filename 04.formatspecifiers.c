#include<stdio.h>
int main()
{
    /*
    format specifier=special tokens that begin with a % symbol,
    followed by a character that specifies the data type
    and optional modifiers(width,precision,flags).
    They control how data is displayed or interpreted.
    
    */
   int age=25;
   float price =19.99;
   double pi=3.1415926535;
   char currency='$';
   char name[]="Ankittttt"; //string

   printf("%d\n",age);
   printf("%f\n",price);
   printf("%lf\n",pi);
   printf("%c\n",currency);
   printf("%s\n",name);

   //width....this specifies the minimum no.of charcters to print
   int num1=1;
   int num2=10;
   int num3=100;
   int num4=-99;
   printf("%4d\n",num1);
   printf("%4d\n",num2);
   printf("%4d\n",num3);

   printf("%-4d\n",num1);
   printf("%-4d\n",num2);
   printf("%-4d\n",num3);

   printf("\n");

   printf("%04d\n",num1);
   printf("%04d\n",num2);
   printf("%04d\n",num3);

   printf("\n");
   printf("%+d\n",num1);
   printf("%+d\n",num2);
   printf("%+d\n",num3);
   printf("%+d\n",num4);
   printf("\n");


   float price1=19.99;
   float price2=1.50;
   float price3=-100.00;

   printf("%f\n",price1);
   printf("%f\n",price2);
   printf("%f\n",price3);

   printf("\n");
   printf("%.2f\n",price1);
   printf("%.2f\n",price2);
   printf("%.2f\n",price3);

   printf("\n");
   
   printf("%+7.2f\n",price1);
   printf("%+7.2f\n",price2);
   printf("%+7.2f\n",price3);


   /*
   25
   19.990000
   3.141593
   $
   Ankittttt
   1
  10
 100
1   
10  
100 

 0001
 0010
 0100

 +1
 +10
 +100
 -99

 19.990000
 1.500000
 -100.000000

 19.99
 1.50
 -100.00

 +19.99
  +1.50
 -100.00
   
   
   
   
   */


}