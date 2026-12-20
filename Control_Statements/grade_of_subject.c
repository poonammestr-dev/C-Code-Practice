/* Program to find out grade of student when the marks of 4 subjects are given.

The method of assigning grade is- 
    percentage>=85                        grade = A
    percentage<85 and percentage>=70      grade = B
    percentage<70 and percentage>=55      grade = C
    percentage<55 and percentage>=40      grade = D
    percentage<40                         grade = E
*/

#include<stdio.h>
int main()
{
    float sub1, sub2, sub3, sub4, marks=0, percentage=0;

    /* accept marks from user and make sure user enters only 4 subjects */
    printf("Enter marks of Subject1: ");
    if ((scanf("%f", &sub1) != 1) || (sub1 <0) || (sub1 > 100))
    {
        printf("Invalid Input...\n");
        return 1; 
    }
    
    printf("Enter marks of Subject2: \n");
    if ((scanf("%f", &sub2) != 1) || (sub2 <0) || (sub2 > 100))
    {
        printf("Invalid Input...\n");
        return 1; 
    }

    printf("Enter marks of Subject3: \n");
    if ((scanf("%f", &sub3) != 1) || (sub3 <0) || (sub3 > 100))
    {
        printf("Invalid Input...\n");
        return 1; 
    }

    printf("Enter marks of Subject4: \n");
    if ((scanf("%f", &sub4) != 1) || (sub4 <0) || (sub4 > 100))
    {
        printf("Invalid Input...\n");
        return 1; 
    }

    /* Calculate total marks and percentage*/
    marks = (sub1 + sub2 + sub3 + sub4);
    printf("Total marks = %.2f\n", marks);

    percentage = (marks/400) * 100; 
    printf("Percentage = %.2f%%\n", percentage); 

    /* define grades based on calculated percentage */
    if (percentage >= 85)
        printf("Grade = A\n");
    else if (percentage >= 70)
        printf("Grade = B\n");
    else if (percentage >= 55)
        printf("Grade = C\n");
    else if (percentage >= 40)
        printf("Grade = D\n"); 
    else 
        printf("Grade = E\n");

    return 0;
}

