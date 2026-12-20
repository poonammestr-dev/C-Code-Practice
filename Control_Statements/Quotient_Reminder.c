/*Program to find quotient and reminder.*/

#include<stdio.h> 

int main()
{
    int num1, num2, quotient=0, reminder=0;

    /* Accept number from user */
    printf("Enter two numbers: ");
    scanf("%d %d", &num1, &num2);

    if(num2)
    {
        quotient = num1 / num2;
        reminder = num1 % num2; 
        printf("Quotient = %d\nReminder = %d", quotient, reminder);
    }
    else 
        printf("Error : Can not divide by zero.");
        
    return 0 ; 
}
