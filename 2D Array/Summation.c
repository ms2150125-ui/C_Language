#include <stdio.h>
#include <stdlib.h>
int main()
{
    int n;
    scanf("%d", &n);
    int arr[n][n];
    for(int i =0; i<n; i++)
    {
        for(int j=0; j<n; j++)
        {
            scanf("%d", &arr[i][j]);
        }
    }
    int primary_sum = 0;
    for(int i=0; i<n; i++)
    {
        primary_sum += arr[i][i];
    }
    int sum = abs(primary_sum);
    printf("%d\n", sum);
    return 0;
}
