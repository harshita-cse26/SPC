/*ATM Withdrawl */
#include <stdio.h>

int main()
{
   int amount, withdrwal, flag;

   printf("Enter the amount balance and withdrawl balance=");
   scanf("%d%d", &amount, &withdrwal);

   printf("Enter the value of PIN-valid flag=");
   scanf("%d", &flag);

      if (amount<0 || withdrwal<0 || amount%100 !=0 || withdrwal%100 !=0 || flag!=1)
      {
         printf("Invalid Input");
      }

      else
      {

         if ((amount - withdrwal) < 0)
         {
            printf("Insufficient Balance");
         }

         else
         {
            printf("%d", amount - withdrwal);
         }
      }
}
