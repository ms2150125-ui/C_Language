#include<stdio.h>
int main()
{
    // first matrix
    int r1,c1;
    printf("Enter the number of rows and columns of first matrix: ");
    scanf("%d %d", &r1, &c1);
    int arr1[r1][c1];
    for(int i=0; i<r1; i++)
    {
        for(int j=0; j<c1; j++)
        {
            printf("Enter element [%d][%d]: ", i, j);
            scanf("%d", &arr1[i][j]);
        }
    }
    //second matrix 
    int r2,c2;
    printf("Enter the number of rows and columns of second matrix: ");
    scanf("%d %d", &r2, &c2);
    int arr2[r2][c2];
    for(int i=0; i<r2; i++)
    {
        for(int j=0; j<c2; j++)
        {
            printf("Enter element [%d][%d]: ", i, j);
            scanf("%d", &arr2[i][j]);
        }
    }
    //sum of two matrix
    if(r1==r2 && c1==c2)
    {
        int sum[r1][c1];
        for(int i=0; i<r1; i++)
        {
            for(int j=0; j<c1; j++)
            {
                sum[i][j] = arr1[i][j] + arr2[i][j];
            }
        }
        printf("Sum of two matrix is: \n");
        for(int i=0; i<r1; i++)
        {
            for(int j=0; j<c1; j++)
            {
                printf("%d ", sum[i][j]);
            }
            printf("\n");
        }
    }
    else
    {
        printf("Matrix addition is not possible as the dimensions do not match.\n");
    }
}