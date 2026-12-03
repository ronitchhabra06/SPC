#include<stdio.h>
#define BITS sizeof(int)*8
int main()
{
    int num;
    printf("Enter the number:");
    scanf("%d",&num);
    int msb;
    msb = 1<<(BITS-1);
    if(num & msb == 1)
    {
        printf("MSB of %d is set (1).", num);
    }
    else
    {
        printf("MSB of %d is unset (0).", num);
    }
}