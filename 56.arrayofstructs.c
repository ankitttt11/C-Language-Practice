#include<stdio.h>


//An array of structures is an array in which each element is a structure variable. 
//It is used to store multiple records containing related information.


/*

struct Car
{
    char model[25];
    int year;
    int price;
}

int main()
{
    struct Car car1
}

*/

typedef struct 
{
    char model[25];
    int year;
    int price;
}Car;

int main()
{
    /*
    
    Car car1 = {"Mustang",2025,32000};
    Car car2= {"Corvette",2026,68000};
    Car car3 = {"Maybach",2024,210200};

    printf("%s %d $%d\n",car1.model,car1.year,car1.price);
    printf("%s %d $%d\n",car2.model,car2.year,car2.price);
    printf("%s %d $%d\n",car3.model,car3.year,car3.price);

    


    Mustang 2025 $32000
    Corvette 2026 $68000
    Maybach 2024 $210200
    
    
   */

   Car cars[]={{"Mustang",2025,32000},
               {"Corvette",2026,68000},
               {"Maybach",2024,210200}};

   int number=sizeof(cars) /sizeof(cars[0]);

   for(int i=0;i<number;i++)
   {
    printf("%s %d $%d\n",cars[i].model,cars[i].year,cars[i].price);
   }

   /*

   
   Mustang 2025 $32000
   Corvette 2026 $68000
   Maybach 2024 $210200
   
   
   */



}