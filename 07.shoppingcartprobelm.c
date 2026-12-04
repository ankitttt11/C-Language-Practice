#include<stdio.h>
#include<string.h>
int main()
{
    //SHOPPING CART PROBLEM
    char item[50]="";
    float price=0.0f;
    int quantity=0;
    char currency='$';
    float total=0.0f;

    printf("what item would u like to buy?: ");
    fgets(item,sizeof(item),stdin);
    item[strlen(item)-1]='\0';//To get new line character

    printf("what is the price for each?: ");
    scanf("%f",&price);

    printf("how many would u like ? :");
    scanf("%d",&quantity);
    item[strlen(item)-1]='\0';

    total=price*quantity;

    printf("\nyou have bought %d %s\n",quantity,item);
    item[strlen(item)-1]='\0';
    printf("%c %f",currency,total);


}