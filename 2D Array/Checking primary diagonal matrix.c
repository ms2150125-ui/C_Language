#include <stdio.h>
#include <stdbool.h>

int main()
{
    int r, c;
    printf("Enter rows and columns: ");
    scanf("%d %d", &r, &c);

    int arr[r][c];
    printf("Enter matrix elements:\n");
    bool isDiagonal = true;

    for (int i = 0; i < r; i++)
    {
        for (int j = 0; j < c; j++)
        {
            scanf("%d", &arr[i][j]);
        }
    }

    if (r == c)
    {
        for (int i = 0; i < r; i++)
        {
            for (int j = 0; j < c; j++)
            {
                if (i != j && arr[i][j] != 0)
                {
                    isDiagonal = false;
                }
            }
        }

        if (isDiagonal)
        {
            printf("Diagonal matrix\n");
        }
        else
        {
            printf("Not a diagonal matrix\n");
        }
    }
    else
    {
        printf("Not a diagonal matrix\n");
    }

    return 0;
}