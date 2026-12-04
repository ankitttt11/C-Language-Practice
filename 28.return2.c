#include<stdio.h>
#include<stdbool.h>

bool agecheck(int age){
    if(age>=18)
    {
        return true;
    }
    else
    {
        return false;
    }
}

int main()
{
    int age;
    printf("Enter your age :");
    scanf("%d",&age);

    if(agecheck(age))
    {
        printf("You may sign up");
    }
    else 
    {
        printf("You must be 18+ to sign up");
    }
}