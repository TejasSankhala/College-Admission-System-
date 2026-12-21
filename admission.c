/* PROGRAM TO PRINT COLLEGE ADMISSION SYSTEM USING SWITCH, IF ELSE CONDITION */

#include <stdio.h>

int main()
{

   int marks;
   int choice, fee;
   int admission;

   /* COURSE DETAILS */

   printf("1. BCA = 70000/PER YEAR\n");
   printf("2. BBA = 60000/PER YEAR\n");
   printf("3. PGDCA = 50000/PER YEAR\n");
   printf("4. BA = 30000/PER YEAR\n");

   printf("______________________________\n");

   printf("ENTER THE CHOICE: ");
   scanf("%d", &choice);

   printf("ENTER THE MARKS: ");
   scanf("%d", &marks);

   printf("__________________________________\n");

   if(marks<0 || marks>500)
      {
         printf("INVALID MARKS\n");
         return 0;
      }

   switch (choice)
   {
   case 1:
      printf("COURSE - BCA ( BACHELOR OF COMPUTER APPLICATION )\n");
      fee = 70000;
      printf("FEE - %d\n", fee);

      printf("____________________________________________\n");

      

      if (marks >= 325 && marks <= 500)
      {
         printf("ELIGIBLE FOR THE COURSE\n");
         printf("____________________________________\n");

         printf("PRESS 0 FOR AN ADMISSION: \n");
         printf("PRESS 1 FOR DON'T WANT TO TAKE AN ADMISSION: \n");
         printf("WHAT WOULD YOU LIKE: ");
         scanf("%d", &admission);

         printf("_________________________________________________\n");

         if (admission == 0)
         {
            printf("THE ADMISSION HAS BEEN TAKEN\n");
         }

         else if (admission == 1)
         {
            printf("THE ADMISSION APPEAL HAS BEEN REJECTED \n");
         }

         else
         {
            printf("NOT ELIGIBLE FOR THE ADMISSION\n");
         }
      }
      else
      {
         printf("NOT ELIGIBLE FOR THE COURSE\n");
      }
      break;

   case 2:
      printf("COURSE - BBA ( BACHELOR OF BUSINESS ADMINISTRATION )\n");
      fee = 60000;
      printf("FEE - %d\n", fee);

      printf("____________________________________________\n");
      if (marks >= 300 && marks <= 500)
      {
         printf("ELIGIBLE FOR THE ADMISSION\n");

         printf("____________________________________________\n");

         printf("PRESS 0 FOR AN ADMISSION: \n");
         printf("PRESS 1 FOR DON'T WANT TO TAKE AN ADMISSION: \n");
         printf("WHAT WOULD YOU LIKE: ");
         scanf("%d", &admission);
         printf("____________________________________________\n");

         if (admission == 0)
         {
            printf("ADMISSION HAS BEEN TAKEN\n");
            printf("____________________________________________\n");
         }

         else if (admission == 1)
         {
            printf("THE ADMISSION APPEAL HAS BEEN REJECTED \n");
            printf("____________________________________________\n");
         }

         else
         {
            printf("NOT ELIGIBLE FOR THE ADMISSION\n");
            printf("____________________________________________\n");
         }
      }
      else
      {
         printf("NOT ELIGIBLE FOR THE COURSE\n");
      }
      break;

   case 3:
      printf("PGDCA ( POST GRADUATE DIPLOMA IN COMPUTER APPLICATION )\n");
      fee = 50000;
      printf("FEE = %d\n", fee);

      printf("__________________________________\n");

      if (marks >= 250 && marks <= 500)
      {
         printf("ELIGIBLE FOR ADMISSION\n");

         printf("__________________________________\n");

         printf("PRESS 0 FOR AN ADMISSION\n");
         printf("PRESS 1 FOR DON'T TAKE AN ADMISSION\n");
         printf("WHAT WOULD YOU LIKE: \n");
         scanf("%d", &admission);

         printf("__________________________________\n");

         if (admission == 0)
         {
            printf("THE ADMISSION HAS BEEN TAKEN\n");
         }

         else if (admission == 1)
         {
            printf("THE ADMISSION APPEAL HAS BEEN REJECTED \n");
         }

         else
         {
            printf("NOT ELIGIBLE FOR THE ADMISSION\n");
            printf("__________________________________\n");
         }
      }

      else
      {
         printf("NOT ELIGIBLE FOR THE COURSE\n");
      }
      break;

   case 4:
      printf("BA ( BACHELOR OF ARTS )\n");
      fee = 30000;
      printf("FEE = %d\n", fee);

      printf("__________________________________\n");

      if (marks <= 500 && marks >= 200)
      {
         printf("ELIGIBLE FOR ADMISSION\n");
         printf("__________________________________\n");

         printf("PRESS 0 FOR AN ADMISSION\n");
         printf("PRESS 1 FOR DON'T TAKE AN ADMISSION\n");
         printf("WHAT WOULD YOU LIKE: ");
         scanf("%d", &admission);
         printf("__________________________________\n");

         if (admission == 0)
         {
            printf("THE ADMISSION HAS BEEN TAKEN\n");
            printf("__________________________________\n");
         }

         else if (admission == 1)
         {
            printf("THE ADMISSION APPEAL HAS BEEN REJECTED \n");
            printf("__________________________________\n");
         }

         else
         {
            printf("NOT ELIGIBLE FOR ADMISSION\n");
         }
      }

      else
      {
         printf("NOT ELIGIBLE FOR THE COURSE\n");
         printf("__________________________________\n");
      }
      break;

   default:
      printf("INVALID CHOICE");
      break;
   }

   return 0;
}