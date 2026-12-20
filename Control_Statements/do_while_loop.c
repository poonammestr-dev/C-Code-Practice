/*Program to print numbers from 1 to 10 using do while loop */

#include<stdio.h>

int main(void)
{
    int counter=1, number, original_number, i, num; 

    printf("1. Program to print numbers from 1 to 10 using do while loop\n\n"); 
    do
    { 
        printf("%d\n", counter);
        counter++; 
    }while (counter <= 10);


/* Program to count digits in a number */

    printf ("2. Program to count digits in a number\n\n");
    printf("Enter a number : ");
    if(scanf("%d", &number) != 1) 
    {
        printf(" Please enter a valid input.\n");
        return 1; 
    }

    original_number = number;
    
    do 
    {
        number = number /10;       
        i++;
    }while(number > 0);

    printf("\n Number of digits in the %d are %d.\n", original_number, i);


/* Program to find the sum of numbers entered */

    printf("Enter a number : ");
    scanf("%d", &num); 



    return 0; 
}