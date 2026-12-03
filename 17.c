// write a c program to find an element in an array
#include<stdio.h>
int main()
{
    int n;
    scanf("%d",&n);
    int arr[n];
    for(int i=0; i<n; i++)
    {
        scanf("%d",&arr[i]);
    }
    int num;
    scanf("Enter the element to be found %d",&num);
    int search=0;
    int index;
    for(int i=0; i<n; i++)
    {
      if(arr[i]==num)
      {
        search = 1;
        index = i;
        break;
      }
      
    }  
    if(search==1)
    {
    printf("Element %d if found at index %d",num,index);
    }
    else
    {
        printf("Element is not found");
    }
}