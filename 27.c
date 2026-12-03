#include<stdio.h>
#include<limits.h>
int main()
{
    int n,i;
    int arr[100];
    int largest=INT_MIN;
    int second=INT_MIN;
    printf("Enter array size:");
    scanf("%d",&n);
    if(n<1||n>100)
    {
        printf("Invalid array size");
        return 0;
    }
    printf("Enter array elements:");
    for(i=0;i<n;i++)
    {
        scanf("%d",&arr[i]);
    }
    for(i=0;i<n;i++)
    {
        if(arr[i]>largest)
        {
            second=largest;
            largest=arr[i];
        }
        else if (arr[i]<largest && arr[i]>second)
        {
            second=arr[i];
        }
    }
    if(second==INT_MIN)
    {
        print("Second largest distint element does not exist");
    }
    else
    {
        printf("Second largest element:");
    }
    return 0;
}