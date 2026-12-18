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

    /*
    
 Q1. Discuss strlen(), strcpy() and strspn() with examples.

 1. strlen()
 - It is used to find the length of a string.
 - It does not count the null character ('\0').

 Example:
 strlen("Hello") = 5


 2. strcpy()
 - It is used to copy one string into another string.

 Example:
 strcpy(str2, str1);
 It copies str1 into str2.


 3. strspn()
 - It counts the starting characters of the first string that are also present in the second string.
 
 Example:
 strspn("123abc", "123456789") = 3


 Q2. What is the use of string.h?

 string.h is a header file in C that provides predefined functions to perform different operations on strings, such as finding length, copying, comparing and joining strings.

 Example:
 #include <string.h>
 strlen(str);


 Important Functions:

 strlen() - Finds string length.
 strcpy() - Copies a string.
 strcmp() - Compares two strings.
 strcat() - Joins two strings.
 strspn() - Counts matching starting characters.

 Remember:
 Always include #include <string.h> before using these functions.

    
    
 */

 

    


}
