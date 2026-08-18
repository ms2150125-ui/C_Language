// 546 output: 6 4 5
#include <stdio.h>
void rec(int n)
{
    if (n == 0)
    {
        return;
    }
    printf("%d ", n % 10);
    rec(n / 10);
}
int main()
{
    int n;
    scanf("%d", &n);
    rec(n);
    return 0;
}