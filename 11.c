#include<stdio.h>
int main ()
{
    int arr[6]={1,2,3,4,5,6};
    int len = sizeof(arr) / sizeof(arr[0]);
    printf("%d\n",len);


    for(int i=0; i<6; i++)
    {
        printf("%d", arr[i]);
    }
    printf("\n%d", arr[2]);
}