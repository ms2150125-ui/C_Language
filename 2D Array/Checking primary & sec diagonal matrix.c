#include <stdio.h>

int main()
{
    int r, c;

    printf("Enter rows and columns: ");
    scanf("%d %d", &r, &c);

    int arr[r][c];

    // Matrix input
    printf("Enter matrix elements:\n");

    for (int i = 0; i < r; i++)
    {
        for (int j = 0; j < c; j++)
        {
            scanf("%d", &arr[i][j]);
        }
    }

    // Check square matrix
    if (r != c)
    {
        printf("This is not a square matrix.\n");
    }
    else
    {
        // Main Diagonal
        printf("Main Diagonal: ");

        for (int i = 0; i < r; i++)
        {
            printf("%d ", arr[i][i]);
        }

        printf("\n");

        // Secondary Diagonal
        printf("Secondary Diagonal: ");

        for (int i = 0; i < r; i++)
        {
            printf("%d ", arr[i][r - 1 - i]);
        }

        printf("\n");
    }

    return 0;
}