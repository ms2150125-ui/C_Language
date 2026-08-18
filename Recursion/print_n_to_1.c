#include <stdio.h>

void Print_Numbers(int n)
{
    if (n == 0)
    {
        return;
    }

    printf("%d \n ", n);
    Print_Numbers(n - 1);
}

int main()
{
    int n;
    scanf("%d", &n);

    Print_Numbers(n);

    return 0;
}