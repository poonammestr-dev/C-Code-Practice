/* Program to find factorial of given number */

#include<stdio.h>
int main(void)
{
    int number, original_Number;
    long fact=1;
    
    printf(" Enter a number: ");
    scanf("%d", &number);
    // printf(Sizeof(number));

    if( number < 0)
    {
        printf(" Negative number is not accepted..\n");
        return 1; 
    }

    original_Number = number;

    if(!number)
    {
        fact = 1; 
    }

    while(number > 0)
    {
        fact = fact * number;
        number = number - 1;
    }
    printf("Factorial of %d is %lu\n", original_Number, fact);
    return 0; 
}

