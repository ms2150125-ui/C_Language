#include <stdio.h>
void Print(int current, int n)
{
    if (current > n) 
    {
        return;
    }
    
    printf("%d\n", current);
    Print(current + 1, n);
}

int main()
{
    int n;
    scanf("%d", &n);
    Print(1, n);
    return 0;
}