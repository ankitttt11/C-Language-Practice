#include<stdio.h>
#include<stdlib.h>
//Because malloc() and free() are declared in the stdlib.h header file.

//malloc()=A function in C that dynamically allocates 
// a specified number of bytes in memory.

/*
For example:
char grades[5];

Here, you have allocated space for exactly 5 characters.

But what if you don't know how many grades the user wants to enter?

You cannot decide the array size in advance.

That's where Dynamic Memory Allocation (DMA) comes in.

It allows you to allocate memory at runtime, based on the user's input.

In C, dynamically allocated memory comes from the Heap.



*/

/*
malloc() stands for Memory Allocation.
Its basic syntax is:
pointer = malloc(number_of_bytes);
It requests a specified amount of memory from the heap.

Important points:
- It returns a pointer to the allocated memory.
- It returns NULL if allocation fails.
- The allocated memory is uninitialized (contains indeterminate values).


*/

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

    /*
    Heap memory
    3 bytes dynamically allocated

    ?         ?           ?
 grades[0]   grades[1]   grades[2]
 1 byte      1 byte      1 byte
 3*1=3 bytes
 So, malloc() requests 3 bytes from the heap.
 The question marks represent uninitialized memory.
 Here, grades stores the address of the first byte of this allocated memory.
 
    */

    /*

    Let's break it down:
    - char *grades → Declares a character pointer.
    - malloc() → Dynamically allocates memory.
    - number → Number of elements required.
    - sizeof(char) → Size of one character (always 1 byte).

    suppose:
    number = 3;
    malloc(3 * sizeof(char));
    Since sizeof(char) = 1
    3*1=3bytes
    So, malloc() requests 3 bytes from the heap.

    */

    //grades is a pointer to an array like data structure
    //what we'd be doing is getting the size of our pointer
    //rather than the size of the array
    //int size=sizeof(grades)/sizeof(grades[0]);(this will not work)

    if(grades==NULL)
    {
        printf("Memory allocation failed!\n");
        return 1;
    }

    /*
    Why is this necessary?
    Because memory allocation can fail.
    Two possibilities:
    1. Memory allocated successfully → grades contains a valid pointer.
    2. Memory allocation fails → grades contains NULL.
    We check this before accessing the allocated memory.
    
    
    
    */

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

    /*
    The loop executes three times.
                   Iteration	Index	User input	Stored value
                      1           0		   A        grades[0] = A                    
 			          2           1        B        grades[1] = B
    	              3           2        C        grades[2] = C 
    
    
    Although grades is a pointer, you can use array indexing with it.
    Because C allows pointer arithmetic.
    For example:
    grades[0]
    is equivalent to:
    *(grades + 0)

    So a pointer to dynamically allocated memory can be accessed like an array.

    The leading space tells scanf() to skip whitespace characters, 
    including leftover newlines from previous input.
    Without it, %c might read the leftover newline instead of the grade.




    */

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


    /*
    First: free(grades)

    Remember, you requested memory from the heap using malloc().
    When you no longer need that memory, you should release it using free().

    free(grades);
    This releases the dynamically allocated memory back to the memory allocator so it can be reused.

    Second: grades = NULL

    After freeing the memory, the pointer still contains the old address.
    That means it becomes a dangling pointer if you leave it unchanged.

    Setting it to NULL:
    grades = NULL;
    makes the pointer no longer refer to that released memory.
    
    
    
    */


    /*
    7. Quick revision notes
    Concept	             Meaning
    malloc()	            Dynamically allocates memory
    Heap	                Memory area used for dynamic allocation
   sizeof()	            Returns the size in bytes
   char *grades	        Pointer to dynamically allocated character memory
   grades[i]	            Accesses the element at index i
   NULL	                Represents a null pointer
  free()	                Releases dynamically allocated memory
   grades = NULL	        Prevents the pointer from retaining the old address
    
    
    
    
    */

}