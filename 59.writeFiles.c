#include<stdio.h>
//Write a File

/*
File Handling in C – Writing Data into a File.

The main concept is that instead of displaying data on the terminal using printf(),
you can store data permanently in a file using file-handling functions.

There are three important things here:
- FILE → A data type defined in stdio.h used for file handling.
- *pFile → A pointer that stores the file pointer returned by fopen().
- fopen() → Opens a file.

Mode	Meaning
"r"	    Read an existing file
"w"	    Write to a file (creates or overwrites it)
"a"	    Append data at the end of a file

- FILE is a data type defined inside stdio.h.
- *pFile is a pointer variable.
- This pointer stores the address of a FILE object associated with the file you're working with.


*/

int main()
{
    
    //FILE *pFile = fopen("opoutput1.txt","w");
    //To generate this file on my dextop
    FILE *pFile = fopen("C:\\Users\\HP\\Desktop\\opoutput1.txt","w");

    //pFile is a pointer to a FILE object. It helps C keep track of the file you are working with. 
    //It is not a pointer to the actual text stored inside the file.



    char text[]="BOOTY BOOTY BOOTY\n";

    if(pFile==NULL)
    {
        printf("Error opening file\n");
        return 1;
    }

    /*
    // 3. Checking for errors

    if(pFile == NULL)
    {
    printf("Error opening file\n");
    return 1;
    }

    FILE *pFile = fopen("output1.txt", "w");

    The fopen() function tries to open the file.

    There are two possibilities:
    1. File opens successfully:
   - fopen() returns a valid file pointer.
   - pFile stores that pointer.
   - pFile != NULL is true.
    2. File fails to open:
   - fopen() returns NULL.
   - pFile stores NULL.
   - pFile == NULL is true.
    What does return 1 mean?
   - return 0 → Generally indicates successful execution.
   - return 1 → Generally indicates an error.
   - return 1 terminates the program.
    Why is this check important?

   Suppose the file fails to open, but you still try to write data using fprintf(pFile, ...).

   That would be invalid because pFile is NULL.

   So, we check first to avoid using an invalid file pointer.

   Remember:
   Always check whether fopen() returned NULL before performing file operations...
    */

    fprintf(pFile,"%s",text);

    printf("file was written successfully");
    //confirmation msg
    //file was written successfully
    fclose(pFile);

}