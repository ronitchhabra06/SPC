#include <stdio.h>
int main()
{
    int num, flippedNumber;
    printf("Enter any number: ");
    scanf("%d", &num);
    flippedNumber = ~num;
    printf("Original number = %d\n", num);
    printf("Number after bits are flipped = %d", flippedNumber);
}