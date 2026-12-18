#include<stdio.h>
#include<stdbool.h>
#include<string.h>
//A structure (struct) is a user-defined data type in C 
//that groups multiple variables of different data types under a single name.
//It is used to store related information together.

/*
Important Points for Exam
1. struct is a user-defined data type.
2. It can store members of different data types.
3. Structure members are accessed using the dot (.) operator.
4. typedef can simplify structure declarations.
5. strcpy() is used to copy strings into character arrays.
6. A structure can be initialized during declaration or assigned values individually.
7. Structures can be passed to functions as arguments.
8. Each structure variable has its own copy of the members.

*/

/*struct Student
{
    char name[50];
    int age;
    float gpa;
    bool isfulltime;

};

int main()
{
    struct Student student1 = {"ak",30,2.5,true};
}

*/

//use typedef

typedef struct 
{
    char name[50];
    int age;
    float gpa;
    bool isfulltime;

}Student;

void printStudent(Student student);

int main()
{
    Student student1 = {"ak",30,2.5,true};
    Student student2 = {"sk",32,1.0,false};
    Student student3 = {"dk",45,3.4,false};

    Student student4={0}; 
    //we have initialised student4 then we will
    //manually assign value.
    //- Initializes all members to zero (or equivalent null values).
    //- Values can be assigned manually afterward.

    strcpy(student4.name,"goldy");
    //strcpy() is used to copy a string into a character array.
    student4.age =34;
    student4.gpa=4.0;
    student4.isfulltime =true;


    printf("%s\n",student4.name);
    printf("%d\n",student4.age);
    printf("%.2f\n",student4.gpa);
    printf("%s\n",(student4.isfulltime)? "yes":"no");

    printf("\n");

    /*

    goldy
    34
    4.00
    yes
    
    */


    printf("%s\n",student1.name);
    printf("%d\n",student1.age);
    printf("%.2f\n",student1.gpa);
    printf("%d\n",student1.isfulltime);

    printf("\n");



    /*

    ak
    30
    2.50
    1

    */

    //use ternary operator

    printf("%s\n",(student1.isfulltime) ? "yes":"No");
    //yes

    printf("\n");

    printStudent(student1);
    printStudent(student2);
    printStudent(student3);
    printStudent(student4);

    /*
    Name: ak
    Age: 30
    GPA: 2.50
    Full time: yes

    Name: sk
    Age: 32
    GPA: 1.00
    Full time: no

    Name: dk
    Age: 45
    GPA: 3.40
    Full time: no

    Name: goldy
    Age: 34
    GPA: 4.00
    Full time: yes

    
    
    
    */









}

void printStudent(Student student)
{
    printf("Name: %s\n",student.name);
    printf("Age: %d\n",student.age);
    printf("GPA: %.2f\n",student.gpa);
    printf("Full time: %s\n",(student.isfulltime)? "yes":"no");

    printf("\n");

}
