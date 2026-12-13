/*Write a program to accept a number in decimal and print the number in octal and hexadecimal.*/

#include<stdio.h>
int main()
{
    int num;

    /*Accept number from user*/
    printf("Enter a decimal number: ");
    scanf("%d", &num);

    /* Print conversion into octal*/
    printf("Octal = %o\n", num);

    /*Print conversion into hexadecimal */
    printf("Hexadecimal = %x\n", num);
    return 0;

}