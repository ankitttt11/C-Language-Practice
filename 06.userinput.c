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

}