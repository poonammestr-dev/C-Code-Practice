/* Program to find biggest number from three given numbers*/

#include<stdio.h>

int main()
{
   int num1, num2, num3;
   
   /* Accept three numbers from user */
   printf("Enter three numbers : ");
   scanf("%d %d %d", &num1, &num2, &num3);

   if (num1 > num2)
   {
        if (num1 > num3)
        {
            printf(" %d is biggest number.\n", num1);
        }
        else 
            printf(" %d is biggest number.\n", num3);
   }
   else if (num2 > num3)
   {
      printf(" %d is biggest number.\n", num2);
   }
   else 
    printf("%d is biggest number.\n", num3); 

    return 0; 

}