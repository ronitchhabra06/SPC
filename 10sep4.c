#include <stdio.h>
#include <stdlib.h>
int main()
{
    int a = 10;
    int b = 50;
    int*p;
    int*l;
    l = &b;
    p = &a;
    printf("a = %d\n",*l);
    printf("b = %d",*p);
}