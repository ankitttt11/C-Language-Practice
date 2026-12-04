#include<stdio.h>
#include<string.h>
int main()
{
    //Mad libs game...
    //mostly we just need to remove the new line character at the end of each string when we accept user input.
    char noun[50]="";
    char verb[50]="";
    char adjective1[50]="";
    char adjective2[50]="";
    char adjective3[50]="";

    printf("Enter an adjective (description):");
    //To accept string using spaces we will use fgets() becos scanf doesnot accept any wide spaces.
    fgets(adjective1,sizeof(adjective1),stdin);
    //To remove new line character
    adjective1[strlen(adjective1)-1]='\0';

    printf("Enter a noun (animal or person):");
    fgets(noun,sizeof(noun),stdin);
    noun[strlen(noun)-1]='\0';

    printf("Enter an adjective (description):");
    fgets(adjective2,sizeof(adjective2),stdin);
    adjective2[strlen(adjective2)-1]='\0';

    printf("Enter a verb (ending w/-ing):");
    fgets(verb,sizeof(verb),stdin);
    verb[strlen(verb)-1]='\0';

    printf("Enter an adjective (description):");
    fgets(adjective3,sizeof(adjective3),stdin);
    adjective3[strlen(adjective3)-1]='\0';

    /*printf("%s\n",noun);
    printf("%s\n",verb);
    printf("%s\n",adjective1);
    printf("%s\n",adjective2);
    printf("%s\n",adjective3);*/

    //There is a new line character within the input buffer
    //we will have to remove that
    /*
    line-
    adjective1[strlen(adjective1)-1]='\0';
    noun[strlen(noun)-1]='\0';
    adjective2[strlen(adjective2)-1]='\0';
    verb[strlen(verb)-1]='\0';
    adjective3[strlen(adjective3)-1]='\0';

    */
   printf("\nToday i went to a%s zoo.\n",adjective1);
   printf("In an exhibit,i saw a %s.\n",noun);
   printf("%s was %s and %s!\n",noun,adjective2,verb);
   printf("i was %s!\n",adjective3);
   return 0;




    


}