#include<stdio.h>
int main()
{
    int num;
    printf("Enter the number:");
    scanf("%d",&num);
    int n;
    printf("Enter the bit position you want to set(0-31):");
    scanf("%d",&n);
    int newnum;
    newnum = (1 << n) | num;
    printf("Bit set successfully\n");
    printf("Number before setting %d bit: %d\n", n, num);
    printf("Number after setting %d bit: %d \n", n, newnum);
}