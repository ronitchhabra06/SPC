#include <stdio.h>
int main()
{ //arithmetic operators
    printf("%d\n",(23%4));
  //relation operators
    printf("%d\n",(10<20));//less than
    printf("%d\n",(30>45));//greater than
    printf("%d\n",(30==45));//equals to
    printf("%d\n",(10<=10));//less than equal to
    printf("%d\n",(40>=40));//greater than equal to
    printf("%d\n",(4!=9));//not equal to 
    printf("%d\n",!(4<5));//not operator = gives answer opposite of correct answer   

 //arithmetic operators
    printf("%d\n",(23%4));
  //relation operators
    printf("%d\n",(10<20));//less than
    printf("%d\n",(30>45));//greater than
    printf("%d\n",(30==45));//equals to
    printf("%d\n",(10<=10));//less than equal to
    printf("%d\n",(40>=40));//greater than equal to
    printf("%d\n",(4!=9));//not equal to 
    printf("%d\n",!(4<5));//not operator = gives answer opposite of correct answer 
  //ingical operators
    printf("%d\n",(3>4 && 5>7));//logical and operator
    printf("%d\n",(3<5||6>8));//logical or operator
// =  a=10  a=10
// +=  a+=5  a=a+5
// -=  a-=5  a=a-5
// *=  a*=5  a=a*5
// /=  a/=5  a=a/5
// %=  a%=5  a=a%5
   int b=56;
   b+=40;
    printf("%d\n",b);
   b-=24;
    printf("%d\n",b);
   b*=6;
    printf("%d\n",b);
   b/=5;
    printf("%d\n",b); 
   b%=5;
    printf("%d\n",b);
  //bitwise
    printf("%d\n",(6&4));//bitwise and
    printf("%d\n",(6|4));//bitwise or
    printf("%d\n",(6^4));//bitwise xor
    printf("%d\n",~(6));//bitwise not 
//bitwise and = if both bits 1 only then result 1
//bitwise or = if one of the bit is 1 then resultant bit is 1
//bitwise xor = if both bits ar one only then resultant bit is 1

}