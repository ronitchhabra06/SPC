#include<stdio.h>
int main()
{
    int num;
    printf("Enter the number:");
    scanf("%d",&num);
    int n;
    printf("Enter the bit u want to check(0-31):");
    scanf("%d",&n);
    int bitstatus;
    bitstatus=(num >> n) & 1;
    printf("The %d bit is set to %d", n, bitstatus);

}