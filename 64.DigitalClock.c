#include<stdio.h>
#include<time.h>
#include<stdbool.h>
//#include<unistd.h> //Linux or mac
#include<windows.h> //windows.h for Sleep().

//DIGITAL CLOCK
int main()
{
    time_t rawtime =0;
    //this varibale rawtime will hold number of seconds.
    //This datatype of time_t it specifically holds which is
    //known as Unix Epoch
    //00:00:00: UTC on January 1st,1970
    //jan 1 1970(Epoch) --> reference point

    struct tm*pTime=NULL;

    bool isRunning= true;

    printf("DIGITAL CLOCK\n");

    while(isRunning)
    {
        time(&rawtime);

        pTime = localtime(&rawtime);

        printf("\r%02d:%02d:%02d",pTime->tm_hour,pTime->tm_min,pTime->tm_sec);



        //printf("%ld\n",rawtime);
        //1796224848 seconds have passed since then

        Sleep(1000);
    }

    /*
    What does time(&rawtime) do?
    1.time() gets the current calendar time.
    2.&rawtime passes the address of your variable.
    3.It stores the current time as seconds since January 1, 1970 (Unix Epoch).
    
    
    */
}
