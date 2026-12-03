#include<stdio.h>
int main()
{
    int num;
    printf("Enter the number:");
    scanf("%d",&num);
    int n;
    printf("Enter the bit position to be cleared (0-31):");
    scanf("%d",&n);
    int newnum;
    newnum = num & (~(1<<n));
    printf("Bit cleared successfully\n");
    printf("Number before clearing %d bit: %d\n", n, num);
    printf("Number after clearing %d bit: %d\n", n, newnum);
}