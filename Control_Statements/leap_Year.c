/* Program to find whether a year is leap or not */

#include<stdio.h>

void main()
{
    int year;

    /* Accept a year from user */
    printf(" Enter a year : ");
    scanf("%d", &year);
    // printf ("%d\n", year); 

    if (year%400 == 0) 
    {
        printf ("%d is a leap year\n", year);
    }

    else if ((year % 100) != 0)
    {
        if (year %4  == 0)
            printf("%d is leap year.\n", year);
        else
            printf("%d is not a leap year\n", year);
    }
}

