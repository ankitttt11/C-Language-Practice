#include<stdio.h>

typedef int Number;
typedef char string[50];
//Here, string represents a character array of size 50
// typedef char* string; if we use pointer then we dont need to specify the size
typedef char initials[3];// 2+1(\0)
//Here, initials represents a character array of size 3 (2 characters + \0).
int main()
{
    //typedef=reserved keyword that gives an existing datatype a "nickname"
    //        helps simplify complex types and improves code readability
    
    //        typedef existing_type new_name;

    Number x=3;
    Number y=4;
    Number z=x+y;
    printf("%d\n",z);

    /*char name[]="Bro code";
    printf("%s",name);
    output- Bro code */

    string name ="ANkit";
    printf("%s\n",name);

    /*
    char user1[]="BC";
    char user2[]="SS";
    char user3[]="PS";
    char user4[]="ST";

    printf("%s\n",user1);
    printf("%s\n",user2);
    printf("%s\n",user3);
    printf("%s\n",user4);

    output---
    BC
    SS
    PS
    ST

    */

    initials user1="BC";
    initials user2="SS";
    initials user3="PS";
    initials user4="ST";

    printf("%s\n",user1);
    printf("%s\n",user2);
    printf("%s\n",user3);
    printf("%s\n",user4);

    /*
    BC
    SS
    PS
    ST
    
    
    */


    
}