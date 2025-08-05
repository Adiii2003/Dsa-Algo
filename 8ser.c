#include <stdio.h>
void main()
{
    int i, n, s = 1, sign = 1, f = 1;
    printf("enter the value\n");
    scanf("%d", &n);

    for (i = 1; i <= n; i++)
    {
        f = f * i * (i + 1);
        s = (s + i / f) * sign;
        sign = sign * (-1);
    }
    printf("the value of series =%d\n", s);
}
