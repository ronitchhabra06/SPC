#include<stdio.h>
int main()
{
     int matrix[3][3];
    for(int row=0;row<3;row++)
    {
        for(int col=0;col<3;col++)
        {
            scanf("%d",&matrix[row][col]);
        }
    }
    printf("matrix is\n");
    for(int row=0;row<3;row++)
    {
        for(int col=0;col<3;col++)
        {
            printf("%d ",matrix[row][col]);
        }
    printf("\n");
    }
    int num;
    printf("Enter the number to be found:");
    scanf("%d",&num);
    int search=0;
    int index_row , index_col;
    for(int row=0; row<3; row++)
    {
        for(int col=0; col<3;col++)
        {
      if(matrix[row][col]==num)
      {
        search = 1;
        index_row=row;
        index_col=col;
        break;
      }
        }
    }  
    if(search==1)
    {
    printf("Element %d if found at index %d %d",num,index_row,index_col);
    }
    else
    {
        printf("Element is not found");
    }
}
   