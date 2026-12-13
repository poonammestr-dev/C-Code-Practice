/*Write a program to accept any number and print the value of reminder after dividing it by 3*/

#include<stdio.h>

int main()
{
    int num, reminder;

    /* Accept number from user*/
    printf("Enter a number : ");
    scanf("%d", &num);

    /* Devide number by 3*/
    reminder = num % 3;
    
    printf(" remider of %d after dividing by 3 = %d\n", num, reminder);

    return 0;
}
