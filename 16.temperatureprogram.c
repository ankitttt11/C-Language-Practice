#include<stdio.h>

int main()
{
    char choice='\0';
    float fahrenheit=0.0f;
    float celsius=0.0f;

    printf("Temperature conversion program\n");
    printf("C. Celsius to Fahrenheit\n");
    printf("F. Fahrenheit to Celsius\n");

    printf("Is the temp in Celsius (C) or Fahrenheit (F)? : ");
    scanf("%c",&choice);

    if(choice=='C')
    {
        printf("Enter temperature in Celsius: ");
        scanf("%f",&celsius);

        fahrenheit=(celsius*9/5)+32;

        printf("%.2f Celsius = %.2f Fahrenheit\n",celsius,fahrenheit);
    }
    else if(choice=='F')
    {
        printf("Enter temperature in Fahrenheit: ");
        scanf("%f",&fahrenheit);

        celsius=(fahrenheit-32)*5/9;

        printf("%.2f Fahrenheit = %.2f Celsius\n",fahrenheit,celsius);
    }
    else
    {
        printf("Invalid choice! Please enter C or F\n");
    }

    return 0;
}