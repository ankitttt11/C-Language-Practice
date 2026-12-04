#include<stdio.h>
#include<windows.h>//windows
#include<unistd.h>//linux/mac

int main()
{
    //for loop= Repeat some code a limited # of times
    //          for(initialization;condition;update)

    for(int i=10;i>=0;i--)
    {
        sleep(1000);//1000ms
        printf("%d\n",i);
    }
    printf("Happy new year!");
}