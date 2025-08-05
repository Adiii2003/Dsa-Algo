#include <stdio.h>
int ecu(int a, int b)
{

    if (a == b)
        return b;

    else if (a > b)
        return ecu(a - b, b);

    else if (a < b)
        return ecu(a, b - a);
}

int main()
{
    int a, b;
    printf("enter the value");
    scanf("%d%d", &a, &b);
    printf("%d\n", ecu(a, b));
    return 0;
}
