#include<stdio.h>
int main ()
{
     int n;
    scanf("%d",&n);
    int arr[n];
    for(int i=0; i<n; i++)
    {
        scanf("%d",&arr[i]);
    }
    int a=0;
    int b=0;
    int c=0;
    for(int i=0; i<n; i++)
    {
      if(arr[i]>0)
      {
        a++;
      }
       else if (arr[i]<0)
       {
          b++;
       }
      else if(arr[i]==0)
        {
            c++;
        }
    }
    printf("No. of positive elements %d\n No. of negative elements %d\n No. of zero elements %d",a,b,c);
}    