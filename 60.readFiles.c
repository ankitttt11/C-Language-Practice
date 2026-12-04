#include<stdio.h>
//READ A FILE...
int main()
{
    FILE *pFile = fopen("../input1.txt", "r");
    /*
    Code	          Where program runs
    "input1.txt"	  C language 1
    "../input1.txt"   output

    */

    char buffer[1024] = {0};

    if(pFile==NULL)
    {
        perror("File error");
        return 1;
    }

    while(fgets(buffer,sizeof(buffer),pFile)!=NULL)
    {
        printf("%s",buffer);
    }

    /*
    Roses are red
    U are Hot
    I am sexy
    
    
    */




    fclose(pFile);
    //we are closing this file because we dont want to
    //leave any resources open when your program is 
    //finished.
}
