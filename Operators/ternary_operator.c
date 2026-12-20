/* Accept any two numbers, if the first number is greater than second then print the difference of these two numbers 
otherwise print their sum. Write this program using ternary operator*/

#include<stdio.h>
int main()
{
    int num1, num2, result=0;

    /*Accept two numbers from user*/
    printf("Enter two numbers : ");
    scanf("%d %d", &num1, &num2);

    result = (num1 > num2) ? num1-num2 : num1 +num2;

    printf("Result = %d\n", result); 
    return 0;

}

