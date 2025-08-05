#include <stdio.h>
void matrixmul(long long f[2][2], long long m[2][2])
{
    long long a = f[0][0] * m[0][0] + f[0][1] * m[1][0];
    long long b = f[0][0] * m[0][1] + f[0][1] * m[1][1];
    long long c = f[1][0] * m[0][0] + f[1][1] * m[1][0];
    long long d = f[1][0] * m[0][1] + f[1][1] * m[1][1];
    f[0][0] = a;
    f[0][1] = b;
    f[1][0] = c;
    f[1][1] = d;
}
void powerr(long long f[2][2], long long n)
{
    if (n == 0 || n == 1)
        return;
    long long m[2][2] = {1, 1, 1, 0};
    powerr(f, n / 2);
    matrixmul(f, f);
    if (n % 2 != 0)
        matrixmul(f, m);
}

long long fib(long long n)
{
    long long f[2][2] = {1, 1, 1, 0};
    if (n == 0)
        return 0;

    powerr(f, n - 1);
    return f[0][0];
}

int main()
{
    printf("\t%lld", fib(0));
    printf("\t%lld", fib(1));
    printf("\t%lld", fib(2));
    printf("\t%lld", fib(3));
    printf("\t%lld", fib(80));
    return 0;
}
