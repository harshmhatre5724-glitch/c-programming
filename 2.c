#include<stdio.h>
int main()
{
    int i,j;
    int n,m;
    printf("please enter the value for rows:");
    scanf("%d",&n);
    printf("please enter the value for colomns:");
    scanf("%d",&m);
    int arr[n][m];
    printf("please enter the elements for the 2d array\n");
    for(i=0;i<n;i++)
    {
       for(j=0;j<m;j++)
       {
        printf("\nenter the value for index %d%d: \n",i,j);
        scanf("%d",&arr[i][j]);
       }
    }
    for(i=0;i<n;i++)
    {
       for(j=0;j<m;j++)
       {
        printf("the value for index %d%d: %d\n",i,j,arr[i][j]);
        
       }
    }
    printf("Row Sums:\n");
    for (int i = 0; i < n; i++) {
        int rowSum = 0;
        for (int j = 0; j < m; j++) {
            rowSum += arr[i][j];
        }
        printf("Row %d: %d\n", i+1, rowSum);
    }
    printf("\nColumn Sums:\n");
    for (int j = 0; j < m; j++) {
        int colSum = 0;
        for (int i = 0; i < n; i++) {
            colSum += arr[i][j];
        }
        printf("Column %d: %d\n", j+1, colSum);
    }

 
}