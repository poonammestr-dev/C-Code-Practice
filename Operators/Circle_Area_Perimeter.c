/* Write a program that accepts the radius of a circle and calculate the area and perimeter */

#include <stdio.h>

int main ()
{
    float radius, area, perimeter;

    /* Accept radius of circle from user */
    printf(" Enter radius of a circle : ");
    scanf("%f", &radius);

    /* calculate area of circle */
    area = 3.14 * (radius * radius); 

    /* calculate perimeter of circle */
    perimeter = 2 * 3.14 * radius; 

    /* display output */
    printf ("\n Area of circle = %.2f", area);
    printf ("\n Perimeter of circle = %.2f", perimeter);

    return 0; 
}