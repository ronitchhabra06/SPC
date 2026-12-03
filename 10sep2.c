#include <stdio.h>
#include <stdlib.h>
int main()
{
    int a = 20;
    int b = 30;
    int temp = a;
        a = b;
        b = temp;
      printf("a = %d\n",a);
      printf("b = %d\n",b);   
}