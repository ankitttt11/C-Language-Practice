#include<stdio.h>

//pointer=A variable that stores the memory address of another varibale.
// Benifit: They help avoid wasting memory by allowing you to pass
// the address of a large data structure instead of copying the entire data.

void birthday(int *age);

int main()
{
    int age=25;

    int *pAge=&age;

    //In C, %p is a format specifier used to print or read memory addresses (pointers), 
    // primarily with functions like printf() and scanf().

    //printf("%p\n",&age);
    //printf("%p\n",pAge);
    //0061FF18
    //0061FF18

    //printf("%p",&age);
    //0061FF1C hexadecimal address

    birthday(&age);

    printf("you are %d years old",age);
    //you are 26 years old




}

void birthday(int *age)
{
    //pass by reference
    (*age)++;
}

//age++ → Increment pointer.
//(*age)++ → Increment value.
//*age++ → Also increments pointer because postfix ++ has higher precedence than *.