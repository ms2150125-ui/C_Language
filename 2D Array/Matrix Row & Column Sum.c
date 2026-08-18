#include <stdio.h>

int main()
{
    int r, c;

    printf("Enter the number of rows & columns: ");
    scanf("%d %d", &r, &c);

    int arr[r][c];

    // Input matrix
    for (int i = 0; i < r; i++)
    {
        for (int j = 0; j < c; j++)
        {
            printf("Enter element [%d][%d]: ", i, j);
            scanf("%d", &arr[i][j]);
        }
    }
    // Row sum
    for (int i = 0; i < r; i++)
    {
        int sum = 0;

        for (int j = 0; j < c; j++)
        {
            sum += arr[i][j];
        }

        printf("The sum of row %d is: %d\n", i + 1, sum);
    }
    // Column sum
    for (int j = 0; j < c; j++)
    {
        int sum = 0;

        for (int i = 0; i < r; i++)
        {
            sum += arr[i][j];
        }

        printf("The sum of column %d is: %d\n", j + 1, sum);
    }

    return 0;
}