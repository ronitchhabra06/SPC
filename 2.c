#include <stdio.h>
int main()
{
    printf("this is first program\n");

    // variables in C

    int a = 10;
    int b = 79;
    float salary = 3838.746;
    char letter ='A';
    printf("letter is %C\n",letter);
    printf("%.3f\n",salary);
    printf("%d\n", a);
    printf("%d\n",b);
    double error = 34.4979447974;
    printf("%.10f\n",error);
    int e;
    float f;
    double d;
    char c;
    printf("size of e = %zu bytes\n",sizeof(e));
    printf("size of f = %zu bytes\n",sizeof(f));
    printf("size of d = %zu bytes\n",sizeof(d));
    printf("size of c = %zu bytes\n",sizeof(c));

    // operators in c

    int g = 10;
    int h = 4;
    // arithmetic operators
    printf("addition is = %d\n",(g+h)); 
    printf("subtraction is = %d\n",(g-h));
    printf("multiplication is = %d\n",(g*h));
    printf("division is = %d\n",(g/h));
    printf("mod is = %d\n",(g%h));
    // comparison operators
    if(g<h){
        printf("True");
    }
    else{
        
        printf("false");
    }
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
   int x=56;
   x+=40;
    printf("%d\n",x);
   x-=24;
    printf("%d\n",x);
   x*=6;
    printf("%d\n",x);
   x/=5;
    printf("%d\n",x); 
   x%=5;
    printf("%d\n",x);
  //bitwise
    printf("%d\n",(6&4));//bitwise and
    printf("%d\n",(6|4));//bitwise or
    printf("%d\n",(6^4));//bitwise xor
    printf("%d\n",~(6));//bitwise not 
//bitwise and = if both bits 1 only then result 1
//bitwise or = if one of the bit is 1 then resultant bit is 1
//bitwise xor = if both bits ar one only then resultant bit is 1
}

