#include<stdio.h>
#include<stdlib.h>//to use malloc() fn

//malloc()=A function in C that dynamically allocates 
// a specified number of bytes in memory

//if u need an array and you dont know what the size is gonna be,
//you can use the malloc fn to reserve some space in the heap.
//but u have to be sure that you're freeing the memory when
//you're done with it and returning the key,setting it back to null.

int main()
{
    int number=0;
    printf("Enter the number of grades :");
    scanf("%d",&number);

    char *grades=malloc(number*sizeof(char));

    //grades is a pointer to an array like data structure
    //what we'd be doing is getting the size of our pointer
    //rather than the size of the array
    //int size=sizeof(grades)/sizeof(grades[0]);(this will not work)

    if(grades==NULL)
    {
        printf("Memory allocation failed!\n");
        return 1;
    }

    for(int i=0;i<number;i++)
    {
        printf("Enter grade #%d: ",i+1);
        fflush(stdout);
        //Sometimes printf() output remains temporarily in a buffer instead of appearing immediately.
        //fflush(stdout) ensures the prompt is displayed before the program waits for input.
        scanf(" %c",&grades[i]);
        //with a pointer to our array like data structure
        //we can treat it like it's a normal array
        //we can access it by an index.
    }

    for(int i=0;i<number;i++)
    {
        printf("%c ",grades[i]);
    }

    /*
    Enter the number of grades :3
    Enter grade #1: A
    Enter grade #2: B
    Enter grade #3: C
    A B C 
    
    
    */

    free(grades); //returning the rented space back to the OS 
    grades=NULL; // avoids dangling pointers

}