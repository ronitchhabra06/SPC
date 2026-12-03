#include <stdio.h>
int main()
{
    printf("%d\n",(8 & (-5)));
    printf("%d\n",(12) & (-7));
    printf("%d\n",((-6) & (-8)));
    printf("%d\n",((-11) & (-13)));
    printf("%d\n",(-16 | (-14)));
    printf("%d\n",(-21 | 14));
    printf("%d\n",(8<<2));
    printf("%d",~(-5)); 
    
}