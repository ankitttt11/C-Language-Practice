#include<stdio.h>

typedef enum
{
    SUCCESS,FAILURE,PENDING
}Status;

void connectstatus(Status status);

int main()
{
    Status status = PENDING;

    connectstatus(status);


}

void connectstatus(Status status)
{
    switch(status)
    {
        case SUCCESS:
        printf("Connection was successful\n");
        break;

        case FAILURE:
        printf("Could not connect\n");
        break;

        case PENDING:
        printf("Connecting ...\n");
        break;

    }
}