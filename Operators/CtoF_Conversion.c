// Write a program that enters tmperature in celsius and  converts that into Fahrenheit.

#include <stdio.h>
int main(void)
{
    float C_temp, F_temp;

    /* Read temp from user in Celsius */
    printf("Enter a temperature in Celsius: \n");
    scanf("%f", &C_temp);
    
    /* Convert Celsius to Fahrenheit */
    F_temp = C_temp * ( 9.0/5.0 ) + 32;
   
    /* Display converted temp */
    printf("Temp in Celsius : %.2f C\nTemp in Fahrenheit: %.2f F", C_temp ,F_temp); 
    return 0; 
}