#include<stdio.h>
#include<stdlib.h>
int main ()
{
    while(1)
  {
    char choice;
    printf("Enter + for Addition\n");
    printf("Enter - for Subtraction\n");
    printf("Enter * for multiplication\n");
    printf("Enter / for Division\n");
    printf("Enter 1 to exit program\n");
    scanf("%c",&choice);

    switch(choice)
    {
        case '+': { char a , b ;
            printf("Enter the number = ");
            scanf("%c %c",&a,&b);
            printf("Answer is = %c",(a+b));
            break;}
        
        case '-':  { char c , d ;
            printf("Enter the number = ");
            scanf("%c %c",&c,&d);
            printf("Answer is = %c",(c-d));
            break;}  
            
        case '*':  { char x , y ;
            printf("Enter the number = ");
            scanf("%c %c",&x,&y);
            printf("Answer is= %c",(x*y));
            break;}
            
         case '/':  { char l , k ;
            printf("Enter the number = ");
            scanf("%c %c",&l,&k);
            printf("Answer is = %c",(l/k));
            break;} 
         
        case '1':
        printf("You are out of the program");
        exit(0);
        
         default: printf("Enter a valid number");
    }

  }  
}