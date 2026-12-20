/* Program to convert a binary number to decimal number */

#include<stdio.h>

int main(void)
{
    int binary_number, original_binary_number, Multiplier=1, decimal_number=0;
    int remainder=0;
    
    printf("Enter a binary number: ");
    scanf("%d", &binary_number);

    if (binary_number < 0)
    {
        printf("Negative binary numbers are not accepted.\n");
        return 1; 
    }

    original_binary_number = binary_number; 

    while(binary_number > 0)
    {
        remainder = binary_number % 10;

        if(remainder ==1 || remainder == 0)
        {
            binary_number = binary_number / 10;
            decimal_number = decimal_number + (Multiplier * remainder); 
            Multiplier = Multiplier * 2;
        }
        
        else 
        {
            printf("Please enter valid Binary number..\n");
            return 1; 
        }
    }
    printf (" Binary conversion of %d is %d \n", original_binary_number, decimal_number);
    return 0; 
}


