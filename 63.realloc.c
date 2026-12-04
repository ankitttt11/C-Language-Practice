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

    if(temp==NULL)
    {
        printf("Could not reallocate memory!\n");
    }
    else
    {
        prices=temp;
        //our pointer of prices now points at this new memory
        //rather than the old memory.
        temp=NULL;
        for(int i=number;i<newnumber;i++)
        {
        printf("Enter price #%d: ",i+1);
        scanf("%f",&prices[i]);
        }

        for(int i=0;i<number;i++)
        {
        printf("$%.2f ",prices[i]);
        }

        /*
        Enter the number of prices: 3
        Enter price #1: 1.99
        Enter price #2: 2.99
        Enter price #3: 3.99
        Enter a new number of prices: 5
        Enter price #4: 4.99
        Enter price #5: 5.99
        $1.99 $2.99 $3.99 

        Enter the number of prices: 5
        Enter price #1: 1.99
        Enter price #2: 2.99
        Enter price #3: 3.99
        Enter price #4: 4.99
        Enter price #5: 5.99
        Enter a new number of prices: 2
        $1.99 $2.99 $-0.00 $0.00 $0.00 
        
        
        
        */



    }

    
    /*for(int i=0;i<number;i++)
    {
        printf("$%.2f ",prices[i]);
    }*/

    /*
    Enter the number of prices: 3
    Enter price #1: 111
    Enter price #2: 123
    Enter price #3: 122
    $111.00 $123.00 $122.00
    
    
    
    */








    free(prices);
    prices=NULL;




}

