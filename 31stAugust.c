#include <stdio.h>
int main ()
{
    // int a = 23 %2*9;
    //int a = 24*4/5-7+6;
    int a = (34+7-9*5/8)+4+9-6/45%2;
    printf("%d\n",a);
    

    //uniary operators
      int c=56;
      //c++;
      printf("%d\n",c);
      printf("%d\n",c++);
      printf("%d\n",c);
      printf("%d\n",++c);
      printf("%d\n",c);


    //loops
      for(int z=5,y=0; y<11; y++ )
      {
        printf("%d\n",z*y);
      }
}