#include<stdio.h>
#include<stdlib.h>


//realloc()=Reallocation.
//Resize previously allocated memory
//realloc(ptr,bytes)

int main()
{
    int number=0;
    printf("Enter the number of prices: ");
    scanf("%d",&number);

    float  *prices = malloc(number * sizeof(float));
    //if for some reason we can't allocate some memory,
    //we will be returned with a value of null.

    if(prices==NULL)
    {
        printf("Memory allocation failed!\n");
        return 1;
    }

    for(int i=0;i<number;i++)
    {
        printf("Enter price #%d: ",i+1);
        scanf("%f",&prices[i]);
        //we are storing this at the address of our pointer
        //of prices at index of i.
        //we can treat this pointer like it's an array.
    }




    int newnumber = 0;
    printf("Enter a new number of prices: ");
    scanf("%d",&newnumber);

    float *temp = realloc(prices,newnumber*sizeof(float));
    //Important: temp is not a new memory allocation by itself. It is
    //simply another pointer variable holding the address returned by realloc().

    if(temp==NULL)
    {
        printf("Could not reallocate memory!\n");
    }
    else
    {
        prices=temp;
        /*
        Now we make our original pointer prices point to the resized memory block.
        Think of it like this:
        - temp has the new memory address.
        - prices gets that same address.
        - Now both pointers point to the same memory.
        We do this because the rest of our program uses prices to access the array.
        
        
        */
        //our pointer of prices now points at this new memory
        //rather than the old memory.
        temp=NULL;
        /*
        Why temp = NULL?
        We no longer need temp.
        After assigning prices = temp, both pointers hold the same address.
        Setting temp = NULL simply clears the temporary pointer.
        It does NOT delete or free the memory.
        
        */
        for(int i=number;i<newnumber;i++)
        {
        printf("Enter price #%d: ",i+1);
        scanf("%f",&prices[i]);
        }

        for(int i=0;i<newnumber;i++)
        {
        printf("$%.2f ",prices[i]);
        }

        /*
        Enter the number of prices: 3
        Enter price #1: 11.2
        Enter price #2: 12.97 
        Enter price #3: 114.23
        Enter a new number of prices: 5
        Enter price #4: 12.79
        Enter price #5: 17.34
        $11.20 $12.97 $114.23 $12.79 $17.34 


        Enter the number of prices: 3
        Enter price #1: 174.66
        Enter price #2: 184.333
        Enter price #3: 132.33
        Enter a new number of prices: 2
        $174.66 $184.33 

        
        
        
        
        */



    }


    /*
    Remember this concept
    float *temp = realloc(prices, newnumber * sizeof(float));
    if(temp != NULL)
    {
    prices = temp;
    temp = NULL;
    }

    In simple words:
    - realloc() resizes the existing memory allocation.
    - temp safely receives the returned address.
    - prices = temp updates your original pointer.
    - temp = NULL clears the temporary pointer.
    
    */

    
    free(prices);
    prices=NULL;


}

