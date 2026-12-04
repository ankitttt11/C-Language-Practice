#include<stdio.h>
#include<string.h>
int main()
{
    //Exercise
    char names[4][25]={0};//initialize all string arrays . set them equal to zero
    // that will effectively clear them out so there is no garbage values from a previous program.

    int rows=sizeof(names)/sizeof(names[0]);


    for(int i=0;i<rows;i++)
    {
    printf("Enter a name :");
    fgets(names[i],sizeof(names[i]),stdin);
    names[i][strlen(names[i])-1]='\0'; // Null terminator character

    }

  

    for(int i=0;i<rows;i++)
    {
        printf("%s\n",names[i]);

    }




}
