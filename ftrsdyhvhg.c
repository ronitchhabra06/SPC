#include<stdio.h>
#include<stdlib.h>
int main()
{
  while(1)
  {
    int choice;   
    printf("enter 1 for addition\n");
    printf("enter 2 for subtraction\n");
    printf("enter 3 to exit program\n");
    scanf("%d",&choice);

    switch(choice)
      {
        case 1: { int a , b ;
         printf("enter the numbers");
         scanf("%d %d",&a,&b);
         printf("Addition is= %d",(a+b));
         break; }

        case 2: { int x , y ;
         printf("enter the numbers");
         scanf("%d %d",&x,&y);
         printf("Subtraction is = %d \n",(x-y));
         break; }

        case 3:
        printf("your are out of program\n");                                                                                                                          
        exit(0);
         
         default: printf("Enter a valid number");
      }
  }

  return 1;

}