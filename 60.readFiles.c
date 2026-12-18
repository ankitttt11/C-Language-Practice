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
    //Why do we need a buffer?
   //Because we need temporary storage to hold the data being read from the file.
   //Think of it as a temporary container.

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
    Argument	         Meaning
    buffer	             Where the read data will be stored
    sizeof(buffer)	     Maximum number of characters to read, including space for '\0'
    pFile	             Which file to read from

    1. fgets() reads the first line and stores it in buffer.
    2. printf() displays that line.
    3. The loop repeats and reads the next line.
    4. This continues until the end of the file.
    5. When there is no more data to read, fgets() returns NULL, and the loop stops.
    

    Function	    Purpose
    fprintf()	    Writes formatted data into a file
    fgets()	        Reads a line/string from a file
    fopen()	        Opens a file
    fclose()	    Closes a file

    */
   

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
