#include<stdio.h>
#include<stdbool.h>

void hello(char name[],int age);//function prototype
bool agecheck(int age);

int main()
{
    //function prototype= provides the compiler w/ information about a function's:
    // name,return type,and parameters before its actual definition.
    //Enables type checking and allows functions to be used before they're defined.
    //Improves readability, organization,and helps prevent errors.

    hello("spongebob",30);

    if(agecheck(14))
    {
        printf("You are old enough to work at the krusty krab");
    }
    else
    {
        printf("You must be 16+ to work at the krusty krab");
    }

    return 0;

}

void hello(char name[],int age)
{
    printf("hello %s\n",name);
    printf("you are %d years old\n",age);
}

bool agecheck(int age)
{
    if(age>=16)
    {
        return true;
    }
    else
    {
        return false;
    }
}