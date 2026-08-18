#include <stdio.h>

int main()
{
    // matrix 1
    int r1, c1;
    printf("Enter the number of rows and columns of first matrix: ");
    scanf("%d %d", &r1, &c1);
    int arr1[r1][c1];
    for (int i = 0; i < r1; i++)
    {
        for (int j = 0; j < c1; j++)
        {
            printf("Enter element [%d][%d]: ", i, j);
            scanf("%d", &arr1[i][j]);
        }
    }

    // matrix 2
    int r2, c2;
    printf("Enter the number of rows and columns of second matrix: ");
    scanf("%d %d", &r2, &c2);
    int arr2[r2][c2];
    for (int i = 0; i < r2; i++)
    {
        for (int j = 0; j < c2; j++)
        {
            printf("Enter element [%d][%d]: ", i, j);
            scanf("%d", &arr2[i][j]);
        }
    }

    // multiplication of two matrix
    if (c1 == r2)
    {
        int mul[r1][c2];
        for (int i = 0; i < r1; i++)
        {
            for (int j = 0; j < c2; j++)
            {
                mul[i][j] = 0;
                for (int k = 0; k < c1; k++)
                {
                    mul[i][j] += arr1[i][k] * arr2[k][j];
                }
            }
        }

        // Output Display
        printf("\nMultiplication of two matrix is:\n");
        for (int i = 0; i < r1; i++)
        {
            for (int j = 0; j < c2; j++)
            {
                printf("%d\t", mul[i][j]);
            }
            printf("\n");
        }
    }
    else
    {
        printf("Matrix multiplication is not possible as the dimensions do not match.\n");
    }

    return 0;
}