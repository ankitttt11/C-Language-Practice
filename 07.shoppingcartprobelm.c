#include<stdio.h>
#include<string.h>
string.h – used for strlen() to calculate the length of a string.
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
    item[strlen(item)-1]='\0';//To remove new line 
    /*
    When you enter Milk and press Enter, fgets() normally stores:
    M i l k \n \0
    strlen(item) gives 5 because it counts M, i, l, k and \n.
    strlen(item)-1 gives index 4.
    \n is replaced with \0.   
    Now the string becomes
    M i l k \0
    */

    printf("what is the price for each?: ");
    scanf("%f",&price);

    printf("how many would u like ? :");
    scanf("%d",&quantity);
    //item[strlen(item)-1]='\0';

    total=price*quantity;

    printf("\nyou have bought %d %s\n",quantity,item);
    //item[strlen(item)-1]='\0';
    printf("%c %f",currency,total);


}
