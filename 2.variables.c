#include<stdio.h>
#include<stdbool.h>
int main()
{
    /* variable-- A reusable container for a value.
    behaves as if it were the value it contains.*/


    int age=25;
    int year=2026;
    int quantity=2;
    printf("you are %d years old \n",age);
    printf("This year is %d \n",year);
    printf("you have ordered %d x items \n",quantity);

    float gpa=2.5;
    float price=19.99;
    float temp=-10.1;

    printf("your gpa is %f \n",gpa);
    printf("the price is %f \n",price);
    printf("The temperature is %f *F \n ",temp);

    double pi=3.14159265358979;
    double e =2.7182818284590;
    printf("The value of pi is %.10lf\n",pi);
    printf("The value of e is %lf \n",e);

    char grade ='A';
    char symbol='!';
    char currency='$';

    printf("your grade is %c \n",grade);
    printf("your fav symbol is %c \n",symbol);
    printf("The currency is %c \n",currency);

    //In c lang we dont have strings so we use arrays instead...

    char name[]="Bro code!";
    char food[]="Pizza!";
    char email[]="fake123@gmail.com";
    printf("Hello %s \n",name);
    printf("your fav food is %s \n",food);
    printf("your email is %s \n",email);

    //Bool for this include <stdbool.h>

    bool isoline=false;
    bool isstudent=true;
    printf("%d\n",isstudent);
    printf("%d\n",isoline);

    //Notes...
    /*
    1.variable=A reusable container for a value.
    behaves as if it were the value it contains.
    2.int=whole numbers(4 bytes in modern system).
    3.float=single-precision decimal  number(4 bytes).
    4.double=double-precision decimal number(8 bytes).
    5.char[]=array of characters(size varies).
    6.bool=true or false (1 byte,requires<stdbool.h>).
    
    
    
    
    
    
    */
    return 0;
    



}