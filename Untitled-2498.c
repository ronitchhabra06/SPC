#include <stdio.h>
int main ()
{
    int number;
    printf("Enter your number\n");
    scanf("%d", &number);
    if (number<0)
    {
        printf("Number is negative\n");
    }
    else if (number>0)
    {
        printf("Number is positive\n");
    }
    else
    {
        printf("Number is zero(0)");
    }   

}