#include<stdio.h>
#include<string.h>
int main()
{
    int age=0;
    float gpa=0.0f;
    char grade='\0'; //'\0' is the null character. Here you're simply giving grade an initial empty/null value.
    char name[30]="";
    //a char name[30] can hold at most 29 normal characters plus \0.
    /*
    name:
   [A][n][k][i][t][ ][K][u][m][a][r][\0]
    
    */

    
    /*

    char s[] = "Hello";

    Index:      0    1    2    3    4     5
    Character:  H    e    l    l    o    '\0'

    strlen(s) = 5
    sizeof(s) = 6
 
    A string is a character array ending with the null character ('\0').
    
    
    
    */



    printf("Enter your age:");
    scanf("%d",&age);

    printf("Enter your gpa:");
    scanf("%f",&gpa);
    
    printf("Enter your grade:");
    scanf(" %c",&grade); //The space tells scanf() to skip whitespace characters before reading the character.
    /*
    Whitespace includes:
    space:
    /t
    /n
    The \n is especially relevant because when you press Enter after entering the GPA,
    a newline can remain in the input stream.

    scanf(" %c", &grade);
    is basically saying:
    Skip whitespace, then give me the next actual character.
    
    
    */

    /*
    Ex- int ---> char

    scanf("%d", &age);
    scanf("%c", &grade);

    suppose u enter 
    18;
    After %d reads 18, the \n from Enter is still there.
    Then %c reads that \n instead of waiting for your grade.

    *** The newline problem can happen whenever the input function you're using doesn't automatically skip whitespace,
    especially %c and fgets().
    
    */

    //printf("Enter your first name:");
    //scanf(" %s",&name); -- Ignore whitespace characters before reading the character.

    getchar();//clears the newline character within the input buffer

    printf("Enter your full name:");
    fgets(name,sizeof(name),stdin);
    name[strlen(name) - 1]='\0';
    //is used to remove the \n (newline) that fgets() usually stores when you press Enter.
    



    printf("%d\n",age);
    printf("%.2f\n",gpa);
    printf("%c\n",grade);
    printf("%s\n",name);

    return 0;

    /*
    - fgets() can store the Enter key's newline ('\n') in the string.
    - strlen(str) gives the length of the string.
    - strlen(str)-1 points to the last character.
    - Replacing it with '\0' removes the newline.
    
    
    
    */

 /*
    
 Q5 (a) – STRINGS IN C
 (5 Marks)

 1. What is a String?

 A string in C is a sequence of characters terminated by a null character ('\0'). It is stored using a character array.

 Example:
 char str[6] = "Hello";


 2. How is a String Stored?

 • Characters are stored in consecutive memory locations.
 • Each character occupies one byte.
 • The last character is the null character ('\0'), which marks the end of the string.

 Memory Representation of "Hello":

 H    e    l    l    o    \0
 0    1    2    3    4     5


 3. String Input / Output Functions

 1. gets()
   - Reads a string from the keyboard, including spaces.
   - Unsafe; avoid in modern C.

   Example: gets(str);

 2. puts()
   - Displays a string and automatically moves to the next line.

   Example: puts(str);

 3. fgets()
   - Reads a string with a size limit.
   - Can read spaces and is safer than gets().

   Example: fgets(str, 50, stdin);

 4. printf()
   - Displays a string using the %s format specifier.

   Example: printf("%s", str);


 4. Small Example Program

 #include <stdio.h>

 int main()
 {
    char str[50];

    printf("Enter a string: ");
    fgets(str, 50, stdin);

    printf("String is: ");
    printf("%s", str);

    return 0;
 }


 Remember:
 String = Character Array + '\0'

 • Use fgets() for safer input.
 • Use puts() or printf() for output.

 Exam Note:
 gets() is commonly mentioned in older textbooks,
 but it is unsafe and removed from modern C.
 Use fgets() in practical code.

    
    
 */

}