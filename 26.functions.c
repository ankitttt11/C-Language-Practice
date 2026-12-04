#include<stdio.h>
#include<string.h>

//void happybirthday(char name[],int age)
void happybirthday(char birthdayboi[],int yearsold)
//with your parameters you can rename the data you are receiving.
// it wont permanently change these variable names...
{
    printf("\n Happy birthday to you !");
    printf("\nHappy birthday to you!");
    printf("\nHappy birthday dear %s!",birthdayboi);
    printf("\nHappy birthday to you!");
    printf("\n You are %d years old!\n",yearsold);
}

int main()
{
    //function= A reusable section of code that can be invoked "called"
    //          Arguments can be sent to a function so that it can use them...
    char name[50]="";
    int age=0;

    printf("Enter your name :");
    fgets(name,sizeof(name),stdin);
    name[strlen(name)-1]='\0';

    printf("Enter your age");
    scanf("%d",&age);

    happybirthday(name,age);

}