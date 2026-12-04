#include<stdio.h>
#include<string.h>

int main()
{
    //Array of strings...
    //string is an array of characters

    char fruits[][10]={"Apple",
                       "Banana",
                       "Coconut",
                       "pineapple",
                       "lemon"};

    int size=sizeof(fruits)/sizeof(fruits[0]);

    fruits[0][0]='e';
    fruits[0][4]='A';

    for(int i=0;i<size;i++)
    {
        printf("%s ",fruits[i]);
    }
}  