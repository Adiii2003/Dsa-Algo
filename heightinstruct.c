
#include <stdio.h>
struct height
{
    int foot;
    int inch;
};

int main()
{
    int x, y, carry;
    struct height h1 = {5, 9};
    struct height h2 = {11, 4};
    struct height h3;
    printf("%d::%d", h1.foot, h1.inch);
    printf("\n\n%d::%d", h2.foot, h2.inch);
    x = h1.inch + h2.inch;
    carry = x / 12;
    x = x % 12;
    y = h1.foot + h2.foot + carry;
    h3.foot = y;
    h3.inch = x;
    printf("\n\n%d::%d", h3.foot, h3.inch);

    return 0;
}
