#include <stdio.h>

void Print_Numbers(int n)
{
    if (n == 0)
    {
        return;
    }

    Print_Numbers(n - 1);
    printf("%d\n", n);
}

int main()
{
    int n;
    scanf("%d", &n);

    Print_Numbers(n);

    return 0;
}