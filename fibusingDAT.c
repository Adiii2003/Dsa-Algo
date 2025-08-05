
#include <stdio.h>
int DAT[100] = {0};
int fib(int n)
{
    if (n == 1)
        return 0;
    else
    {
        if (n == 2)
            return 1;
        else
        {
            if (DAT[n] == 0)
                DAT[n] = (fib(n - 1) + fib(n - 2));
            return DAT[n];
        }
    }
}

int main()
{
    int n;
    printf("enter the value");
    scanf("%d", &n);
    for (int i = 1; i <= n; i++)
    {
        printf("%d->%d ", i, fib(i));
    }
    return 0;
}
