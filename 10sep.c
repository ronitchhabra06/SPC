// pointers in C



#include <stdio.h>
#include <stdlib.h>
int main()
{
    int x=10;
    int*p; //pointer variable
    p= &x;
    printf("Value of x is = %d\n",x);
    printf("Address of x variable is = %p\n",&x);
    printf("Address of x that contins p = %p\n",p);
    printf("Value of *p is = %d",*p);
}