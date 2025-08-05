#include <stdio.h>
int gcd(int a, int b)
{

    if (a == 0)
        return b;

    else if (b == 0)
        return a;

    if (a > b)
        return gcd(a % b, b);

    else if (a < b)
        return gcd(a, b % a);
}

int main()
{
    int a, b;
    printf("enter the value");
    scanf("%d%d", &a, &b);
    printf("%d\n", gcd(a, b));
    return 0;
}

/*#include <stdio.h>
int fact(int n)
{
    if (n == 0)
        return 1;
    else
        return (n * fact(n - 1));
}

int main()
{
    int n;
    printf("enter the value");
    scanf("%d", &n);
    printf("%d", fact(n));
    return 0;
}*/
