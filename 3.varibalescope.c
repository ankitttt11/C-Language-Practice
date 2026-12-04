#include<stdio.h>

int result=0;//GLOBAL SCOPE(HARD TO DEBUG)
//in c we try to avoid global varibles...

int add(int x,int y)
{
    int result=x+y;
    return result;
}
int subtract(int x,int y)
{
    int result=x-y;
    return result;
}

int main()
{
    //variable scope= Refers to where a varibale is recognized and accessible.
    //                variables can share the same name if
    //                they are in diffrent scopes{}

    int x=5;//;Local variable...
    int y=6;


    int result=subtract(x,y);

    printf("%d",result);
}