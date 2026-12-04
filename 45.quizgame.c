#include<stdio.h>

int main()
{
    //QUIZ GAME

    char  questions[][100]={"What is the largest planet in the solar system?",
                            "What is the hottest planet?",
                            "Which planet has the most moons?",
                            "Is the Earth flat?"};


    char options[][100]={"A.Jupitar\nB.Saturn\nC.Uranus\nD.Neptune",
                         "A.Mercury\nB.Venus\nC.Earth\nD.Mars",
                         "A.Earth\nB.Mars\nC.Jupitar\nD.Saturn",
                         "A.Yes\nB.No\nC.Maybe\nD.sometimes"};

    char answerkey[]={'A','B','D','B'};

    int questioncount=sizeof(questions)/sizeof(questions[0]);
    char guess='\0';
    int score=0;

    printf("*** QUIZ GAME ***\n");

    for(int i=0;i<questioncount;i++)
    {
    printf("\n%s\n",questions[i]);
    printf("\n%s\n",options[i]);

    printf("\nEnter your choice:");
    scanf(" %c",&guess);

    

    if(guess==answerkey[i])
    {
        printf("Correct!\n");
        score++;
    }

    else
    {
        printf("Wrong!\n");
    }


    }

    printf("\nYour score is %d out of %d points\n",score,questioncount);
    
}