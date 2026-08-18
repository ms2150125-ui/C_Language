#include<stdio.h>
int main()
{
    int r,c;
    printf("Enter the number of rows and columns: ");
    scanf("%d %d", &r, &c);
    int arr[r][c];
    for(int i=0; i<r; i++)
    {
        for(int j=0; j<c; j++)
        {
            printf("Enter element [%d][%d]: ", i, j);
            scanf("%d", &arr[i][j]);
        }
    }
    int total_value = r*c;
    int zero = 0;
    for(int i=0; i<r; i++)
    {
        for(int j=0; j<c; j++)
        {
            if(arr[i][j]==0)
            {
                zero++;
            }
        }
    }
    if(total_value==zero)
    {
        printf("This is identity matrix\n");
    }
    else
    {
        printf("This is not identity matrix\n");
    }

return 0;
}