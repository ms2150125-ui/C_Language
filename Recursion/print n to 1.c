#include <stdio.h>

void printNumbers(int n)
{
    if (n == 0)
    {
        return;
    }
    if (n == 1)
    {
        printf("%d", n);
    }
    else
    {
        printf("%d ", n);
    }
    printNumbers(n - 1);
}

int main()
{
    int n;
    if (scanf("%d", &n) == 1)
    {
        printNumbers(n);
        printf("\n");
    }
    return 0;
}