#include<stdio.h>
int main()
{
    int num;
    printf("Enter the number:");
    scanf("%d",&num);
    int n;
    printf("Enter the bit position to be toggled(0-31):");
    scanf("%d",&n);
    int newnum;
    newnum = num ^ (1<<n);
    printf("Bit toggled successfully\n");
    printf("Number before toggling %d bit: %d\n", n, num);
    printf("Number after toggling %d bit: %d\n", n, newnum);
}