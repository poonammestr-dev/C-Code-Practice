/* Program to print number1bers from 1 to 10 using while loop */

#include <stdio.h>
int main(void)
{
    int number1=1, number2=10, number3, sum=0, remainder=0;

    printf("1. Printing numbers from 1 to 10...\n");
    while (number1 <=10 )
    {
        printf("%d\n", number1);
        number1++;
    }
    
    /* Program to print numbers in reverse order with difference of 2*/
    printf("\n2. Printing numbers in reverse order with difference 2 ...\n");   
    while (number2 >=0 )
    {
        printf("%d\n", number2);   
        number2 = number2 -2; 
    }
   
    /*Program to print sum of digit of any number */
    printf("\n3. Printing sum of digits of inputted number...\n");
    printf("Enter any 4 digit number : \n");
    if ((scanf("%d", &number3) != 1) || (number3 > 9999) || (number3 < 1000))
    {
        printf(" Invalid input ..., Please enter 4 digit interger number. \n");
        return 1; 
    }

    while(number3 > 0)
    { 
        remainder = number3 % 10;
        number3 = number3 / 10;
        sum = sum + remainder; 
    }
    printf("Sum of all digits is %d\n", sum);    
    printf("\n"); 
    return 0;
}